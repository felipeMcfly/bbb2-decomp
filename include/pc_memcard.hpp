#ifndef BLEACH_PC_MEMCARD_HPP
#define BLEACH_PC_MEMCARD_HPP

#include <cstddef>
#include <cstdint>
#include <filesystem>

namespace pc_hal {

class MemoryCardSession {
public:
    explicit MemoryCardSession(const std::filesystem::path& directory = L"work/memcard/slot1");
    ~MemoryCardSession();
    MemoryCardSession(const MemoryCardSession&) = delete;
    MemoryCardSession& operator=(const MemoryCardSession&) = delete;
};

struct MemoryCardTime {
    uint8_t reserved, second, minute, hour, day, month;
    uint16_t year;
};

struct MemoryCardEntry {
    MemoryCardTime created, modified;
    uint32_t size;
    uint16_t attributes, reserved;
    uint32_t reserved2, application;
    char name[32];
};
static_assert(sizeof(MemoryCardEntry) == 64);
static_assert(offsetof(MemoryCardEntry, name) == 32);

} // namespace pc_hal

extern "C" {
int sceMcGetInfo(int port, int slot, int* type, int* free_clusters, int* formatted);
int sceMcMkdir(int port, int slot, const char* path);
int sceMcOpen(int port, int slot, const char* path, int flags);
int sceMcRead(int fd, void* buffer, int size);
int sceMcWrite(int fd, const void* buffer, int size);
int sceMcClose(int fd);
int sceMcGetDir(int port, int slot, const char* pattern, unsigned mode, int count,
                pc_hal::MemoryCardEntry* entries);
int sceMcGetEntSpace(int port, int slot, const char* path);
int sceMcSync(int mode, int* command, int* result);
}

#endif
