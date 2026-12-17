#pragma once
#include <windows.h>
#include <vise.h>
#include <atomic>

namespace vise::startup {

// Construct on the host's title owner thread at session creation. The host
// supplies the synchronous state-2 event before job construction, and holds
// a strong module reference until this call returns. Never queue or retry.
class Dispatcher final {
    const DWORD owner_ = GetCurrentThreadId();
    std::atomic<bool> consumed_{false};

public:
    enum class Result { wrong_thread, duplicate, unavailable, declined, notified };

    [[nodiscard]] Result before_changeset_jobs(HMODULE retained_core) noexcept {
        if (GetCurrentThreadId() != owner_) return Result::wrong_thread;
        if (consumed_.exchange(true)) return Result::duplicate;
        if (!retained_core) return Result::unavailable;
        using Notify = int (VISE_CALL*)();
        const auto notify = reinterpret_cast<Notify>(
            GetProcAddress(retained_core, "vise_core_notify_phase2_v1"));
        if (!notify) return Result::unavailable;
        return notify() == 1 ? Result::notified : Result::declined;
    }
};
}
