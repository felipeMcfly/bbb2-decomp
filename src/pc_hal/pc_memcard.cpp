#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include "pc_memcard.hpp"

#include <algorithm>
#include <array>
#include <cstdio>
#include <functional>
#include <mutex>
#include <optional>
#include <string_view>
#include <utility>
#include <vector>

namespace pc_hal {
namespace {

namespace fs = std::filesystem;
constexpr int no_card = -12, no_entry = -4, denied = -5, full = -3;
constexpr int cluster_size = 1024, card_clusters = 8192;
constexpr int read_only = 1, write_only = 2, read_write = 3;
constexpr int append = 0x100, create = 0x200, truncate = 0x400, exclusive = 0x800;
// Command IDs returned by the libmc in the target ELF.
enum class Command { get_info = 1, open = 2, close = 3, read = 5, write = 6,
                     mkdir = 11, get_dir = 13, get_ent_space = 18 };

struct File {
    HANDLE handle = nullptr;
    int flags = 0;
};

struct Request {
    Command command;
    std::function<int()> run;
};

std::mutex mutex;
fs::path root;
std::optional<Request> pending;
std::array<File, 32> files;
std::vector<MemoryCardEntry> listing;
std::size_t listing_offset;

bool supported_attributes(DWORD attributes)
{
    return attributes != INVALID_FILE_ATTRIBUTES &&
           !(attributes & (FILE_ATTRIBUTE_REPARSE_POINT | FILE_ATTRIBUTE_DEVICE));
}

bool is_card_directory(const fs::path& path)
{
    const auto attributes = GetFileAttributesW(path.c_str());
    return supported_attributes(attributes) && (attributes & FILE_ATTRIBUTE_DIRECTORY);
}

fs::path mount(const fs::path& directory)
{
    const auto absolute = fs::absolute(directory).lexically_normal();
    auto path = absolute.root_path();
    if (path.native().size() != 3 || GetDriveTypeW(path.c_str()) != DRIVE_FIXED) {
        return {};
    }
    for (const auto& component : absolute.relative_path()) {
        path /= component;
        if (!CreateDirectoryW(path.c_str(), nullptr) && !is_card_directory(path)) {
            return {};
        }
    }
    return path;
}

char upper(char c)
{
    return c >= 'a' && c <= 'z' ? static_cast<char>(c - 'a' + 'A') : c;
}

bool valid_name(std::string_view name, bool wildcard = false)
{
    if (name.empty() || name.size() > 32 || name.back() == '.' || name.back() == ' ' ||
        name.find_first_of(":\"<>|/\\") != name.npos ||
        (!wildcard && name.find_first_of("*?") != name.npos) ||
        std::any_of(name.begin(), name.end(), [](unsigned char c) { return c < 32 || c >= 127; })) {
        return false;
    }
    auto stem = std::string(name.substr(0, name.find('.')));
    while (!stem.empty() && stem.back() == ' ') {
        stem.pop_back();
    }
    std::transform(stem.begin(), stem.end(), stem.begin(), upper);
    return stem != "CON" && stem != "PRN" && stem != "AUX" && stem != "NUL" &&
           stem != "CONIN$" && stem != "CONOUT$" &&
           !(stem.size() == 4 && (stem.starts_with("COM") || stem.starts_with("LPT")) &&
             stem.back() >= '0' && stem.back() <= '9');
}

// All parent directories must already exist on the card. Final entries may be created.
fs::path resolve(std::string_view name)
{
    auto path = root;
    if (name.starts_with('/')) {
        name.remove_prefix(1);
    }
    while (!name.empty()) {
        const auto slash = name.find('/');
        const auto component = name.substr(0, slash);
        if (!valid_name(component)) {
            return {};
        }
        path /= component;
        const auto attributes = GetFileAttributesW(path.c_str());
        if (slash == name.npos) {
            return attributes == INVALID_FILE_ATTRIBUTES || supported_attributes(attributes)
                ? path : fs::path{};
        }
        if (!supported_attributes(attributes) || !(attributes & FILE_ATTRIBUTE_DIRECTORY)) {
            return {};
        }
        name.remove_prefix(slash + 1);
    }
    return path;
}

uint64_t clusters(uint64_t bytes)
{
    return bytes / cluster_size + (bytes % cluster_size != 0);
}

int free_clusters()
{
    uint64_t used = 0;
    for (auto it = fs::recursive_directory_iterator(root); it != fs::recursive_directory_iterator(); ++it) {
        const auto attributes = GetFileAttributesW(it->path().c_str());
        if (!supported_attributes(attributes)) {
            it.disable_recursion_pending();
            continue;
        }
        used += attributes & FILE_ATTRIBUTE_DIRECTORY ? 1 : clusters(it->file_size());
        if (used >= card_clusters) {
            return 0;
        }
    }
    return card_clusters - static_cast<int>(used);
}

int host_error()
{
    switch (GetLastError()) {
    case ERROR_FILE_NOT_FOUND:
    case ERROR_PATH_NOT_FOUND: return no_entry;
    case ERROR_DISK_FULL:
    case ERROR_HANDLE_DISK_FULL: return full;
    default: return denied;
    }
}

File* find_file(int fd)
{
    return fd >= 0 && fd < static_cast<int>(files.size()) && files[fd].handle ? &files[fd] : nullptr;
}

int open_file(const fs::path& path, int flags)
{
    if (path.empty() || path == root || is_card_directory(path)) {
        return no_entry;
    }
    auto entry = std::find_if(files.begin(), files.end(), [](const File& file) { return !file.handle; });
    if (entry == files.end()) {
        return -7;
    }
    const int mode = flags & read_write;
    if (mode == 0 || (flags & ~(read_write | append | create | truncate | exclusive)) ||
        (mode == read_only && (flags & (append | truncate)))) {
        return denied;
    }
    const DWORD access = mode == read_only ? GENERIC_READ :
                         mode == write_only ? GENERIC_WRITE : GENERIC_READ | GENERIC_WRITE;
    const DWORD disposition = !(flags & create) ? OPEN_EXISTING :
                              flags & exclusive ? CREATE_NEW : OPEN_ALWAYS;
    const auto handle = CreateFileW(path.c_str(), access, FILE_SHARE_READ, nullptr, disposition,
                                   FILE_FLAG_OPEN_REPARSE_POINT, nullptr);
    if (handle == INVALID_HANDLE_VALUE) {
        return host_error();
    }
    BY_HANDLE_FILE_INFORMATION info{};
    if (!GetFileInformationByHandle(handle, &info) || !supported_attributes(info.dwFileAttributes) ||
        info.nNumberOfLinks != 1 || ((flags & truncate) && !SetEndOfFile(handle))) {
        CloseHandle(handle);
        return denied;
    }
    *entry = {handle, flags};
    return static_cast<int>(entry - files.begin());
}

MemoryCardTime card_time(FILETIME value)
{
    SYSTEMTIME time{};
    FileTimeToSystemTime(&value, &time);
    return {0, static_cast<uint8_t>(time.wSecond), static_cast<uint8_t>(time.wMinute),
            static_cast<uint8_t>(time.wHour), static_cast<uint8_t>(time.wDay),
            static_cast<uint8_t>(time.wMonth), time.wYear};
}

// PS2 patterns support '*' and '?' without the DOS wildcard and short-name rules.
bool matches(std::string_view pattern, std::string_view name)
{
    std::size_t star = pattern.npos, retry = 0, p = 0, n = 0;
    while (n < name.size()) {
        if (p < pattern.size() && pattern[p] == '*') {
            star = p++;
            retry = n;
        } else if (p < pattern.size() && (pattern[p] == '?' || upper(pattern[p]) == upper(name[n]))) {
            ++p;
            ++n;
        } else if (star != pattern.npos) {
            p = star + 1;
            n = ++retry;
        } else {
            return false;
        }
    }
    return pattern.find_first_not_of('*', p) == pattern.npos;
}

int scan_directory(std::string_view pattern)
{
    listing.clear();
    listing_offset = 0;
    const auto slash = pattern.rfind('/');
    const auto parent = resolve(slash == pattern.npos ? "/" : pattern.substr(0, slash + 1));
    const auto mask = pattern.substr(slash == pattern.npos ? 0 : slash + 1);
    if (!valid_name(mask, true) || !is_card_directory(parent)) {
        return no_entry;
    }
    for (const auto& file : fs::directory_iterator(parent)) {
        const auto wide_name = file.path().filename().native();
        if (std::any_of(wide_name.begin(), wide_name.end(), [](wchar_t c) { return c >= 127; })) {
            continue;
        }
        const std::string name(wide_name.begin(), wide_name.end());
        if (!valid_name(name) || !matches(mask, name)) {
            continue;
        }
        WIN32_FILE_ATTRIBUTE_DATA info{};
        if (!GetFileAttributesExW(file.path().c_str(), GetFileExInfoStandard, &info) ||
            !supported_attributes(info.dwFileAttributes)) {
            continue;
        }
        const bool directory = info.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY;
        MemoryCardEntry entry{};
        entry.created = card_time(info.ftCreationTime);
        entry.modified = card_time(info.ftLastWriteTime);
        entry.size = directory ? 0 : info.nFileSizeLow;
        entry.attributes = directory ? 0x8427 : 0x8497;
        std::copy(name.begin(), name.end(), entry.name);
        listing.push_back(entry);
    }
    std::sort(listing.begin(), listing.end(), [](const auto& a, const auto& b) {
        return std::string_view(a.name, sizeof(a.name)) < std::string_view(b.name, sizeof(b.name));
    });
    return 0;
}

template <class Operation>
int submit(Command command, Operation&& operation)
{
    const std::lock_guard lock(mutex);
    if (pending) {
        return -200;
    }
    pending.emplace(Request{command, std::forward<Operation>(operation)});
    return 0;
}

template <class Operation>
int submit_path(Command command, int port, int slot, const char* path, Operation operation)
{
    if (!path || !*path) {
        return -210;
    }
    return submit(command, [port, slot, name = std::string(path), operation] {
        return port == 0 && slot == 0 && is_card_directory(root) ? operation(name) : no_card;
    });
}

} // namespace

MemoryCardSession::MemoryCardSession(const fs::path& directory)
{
    const std::lock_guard lock(mutex);
    try {
        root = mount(directory);
    } catch (const fs::filesystem_error&) {
        root.clear();
    }
    if (root.empty()) {
        std::fputs("Could not mount the local PS2 memory card.\n", stderr);
    }
}

MemoryCardSession::~MemoryCardSession()
{
    const std::lock_guard lock(mutex);
    for (auto& file : files) {
        if (file.handle) {
            CloseHandle(file.handle);
            file = {};
        }
    }
    pending.reset();
    listing.clear();
    listing_offset = 0;
    root.clear();
}

} // namespace pc_hal

