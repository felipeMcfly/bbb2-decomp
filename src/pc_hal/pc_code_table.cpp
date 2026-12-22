#include "pc_runtime_memory.hpp"

#include <algorithm>

namespace bleach::pc {
namespace {

struct NativeEntry {
    EeAddress address;
    EeCodePointer code;
};

static_assert(offsetof(NativeEntry, code) == 8);
static_assert(sizeof(NativeEntry) == 16);

} // namespace

extern "C" {
extern const NativeEntry bleach_pc_code_table[];
extern const uint32_t bleach_pc_code_count;
}

extern "C" EeCodePointer bleach_pc_resolve_native(EeAddress address) noexcept
{
    const auto* end = bleach_pc_code_table + bleach_pc_code_count;
    const auto* entry = std::lower_bound(bleach_pc_code_table, end, address,
        [](const NativeEntry& candidate, EeAddress key) { return candidate.address < key; });
    return entry != end && entry->address == address ? entry->code : nullptr;
}

} // namespace bleach::pc
