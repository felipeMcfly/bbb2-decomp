#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void* func_00125CB0(int32_t size);
extern "C" void func_0011BEF8(void* destination, const void* source,
                               uint32_t size);
extern "C" void func_0030E740(const void* resource, void* destination,
                               uint32_t value);

extern "C" void func_0027C7F0(GameLeafObject27C7F0* object,
                               const void* resource, const void* source,
                               int32_t count, int32_t use_existing)
{
    object->flags_170 = static_cast<uint8_t>((object->flags_170 & 0xFEu) | 1u);
    func_0030E740(resource, reinterpret_cast<uint8_t*>(object) + 0x14,
                  object->value_148);
    if (use_existing == 0)
        object->value_6C = object->value_14C;

    const uint32_t size = static_cast<uint32_t>(count) * 0x30u;
    void* const allocation = func_00125CB0(static_cast<int32_t>(size));
    object->allocation_28 = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(allocation));
    object->count_1E = static_cast<uint8_t>(count);
    func_0011BEF8(allocation, source, size);
    object->state_40 = 1;
}