using namespace pc_hal;

extern "C" int sceMcGetInfo(int port, int slot, int* type, int* free, int* formatted)
{
    return submit(Command::get_info, [=] {
        const bool present = port == 0 && slot == 0 && is_card_directory(root);
        if (type) *type = present ? 2 : 0;
        if (formatted) *formatted = present ? 1 : 0;
        if (free) *free = present ? free_clusters() : 0;
        return present ? 0 : no_card;
    });
}

extern "C" int sceMcMkdir(int port, int slot, const char* path)
{
    return submit_path(Command::mkdir, port, slot, path, [](const auto& name) {
        const auto directory = resolve(name);
        if (directory.empty() || directory == root) return denied;
        if (free_clusters() == 0) return full;
        return CreateDirectoryW(directory.c_str(), nullptr) ? 0 : host_error();
    });
}

extern "C" int sceMcOpen(int port, int slot, const char* path, int flags)
{
    return submit_path(Command::open, port, slot, path, [flags](const auto& name) {
        return open_file(resolve(name), flags);
    });
}

extern "C" int sceMcRead(int fd, void* buffer, int size)
{
    return submit(Command::read, [=] {
        const auto* file = find_file(fd);
        if (!file || (file->flags & read_write) == write_only || size < 0 || (size && !buffer)) return denied;
        if (!size) return 0;
        DWORD bytes = 0;
        return ReadFile(file->handle, buffer, size, &bytes, nullptr) ? static_cast<int>(bytes) : host_error();
    });
}

