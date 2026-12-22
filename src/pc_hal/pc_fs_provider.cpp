#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>

#include "pc_fs_provider.hpp"
#include "pc_runtime_memory.hpp"

#include <algorithm>
#include <array>
#include <cstdio>
#include <exception>
#include <limits>
#include <mutex>
#include <utility>
#include <vector>

namespace pc_hal {
namespace {

constexpr int32_t first_descriptor = 3;
constexpr int32_t sce_read_only = 1;
std::mutex file_mutex;
const LocalFileProvider* ee_file_provider = nullptr;
std::array<std::ifstream, 32> ee_files;
constexpr char resource_path[] = "cdrom0:\\CFC.DIG;1";
constexpr ee_address_t transfer_ring = 0x00360D40;
constexpr uint32_t transfer_stride = 0x124;
constexpr int16_t transfer_slots = 64;
constexpr ee_address_t transfer_write = 0x003407A8;
constexpr ee_address_t transfer_read = 0x003407AC;
bool resource_transfer_failed = false;

struct ResourceTransfer {
    ee_address_t completion;
    ee_address_t destination;
    uint32_t input_size;
    uint32_t offset;
    uint16_t command;
};

static_assert(offsetof(ResourceTransfer, command) == 0x10);

// The stream used by command 7 encodes 9-bit tokens in LSB-first order.
// Each preceding byte selects a ring of 32 previously produced offsets.
bool unpack_resource(std::span<const std::byte> input, std::span<std::byte> output)
{
    std::array<std::array<std::size_t, 32>, 256> history{};
    std::array<unsigned, 256> next_slot{};
    std::size_t bit = 0;
    std::size_t produced = 0;
    unsigned context = 0;
    while (produced < output.size()) {
        if (bit / 8 + 1 >= input.size()) {
            return false;
        }
        const auto word = std::to_integer<unsigned>(input[bit / 8]) |
                          (std::to_integer<unsigned>(input[bit / 8 + 1]) << 8);
        const auto token = (word >> (bit % 8)) & 0x1ffu;
        bit += 9;
        const auto start = produced;
        if (token & 0x100u) {
            output[produced++] = static_cast<std::byte>(token & 0xffu);
        } else {
            const auto length = (token & 7u) + 1;
            const auto source = history[context][token >> 3];
            if (length > output.size() - produced || source >= produced) {
                return false;
            }
            // Copy forward so overlapping matches can refer to newly written bytes.
            for (unsigned i = 0; i < length; ++i) {
                output[produced++] = output[source + i];
            }
        }
        auto& slot = next_slot[context];
        history[context][slot] = start;
        slot = (slot + 1) % history[context].size();
        context = std::to_integer<unsigned>(output[produced - 1]);
    }
    return true;
}

bool read_resource(const ResourceTransfer& request, uint32_t output_size)
{
    using namespace bleach::pc;
    constexpr auto max_file_argument = static_cast<uint32_t>(INT32_MAX);
    if (!request.input_size || request.input_size > max_file_argument ||
        request.offset > max_file_argument || !output_size ||
        request.destination < image_end || request.destination >= ram_end ||
        output_size > ram_end - request.destination) {
        return false;
    }
    auto output = map_bytes(request.destination, output_size);
    if (output.empty()) {
        return false;
    }
    std::vector<std::byte> packed;
    if (request.command == 7) {
        packed.resize(request.input_size);
    }
    auto input = request.command == 7 ? std::span<std::byte>(packed) : output;
    const auto descriptor = sceOpen(resource_path, sce_read_only);
    if (descriptor < 0) {
        return false;
    }
    const auto offset = static_cast<int32_t>(request.offset);
    const auto size = static_cast<int32_t>(input.size());
    const bool read = sceLseek(descriptor, offset, SEEK_SET) == offset &&
                      sceRead(descriptor, input.data(), size) == size;
    return sceClose(descriptor) == 0 && read &&
           (request.command != 7 || unpack_resource(input, output));
}

std::ifstream* find_file(int32_t descriptor) noexcept
{
    if (descriptor < first_descriptor ||
        static_cast<std::size_t>(descriptor - first_descriptor) >= ee_files.size()) {
        return nullptr;
    }
    auto& file = ee_files[descriptor - first_descriptor];
    return file.is_open() ? &file : nullptr;
}

char ascii_lower(char ch) noexcept
{
    return ch >= 'A' && ch <= 'Z' ? static_cast<char>(ch + ('a' - 'A')) : ch;
}

bool equals_ascii_lower(std::string_view value, std::string_view lower) noexcept
{
    return std::equal(value.begin(), value.end(), lower.begin(), lower.end(),
                      [](char a, char b) { return ascii_lower(a) == b; });
}

bool is_dos_device(std::string_view component) noexcept
{
    auto stem = component.substr(0, component.find('.'));
    while (!stem.empty() && stem.back() == ' ') {
        stem.remove_suffix(1);
    }
    for (std::string_view name : {"con", "prn", "aux", "nul", "conin$", "conout$", "clock$"}) {
        if (equals_ascii_lower(stem, name)) {
            return true;
        }
    }
    return stem.size() == 4 && stem.back() >= '0' && stem.back() <= '9' &&
           (equals_ascii_lower(stem.substr(0, 3), "com") || equals_ascii_lower(stem.substr(0, 3), "lpt"));
}

bool directory_without_reparse_point(const std::filesystem::path& path)
{
    const DWORD attributes = GetFileAttributesW(path.c_str());
    return attributes != INVALID_FILE_ATTRIBUTES && (attributes & FILE_ATTRIBUTE_DIRECTORY) &&
           !(attributes & FILE_ATTRIBUTE_REPARSE_POINT);
}

} // namespace

void init_resource_transfers() noexcept
{
    using bleach::pc::ee_data_pointer;
    *ee_data_pointer<int16_t>(transfer_write) = 0;
    *ee_data_pointer<int16_t>(transfer_read) = 0;
    *ee_data_pointer<uint32_t>(resource_transfer_semaphore) = resource_transfer_semaphore;
    resource_transfer_failed = false;
}

bool service_resource_transfers() noexcept
{
    using bleach::pc::ee_data_pointer;
    const auto write = *ee_data_pointer<int16_t>(transfer_write);
    auto& read = *ee_data_pointer<int16_t>(transfer_read);
    while (!resource_transfer_failed && read != write) {
        const auto slot = transfer_ring + static_cast<uint32_t>(read) * transfer_stride;
        const auto& request = *ee_data_pointer<ResourceTransfer>(slot);
        const auto output_size = request.command == 7
            ? *ee_data_pointer<uint32_t>(slot + 0x118) : request.input_size;
        try {
            resource_transfer_failed = (request.command != 4 && request.command != 7) ||
                                       !read_resource(request, output_size);
        } catch (const std::exception&) {
            resource_transfer_failed = true;
        }
        if (resource_transfer_failed) {
            std::fprintf(stderr, "CFC.DIG transfer failed at offset 0x%X (command %u).\n",
                         request.offset, static_cast<unsigned>(request.command));
            return false;
        }
        if (request.completion) {
            *ee_data_pointer<uint32_t>(request.completion) = 0;
        }
        read = static_cast<int16_t>((read + 1) % transfer_slots);
    }
    return !resource_transfer_failed;
}

LocalFileProvider::LocalFileProvider(const std::filesystem::path& root)
{
    std::error_code error;
    auto absolute = std::filesystem::absolute(root, error).lexically_normal();
    const auto drive = absolute.root_name().native();
    if (error || drive.size() != 2 || drive[1] != L':' || !absolute.has_root_directory() ||
        GetDriveTypeW(absolute.root_path().c_str()) != DRIVE_FIXED) {
        return;
    }
    root_ = std::move(absolute);
}

std::ifstream LocalFileProvider::open(std::string_view disc_path) const
{
    constexpr std::string_view device = "cdrom0:";
    constexpr std::string_view separators = "/\\";
    if (!valid_root() || disc_path.size() <= device.size() ||
        !equals_ascii_lower(disc_path.substr(0, device.size()), device) ||
        separators.find(disc_path[device.size()]) == std::string_view::npos) {
        return {};
    }
    disc_path.remove_prefix(device.size() + 1);
    if (disc_path.ends_with(";1")) {
        disc_path.remove_suffix(2);
    }

    auto candidate = root_.root_path();
    for (const auto& component : root_.relative_path()) {
        candidate /= component;
        if (!directory_without_reparse_point(candidate)) {
            return {};
        }
    }
    for (;;) {
        const auto separator = disc_path.find_first_of(separators);
        const auto component = disc_path.substr(0, separator);
        if (component.empty() || component.back() == '.' || component.back() == ' ' ||
            component.find_first_of(":*?\"<>|") != std::string_view::npos || is_dos_device(component) ||
            std::any_of(component.begin(), component.end(),
                        [](unsigned char ch) { return ch < 32 || ch >= 127; })) {
            return {};
        }
        candidate /= component;
        if (separator == std::string_view::npos) {
            break;
        }
        if (!directory_without_reparse_point(candidate)) {
            return {};
        }
        disc_path.remove_prefix(separator + 1);
    }
    const DWORD attributes = GetFileAttributesW(candidate.c_str());
    if (attributes == INVALID_FILE_ATTRIBUTES ||
        (attributes & (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_REPARSE_POINT | FILE_ATTRIBUTE_DEVICE))) {
        return {};
    }
    return std::ifstream(candidate, std::ios::binary);
}

std::vector<std::byte> LocalFileProvider::read_resource(uint16_t index) const
{
    struct IndexRecord {
        uint32_t sector, bytes;
        uint16_t type, compressed;
        uint32_t unpacked_bytes;
    };
    static_assert(sizeof(IndexRecord) == 16);
    if (index >= 0x6000 / sizeof(IndexRecord)) {
        return {};
    }
    auto file = open(resource_path);
    IndexRecord record{};
    file.seekg(index * sizeof(record));
    if (!file.read(reinterpret_cast<char*>(&record), sizeof(record)) ||
        !record.bytes || record.bytes > bleach::pc::ram_end ||
        !record.unpacked_bytes || record.unpacked_bytes > bleach::pc::ram_end) {
        return {};
    }
    file.seekg(std::streamoff{record.sector} * 2048);
    std::vector<std::byte> input(record.bytes);
    if (!file.read(reinterpret_cast<char*>(input.data()), input.size())) {
        return {};
    }
    if (!record.compressed) {
        return input;
    }
    std::vector<std::byte> output(record.unpacked_bytes);
    return unpack_resource(input, output) ? std::move(output) : std::vector<std::byte>{};
}

EeFileSession::EeFileSession(const LocalFileProvider& provider) noexcept
{
    const std::lock_guard lock(file_mutex);
    ee_file_provider = &provider;
}

EeFileSession::~EeFileSession()
{
    const std::lock_guard lock(file_mutex);
    for (auto& file : ee_files) {
        if (file.is_open()) {
            file.close();
        }
    }
    ee_file_provider = nullptr;
}

} // namespace pc_hal

