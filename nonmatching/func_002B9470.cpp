#include "game_task_layouts.hpp"

extern "C" uint32_t func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_002BE1F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_002600F0(GameTaskObject*, int32_t);

extern "C" int32_t func_002B9470(GameTaskObject* object)
{
    if (object->state_27E == 1) {
        if (object->value_A48 != 0) {
            func_00291940(70.0f, 0x38Fu, &object->vector_F0, 0, 0x80u);
            const uint8_t* const bytes = reinterpret_cast<const uint8_t*>(object);
            func_002BE1F0(0, object->value_2E0, object->value_013, object->value_008, bytes[0x498]);
            func_002BE1F0(1, object->value_2E0, object->value_013, object->value_008, bytes[0x498]);
            func_002BE1F0(2, object->value_2E0, object->value_013, object->value_008, bytes[0x498]);
            func_002BE1F0(3, object->value_2E0, object->value_013, object->value_008, bytes[0x498]);
            func_002BE1F0(4, object->value_2E0, object->value_013, object->value_008, bytes[0x498]);
        }
        return func_002600F0(object, 1);
    }
    if (object->state_27E == 0) {
        uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
        bytes[0xA70] = static_cast<uint8_t>((bytes[0xA70] & 0xFBu) | 4u);
        object->value_A48 = (bytes[0xA72] == 0) ? 0u : 1u;
        ++object->state_27E;
    }
    return 0;
}