extern "C" int sceMcWrite(int fd, const void* buffer, int size)
{
    return submit(Command::write, [=] {
        const auto* file = find_file(fd);
        if (!file || (file->flags & read_write) == read_only || size < 0 || (size && !buffer)) return denied;
        if (!size) return 0;
        LARGE_INTEGER position{}, length{};
        if (!SetFilePointerEx(file->handle, {}, &position, file->flags & append ? FILE_END : FILE_CURRENT) ||
            !GetFileSizeEx(file->handle, &length)) {
            return host_error();
        }
        const auto growth = clusters(std::max(position.QuadPart + size, length.QuadPart)) - clusters(length.QuadPart);
        if (growth && growth > static_cast<uint64_t>(free_clusters())) return full;
        DWORD bytes = 0;
        return WriteFile(file->handle, buffer, size, &bytes, nullptr) ? static_cast<int>(bytes) : host_error();
    });
}

extern "C" int sceMcClose(int fd)
{
    return submit(Command::close, [fd] {
        auto* file = find_file(fd);
        if (!file) return denied;
        const bool flushed = (file->flags & read_write) == read_only || FlushFileBuffers(file->handle);
        const bool closed = CloseHandle(file->handle) != 0;
        *file = {};
        return flushed && closed ? 0 : denied;
    });
}