extern "C" int32_t sceOpen(const char* path, int32_t flags, ...)
{
    using namespace pc_hal;
    const std::lock_guard lock(file_mutex);
    if (!ee_file_provider || !path || flags != sce_read_only) {
        return -1;
    }
    const auto slot = std::find_if(ee_files.begin(), ee_files.end(),
                                   [](const auto& file) { return !file.is_open(); });
    if (slot == ee_files.end()) {
        return -1;
    }
    auto file = ee_file_provider->open(path);
    if (!file.is_open()) {
        return -1;
    }
    *slot = std::move(file);
    return first_descriptor + static_cast<int32_t>(slot - ee_files.begin());
}

extern "C" int32_t sceRead(int32_t descriptor, void* buffer, int32_t count)
{
    using namespace pc_hal;
    const std::lock_guard lock(file_mutex);
    auto* file = find_file(descriptor);
    if (!file || count < 0 || (count && !buffer) || file->bad()) {
        return -1;
    }
    if (count == 0 || file->eof()) {
        return 0;
    }
    file->read(static_cast<char*>(buffer), count);
    return file->bad() ? -1 : static_cast<int32_t>(file->gcount());
}

extern "C" int32_t sceClose(int32_t descriptor)
{
    using namespace pc_hal;
    const std::lock_guard lock(file_mutex);
    auto* file = find_file(descriptor);
    if (!file) {
        return -1;
    }
    file->clear();
    file->close();
    return file->fail() ? -1 : 0;
}

extern "C" int32_t sceLseek(int32_t descriptor, int32_t offset, int32_t whence)
{
    using namespace pc_hal;
    const std::lock_guard lock(file_mutex);
    auto* file = find_file(descriptor);
    if (!file || file->bad()) {
        return -1;
    }
    std::ios::seekdir direction;
    switch (whence) {
    case SEEK_SET: direction = std::ios::beg; break;
    case SEEK_CUR: direction = std::ios::cur; break;
    case SEEK_END: direction = std::ios::end; break;
    default: return -1;
    }
    file->clear();
    const auto saved = file->tellg();
    file->seekg(offset, direction);
    const auto position = file->tellg();
    if (position < 0 || position > (std::numeric_limits<int32_t>::max)()) {
        file->clear();
        file->seekg(saved);
        return -1;
    }
    return static_cast<int32_t>(position);
}
