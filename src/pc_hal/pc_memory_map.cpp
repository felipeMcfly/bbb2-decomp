#include "pc_runtime_memory.hpp"

#include <algorithm>
#include <array>
#include <iterator>
#include <utility>

namespace bleach::pc {
namespace {

constexpr EeAddress addresses[] = {
#include "pc_address_catalog.inc"
};

constexpr EeAddress page_size = 0x1000;

constexpr EeAddress page_base(EeAddress address) noexcept
{
    return address & ~(page_size - 1);
}

constexpr bool in_image(EeAddress address) noexcept
{
    return address >= image_start && address < image_end;
}

// Count and index the distinct sparse pages in the sorted catalog.
constexpr auto sparse_pages() noexcept
{
    std::array<EeAddress, std::size(addresses)> pages{};
    std::size_t count = 0;
    for (EeAddress address : addresses) {
        if (in_image(address)) {
            continue;
        }
        const auto base = page_base(address);
        if (count == 0 || pages[count - 1] != base) {
            pages[count++] = base;
        }
    }
    return std::pair{pages, count};
}

constexpr auto sparse_index = sparse_pages();

struct alignas(page_size) Page {
    std::array<std::byte, page_size> bytes;
};

alignas(page_size) constinit std::array<std::byte, image_end - image_start> image{};
constinit std::array<Page, sparse_index.second> outside_image{};

} // namespace

std::span<const EeAddress> catalog_addresses() noexcept
{
    return addresses;
}

std::byte* find_symbol(EeAddress address) noexcept
{
    if (!std::binary_search(std::begin(addresses), std::end(addresses), address)) {
        return nullptr;
    }
    return map_bytes(address, 1).data();
}

std::span<std::byte> map_bytes(EeAddress address, std::size_t size) noexcept
{
    if (size == 0) {
        return {};
    }
    if (in_image(address)) {
        if (size > image_end - address) {
            return {};
        }
        return {image.data() + (address - image_start), size};
    }

    const auto base = page_base(address);
    const auto offset = address - base;
    if (size > page_size - offset) {
        return {};
    }
    // A sparse page could share the boundary with the image. Keep the
    // two buffers disjoint even if a future catalog introduces that page.
    if (address < image_start && size > image_start - address) {
        return {};
    }
    for (std::size_t index = 0; index < outside_image.size(); ++index) {
        if (sparse_index.first[index] == base) {
            return {outside_image[index].bytes.data() + offset, size};
        }
    }
    return {};
}

} // namespace bleach::pc
