// Synthetic host and callback. No title or game code is loaded.
#include "dispatcher.hpp"
#include <thread>
#include <cassert>
#include <cstdio>
static DWORD owner;
static int phase, calls;

extern "C" __declspec(dllexport) int VISE_CALL vise_core_notify_phase2_v1() {
    ++calls;
    return GetCurrentThreadId() == owner && phase == 2;
}

int main() {
    using D = vise::startup::Dispatcher;
    using R = D::Result;
    owner = GetCurrentThreadId();
    auto host = GetModuleHandleW(nullptr);
    D missing, early;
    assert(missing.before_changeset_jobs(nullptr) == R::unavailable);
    assert(early.before_changeset_jobs(host) == R::declined);
    assert(calls == 1);
    for (int session=0; session<2; ++session) {
        D notify;
        phase=2;
        std::thread wrong([&] { assert(notify.before_changeset_jobs(host) == R::wrong_thread); });
        wrong.join();
        assert(notify.before_changeset_jobs(host) == R::notified);
        phase=3;
        assert(notify.before_changeset_jobs(host) == R::duplicate);
        assert(calls == session+2);
    }
    puts("PASS synthetic dispatcher: absent core, decline, wrong thread, two sessions, once per session");
}
