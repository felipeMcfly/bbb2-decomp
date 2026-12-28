#include "pc_runtime_memory.hpp"
#include "pc_recomp_fallback.hpp"

#include <algorithm>
#include <optional>
#include <utility>

namespace bleach::pc {
namespace {

struct NativeEntry {
    EeAddress address;
    uint32_t abi;
    EeCodePointer code;
};

static_assert(offsetof(NativeEntry, code) == 8);
static_assert(sizeof(NativeEntry) == 16);

} // namespace

extern "C" {
extern const NativeEntry bleach_pc_code_table[];
extern const uint32_t bleach_pc_code_count;
}

static EeCodePointer resolve(EeAddress address, uint32_t abi) noexcept
{
    const auto* end = bleach_pc_code_table + bleach_pc_code_count;
    const auto* entry = std::lower_bound(bleach_pc_code_table, end, std::pair{address, abi},
        [](const NativeEntry& candidate, auto key) {
            return std::pair{candidate.address, candidate.abi} < key;
        });
    return entry != end && entry->address == address && entry->abi == abi ? entry->code : nullptr;
}

extern "C" EeCodePointer bleach_pc_resolve_native(EeAddress address) noexcept
{
    return resolve(address, 0);
}

std::optional<EeAddress> find_ee_code_address(EeCodePointer code) noexcept
{
    const auto* end = bleach_pc_code_table + bleach_pc_code_count;
    const auto* entry = std::find_if(bleach_pc_code_table, end, [code](const NativeEntry& candidate) {
        return candidate.abi == 0 && candidate.code == code;
    });
    if (entry == end) return std::nullopt;
    return entry->address;
}

extern "C" fallback::Block fallback::bleach_pc_resolve_lifted(EeAddress address) noexcept
{
    return reinterpret_cast<fallback::Block>(resolve(address, 1));
}

extern "C" fallback::Block fallback::bleach_pc_resolve_ee_bridge(EeAddress address) noexcept
{
    return reinterpret_cast<fallback::Block>(resolve(address, 2));
}

} // namespace bleach::pc
