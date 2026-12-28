#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"

struct GameLeafState2BA4A0
{
    uint8_t unknown_00_A4[0xA5];
    uint8_t message_A5;
    uint8_t phase_A6;
};

extern "C" uint32_t func_00278670(float first, float second, GameTaskObject* object,
                                    int32_t mode);
extern "C" uint32_t func_00277D70(GameTaskObject* object, int32_t mode, int32_t index);
extern "C" uint32_t func_00277AC0();
extern "C" uint32_t func_002600F0(GameTaskObject* object, uint16_t command);
extern "C" void func_0025EE30(GameTaskObject* object, uint32_t command);
extern "C" void func_0025EE20(GameTaskObject* object);
extern "C" void func_00292A00(GameTaskObject* object, void* destination, int32_t color,
                                int32_t enabled, int32_t red, int32_t green, int32_t blue);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR* output);
#endif
extern "C" void func_00124100(sceVu0FVECTOR* destination, const sceVu0FVECTOR* first,
                                const sceVu0FVECTOR* second);
extern "C" void func_002789A0(float duration, GameTaskObject* object);

extern "C" uint32_t func_002BA4A0(GameTaskObject* object)
{
    GameLeafState2BA4A0* state = (GameLeafState2BA4A0*)(uintptr_t)object->owner();
    uint32_t result;
    if (object->state_27E == 2) {
        result = func_00278670(1.0f, 1.0f, object, 1);
        if (result != 0) {
            return func_002600F0(object, (uint16_t)result);
        }
        func_0025EE20(object);
        if (state->phase_A6 == 3) {
            ++object->state_27E;
        }
    } else {
        if (object->state_27E != 1) {
            if (object->state_27E != 0) {
                result = func_00277D70(object, 3, 6);
                if (result != 0) {
                    return func_002600F0(object, (uint16_t)result);
                }
                func_0025EE20(object);
                func_002789A0(0.38f, object);
                return 0;
            }
            if (func_00277AC0() != 0) {
                return func_002600F0(object, 9);
            }
            func_0025EE30(object, object->value_498 == 0 ? 0x4006 : 0x4007);
            object->flags_48C &= (uint8_t)~1;
            ++object->state_27E;
        }

        if (func_00277AC0() != 0) {
            return func_002600F0(object, 9);
        }
        func_0025EE20(object);
        if (state->message_A5 != 0) {
            func_00292A00(object, (uint8_t*)object + 0x7A0, state->message_A5,
                          1, 0xFF, 0xFF, 0xFF);
            state->message_A5 = 0;
        }
        if (state->phase_A6 == 1) {
            sceVu0FVECTOR* transform = (sceVu0FVECTOR*)((uint8_t*)object + 0x130);
            func_00124C48(0.0f, -2.9f, -1.0f, transform);
            func_00124100(transform, transform,
                          (const sceVu0FVECTOR*)((uint8_t*)(uintptr_t)object->value_290 + 0x10));
            object->flags_48C = (uint8_t)((object->flags_48C & 0xFE) | 1);
            ++object->state_27E;
        }
    }
    func_002789A0(0.38f, object);
    return 0;
}
