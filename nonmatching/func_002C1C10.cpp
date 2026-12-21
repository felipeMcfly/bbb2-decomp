#include "ee_integer_types.hpp"

struct GameLeafTaskWaveState2C1C10
{
    uint8_t unknown_00_0B[0x0C];
    uint16_t value_0C;
    uint8_t unknown_0E_12[5];
    uint8_t value_13;
    uint8_t unknown_14_279[0x266];
    uint16_t task_27A;
    uint8_t unknown_27C_27D[2];
    int8_t stage_27E;
    uint8_t unknown_27F_4BB[0x23D];
    uint8_t flags_4BC;
    uint8_t unknown_4BD_48B[0xCF];
    uint8_t flags_48C;
    uint8_t unknown_48D_A47[0x5BB];
    int32_t counter_A48;
    int32_t value_A4C;
    uint8_t unknown_A50_A6F[0x20];
    uint8_t flags_A70;
    uint8_t unknown_A71[1];
    uint8_t state_A72;
};

extern "C" int32_t func_00277AC0(void);
extern "C" int32_t func_002600F0(GameLeafTaskWaveState2C1C10* object,
                                   int32_t action);
extern "C" void func_002D20E0(void* first, void* second, uint16_t value,
                                uint32_t owner, uint32_t count,
                                uint8_t mode, uint32_t resource);
extern "C" void func_0025EE30(GameLeafTaskWaveState2C1C10* object, uint32_t event);
extern "C" int32_t func_0025EE20(GameLeafTaskWaveState2C1C10* object);
extern "C" void func_002789A0(float value, GameLeafTaskWaveState2C1C10* object);
extern "C" volatile int32_t global_003403C0;

extern "C" int32_t func_002C1C10(GameLeafTaskWaveState2C1C10* object)
{
    if (object->task_27A != 0x1014 && func_00277AC0() != 0)
        return func_002600F0(object, 9);

    if (object->stage_27E == 0) {
        object->flags_A70 &= static_cast<uint8_t>(~0x60u);
        object->state_A72 = 0;
        func_002D20E0(reinterpret_cast<uint8_t*>(object) + 0xF0,
                      reinterpret_cast<uint8_t*>(object) + 0x110,
                      object->value_0C,
                      *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x2E0),
                      0x14, object->value_13,
                      *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 8));
        object->flags_48C &= static_cast<uint8_t>(~1u);
        func_0025EE30(object, 0x4018);
        object->counter_A48 = 0;
        object->value_A4C = 0;
        ++object->stage_27E;
    }
    if (object->stage_27E <= 1) {
        object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0x7Fu) | 0x80u);
        func_0025EE20(object);
        const bool finished = global_003403C0 <= object->counter_A48;
        ++object->counter_A48;
        if (finished) {
            object->flags_A70 = static_cast<uint8_t>((object->flags_A70 & 0xDFu) | 0x20u);
            ++object->stage_27E;
        }
        func_002789A0(0.379999995f, object);
        return 0;
    }
    if (object->stage_27E == 2) {
        object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0x7Fu) | 0x80u);
        func_0025EE20(object);
        if (object->state_A72 == 0) {
            func_0025EE30(object, 0x4019);
            ++object->stage_27E;
        }
    }
    if (object->stage_27E >= 3) {
        object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0x7Fu) | 0x80u);
        if (func_0025EE20(object) != 0)
            return func_002600F0(object, 1);
    }
    func_002789A0(0.379999995f, object);
    return 0;
}