#include "game_leaf_records_2e7.hpp"

extern "C" void* func_0013F9F0(uint32_t type, uint32_t size, uint32_t flags,
                                uint32_t pool, uint32_t alignment,
                                uint32_t options);
extern "C" uint32_t func_00137D70(void* object);
extern "C" void func_002E7B60(GameLeafRecord2E7B60* record,
                                int16_t right, int16_t bottom, int16_t width);
extern "C" void func_002E7E90(GameLeafRecord2E7FD0* record,
                                uint8_t value, uint32_t selector);
extern "C" void func_002E8470(GameLeafRecord2E84B0* record);

// Provisional reconstruction from the FUNCTION/INS and C_BEGIN/C_END entry
// in work/current_wave_slice.tsv. Inclusive end 0x002E6A7B is the final INS
// address 0x002E6A78 plus three bytes for the return delay slot.
extern "C" GameLeafObject2E69D0* func_002E69D0(void* owner)
{
    GameLeafObject2E69D0* const object = static_cast<GameLeafObject2E69D0*>(
        func_0013F9F0(0x002E6A80u, 0x30u, 0, 0, 0, 0));
    if (object == 0) {
        return 0;
    }

    object->flags_2C = static_cast<uint8_t>(object->flags_2C & 0xFEu);
    object->value_24 = 0;
    object->value_28 = func_00137D70(owner);
    func_002E7B60(&object->bounds_04, 0, 0, 0);
    func_002E7E90(reinterpret_cast<GameLeafRecord2E7FD0*>(object), 0x80u, 0);
    func_002E8470(&object->subobject_16);
    return object;
}
