#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" uint32_t func_0013EBD0(void);
extern "C" int32_t func_0030A270(uint32_t resource);
extern "C" void func_0030A400(uint32_t resource);
extern "C" void func_0030ABF0(uint32_t resource, uint8_t value);

extern "C" int32_t func_003018E0(GameLeafObject3018E0* object)
{
    if (*reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(func_0013EBD0())) == 1) {
        object->value_28 = static_cast<int16_t>(object->value_28 + 0x20);
        if (object->value_28 > 0x80) {
            object->value_28 = 0x80;
        }
    } else {
        object->value_28 = static_cast<int16_t>(object->value_28 - 0x20);
        if (object->value_28 < 0) {
            object->value_28 = 0;
        }
    }

    for (uint32_t index = 0; index < 5; ++index) {
        const uint32_t resource = object->entries_00[index].resource_00;
        const int32_t ready = resource == 0 ? 0 : func_0030A270(resource);
        if (ready == 1 && index == 2) {
            func_0030A400(resource);
        }
    }
    if (object->entries_00[2].resource_00 != 0) {
        func_0030ABF0(object->entries_00[2].resource_00,
                      static_cast<uint8_t>(object->value_28));
    }
    return 0;
}