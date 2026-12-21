#include "game_task_layouts.hpp"

extern "C" uint32_t func_0024C5B0();
extern "C" void func_0012A8F0(int32_t value);
extern "C" int32_t func_0013EC20(int32_t channel, int32_t selector);
extern "C" void func_0021D3B0(int32_t channel, uint32_t resource);
extern "C" void func_0021DF10(int32_t channel, uint32_t resource, uint32_t parameter);
extern "C" void func_0021D670(int32_t channel, uint32_t resource);
extern "C" void func_0021D900(int32_t channel, uint32_t resource);
extern "C" int32_t func_002C7AE0();
extern "C" void func_0021E240(int32_t message);
extern "C" void func_00244C60(GameLeafObject23CF20* object, int32_t value);

extern "C" int32_t func_0023CF20(GameLeafObject23CF20* object)
{
    int8_t state = object->state_04;
    if (state < 0 || state > 3) return 0;
    if (state == 0) {
        object->flags_132 = static_cast<uint8_t>((object->flags_132 & 0x8f) | 0x10);
        func_0024C5B0();
        func_0012A8F0(8);
        if ((object->flags_278 & 1) != 0) {
            func_0021D3B0(0x0f00, object->value_26C);
        }
        object->state_04 = static_cast<int8_t>(object->state_04 + 1);
        state = object->state_04;
    }
    if (state <= 1) {
        if (func_0013EC20(0x0f00, 0xffff) != 0) return 0;
        if ((object->flags_278 & 2) != 0) {
            func_0021DF10(0x0f00, object->value_270, object->value_274);
        }
        object->state_04 = static_cast<int8_t>(object->state_04 + 1);
        state = object->state_04;
    }
    if (state <= 2) {
        if (func_0013EC20(0x0f00, 0xffff) != 0) return 0;
        if ((object->flags_278 & 1) != 0) {
            func_0021D670(0x0f00, object->value_26C);
        }
        object->state_04 = static_cast<int8_t>(object->state_04 + 1);
    }
    if (func_0013EC20(0x0f00, 0xffff) == 0) {
        if ((object->flags_278 & 1) != 0) {
            func_0021D900(0x0f00, object->value_26C);
        }
        if (func_002C7AE0() > 0) func_0021E240(0x712);
        func_00244C60(object, 10);
    }
    return 0;
}
