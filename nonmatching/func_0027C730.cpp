#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" uint32_t func_00125B50(uint32_t allocation);
extern "C" uint32_t func_00125CB0(uint32_t size);
extern "C" void func_0011BEF8(void* destination, const void* source,
                                uint32_t size);

extern "C" void func_0027C730(GameLeafObject27C7F0* object,
                                const void* source, uint32_t count)
{
    uint8_t byte_count;
    uint32_t allocation_size;

    object->flags_170 = static_cast<uint8_t>(
        (object->flags_170 & 0xFEu) | 1u);
    byte_count = static_cast<uint8_t>(count);

    if (object->allocation_28 != 0)
    {
        object->count_1E = 0;
        object->allocation_28 = func_00125B50(object->allocation_28);
    }

    if (object->count_1E != byte_count)
    {
        func_00125B50(object->allocation_28);
        allocation_size = static_cast<uint32_t>(byte_count) * 0x30u;
        object->allocation_28 = func_00125CB0(allocation_size);
    }

    object->count_1E = byte_count;
    func_0011BEF8(
        reinterpret_cast<void*>(static_cast<uintptr_t>(object->allocation_28)),
        source, static_cast<uint32_t>(byte_count) * 0x30u);
}
