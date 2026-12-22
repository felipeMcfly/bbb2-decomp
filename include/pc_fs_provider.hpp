#pragma once

#include <cstdint>
#include <cstddef>
#include <filesystem>
#include <fstream>
#include <string_view>
#include <vector>

namespace pc_hal {

inline constexpr uint32_t resource_transfer_semaphore = 0x003407C0;
void init_resource_transfers() noexcept;
[[nodiscard]] bool service_resource_transfers() noexcept;

class LocalFileProvider {
public:
    explicit LocalFileProvider(const std::filesystem::path& root);

    [[nodiscard]] bool valid_root() const noexcept { return !root_.empty(); }

    // Open a read-only asset. Check is_open() for missing files and invalid disc paths.
    [[nodiscard]] std::ifstream open(std::string_view disc_path) const;
    [[nodiscard]] std::vector<std::byte> read_resource(uint16_t index) const;

private:
    std::filesystem::path root_;
};

// The provider must outlive this session. Its descriptors are closed at teardown.
class EeFileSession {
public:
    explicit EeFileSession(const LocalFileProvider& provider) noexcept;
    ~EeFileSession();
    EeFileSession(const EeFileSession&) = delete;
    EeFileSession& operator=(const EeFileSession&) = delete;
};

} // namespace pc_hal

extern "C" {
int32_t sceOpen(const char* path, int32_t flags, ...);
int32_t sceRead(int32_t descriptor, void* buffer, int32_t count);
int32_t sceClose(int32_t descriptor);
int32_t sceLseek(int32_t descriptor, int32_t offset, int32_t whence);
}
