#include "ee_leaf_types.hpp"

extern "C" uint32_t func_001079E0(
    IndexedValueOwner* owner, uint32_t index, uint32_t new_previous, uint32_t new_current)
{
    uint32_t* const base = reinterpret_cast<uint32_t*>(owner->storage);
    const uint32_t word_index = index * 2;
    uint32_t* const current = base + word_index;
    uint32_t* const previous = base + word_index + 3;
    *(current + 4) = new_current;
    const uint32_t old_previous = *previous;
    *previous = new_previous;
    return old_previous;
}
