#pragma once
#include <filesystem>
#include <fstream>

namespace forge_index {
inline std::ifstream open(const std::filesystem::path& local) {
    // An empty current index is authoritative. Never fall back on read errors.
    std::error_code ec;
    const auto current = local / "VehicleForge" / "addons.tsv";
    const auto state = std::filesystem::symlink_status(current, ec);
    if (state.type() == std::filesystem::file_type::not_found &&
        (!ec || ec == std::errc::no_such_file_or_directory))
        return std::ifstream(local / "VehicleSDKStudio" / "addons.tsv");
    if (ec || !std::filesystem::is_regular_file(state)) return {};
    return std::ifstream(current);
}
}