extern "C" int sceMcGetDir(int port, int slot, const char* pattern, unsigned mode, int count,
                           MemoryCardEntry* entries)
{
    return submit_path(Command::get_dir, port, slot, pattern, [=](const auto& name) {
        if (count < 0 || (count && !entries)) return denied;
        if (mode == 0) {
            const int result = scan_directory(name);
            if (result < 0) return result;
        }
        const auto copied = std::min(static_cast<std::size_t>(count), listing.size() - listing_offset);
        if (copied) {
            std::copy_n(listing.data() + listing_offset, copied, entries);
            listing_offset += copied;
        }
        return static_cast<int>(copied);
    });
}

extern "C" int sceMcGetEntSpace(int port, int slot, const char* path)
{
    // PS2 directory entries are 512 bytes. The folder backend grows directories on demand.
    return submit_path(Command::get_ent_space, port, slot, path, [](const auto& name) {
        return is_card_directory(resolve(name)) ? 2 * free_clusters() : no_entry;
    });
}

extern "C" int sceMcSync(int mode, int* command, int* result)
{
    const std::lock_guard lock(mutex);
    if (!pending || (mode != 0 && mode != 1)) return -1;
    const auto request = std::move(*pending);
    pending.reset();
    int status = denied;
    try {
        status = request.run();
    } catch (const fs::filesystem_error&) {
        // Report host filesystem failures through the command result.
    }
    if (command) *command = static_cast<int>(request.command);
    if (result) *result = status;
    return 1;
}

// Also used by the native 0x00317AC0 draft, which passes its free-count
// destination as an EE address and the other two outputs as host pointers.
extern "C" int func_00116580(uint32_t port, uint32_t slot, uint32_t* type,
                             uint32_t free_address, uint32_t* formatted)
{
    return sceMcGetInfo(port, slot, reinterpret_cast<int*>(type),
                        reinterpret_cast<int*>(static_cast<uintptr_t>(free_address)),
                        reinterpret_cast<int*>(formatted));
}

extern "C" int func_00116448(uint32_t mode, uint32_t* command, uint32_t* result)
{
    return sceMcSync(mode, reinterpret_cast<int*>(command), reinterpret_cast<int*>(result));
}
