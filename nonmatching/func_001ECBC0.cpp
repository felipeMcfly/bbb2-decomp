#include "game_task_layouts.hpp"

struct GameLeafState1ECBC0
{
    uint8_t unknown_00_A4[0xA5];
    uint8_t event_A5;
    uint8_t event_A6;
};

extern "C" uint32_t func_00277AC0();
extern "C" uint32_t func_002600F0(GameTaskObject* object, uint16_t command);
extern "C" void func_0025EE30(GameTaskObject* object, uint32_t command);
extern "C" uint32_t func_0025EE20(GameTaskObject* object);
extern "C" uint32_t func_002CB350(uint32_t resource);
extern "C" void func_001F2B50(uint32_t resource, uint32_t value, uint32_t mode,
                                uint8_t id, uint32_t value_08);
extern "C" void* func_00149BF0(void* source, int32_t start, int32_t count);
extern "C" void func_001F27E0(const sceVu0FVECTOR* vector, uint32_t value,
                                uint32_t mode, uint8_t id, uint32_t value_08,
                                uint32_t* resource);
extern "C" void func_002789A0(float duration, GameTaskObject* object);

extern "C" uint32_t func_001ECBC0(GameTaskObject* object)
{
    if (func_00277AC0() != 0) {
        return func_002600F0(object, 9);
    }

    GameLeafState1ECBC0* state = (GameLeafState1ECBC0*)(uintptr_t)object->owner_294;
    if (object->state_27E == 0) {
        object->flags_48C &= (uint8_t)~1;
        func_0025EE30(object, 0x4006);
        object->state_27E = 1;
    }

    if (func_0025EE20(object) != 0) {
        return func_002600F0(object, 1);
    }
    if (object->state_27E == 2) {
        if (state->event_A6 == 1) {
            func_001F2B50(object->value_A88, object->value_2E0, 7, object->id_012,
                          object->value_008);
            state->event_A6 = 0;
        }
    } else if (object->state_27E != 1) {
        func_002789A0(0.38f, object);
        return 0;
    } else if (state->event_A6 == 1) {
        sceVu0FVECTOR position[4];
        float* values = (float*)func_00149BF0((uint8_t*)object + 0x28C, 0, 0);
        int i;
        for (i = 0; i < 16; ++i) {
            ((float*)position)[i] = values[i];
        }
        ((float*)position)[13] -= 12.0f;
        ((float*)position)[12] = *(float*)((uint8_t*)object + 0x110) * 30.0f + ((float*)position)[12];
        ((float*)position)[14] = *(float*)((uint8_t*)object + 0x118) * 30.0f + ((float*)position)[14];
        func_001F27E0(position, object->value_2E0, 6, object->id_012,
                      object->value_008, (uint32_t*)((uint8_t*)object + 0xA8C));
        state->event_A6 = 2;
    }

    if (state->event_A6 == 2 && func_002CB350(object->value_A88) != 0) {
        func_0025EE30(object, 0x4007);
        func_0025EE20(object);
        object->state_27E = (int8_t)(object->state_27E + 1);
    }
    func_002789A0(0.38f, object);
    return 0;
}
