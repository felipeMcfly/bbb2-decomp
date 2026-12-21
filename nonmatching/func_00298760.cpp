#include "game_task_layouts.hpp"

extern "C" GameTaskObject* func_0013F470();
extern "C" void func_0013F530();
extern "C" void func_0013F4A0(int32_t channel, int32_t value);
extern "C" int32_t func_001319B0();
extern "C" uint32_t func_00149BF0(uint32_t* table, int32_t selector, uint32_t mode);
extern "C" void func_0027DAF0(GameLeafObject298760* object);
extern "C" void func_0027DB10(GameLeafObject298760* object);
extern "C" int32_t func_0027DC60(GameLeafObject298760* object, uint32_t value);
extern "C" void func_0027DAE0(GameLeafObject298760* object, int32_t enabled);

extern "C" int32_t func_00298760(GameLeafObject298760* object)
{
    GameTaskObject* state = func_0013F470();
    if (state->value_498 == 0) {
        func_0013F530();
    } else if ((state->flags_4BC & 1) != 0) {
        func_0013F4A0(0x304, 0xffff);
        func_0013F4A0(0x308, 0xffff);
    } else {
        object->counter_84 = static_cast<int16_t>((object->counter_84 + 1) % 5);
        if (object->counter_84 == 0) {
            int32_t choice = func_001319B0() % 3;
            uint32_t mode = choice == 2 ? 3u : (choice == 1 || choice == 0 ? 1u : 3u);
            object->value_80 = func_00149BF0(&state->value_28C, 0, mode);
        }
        if ((state->flags_484 & 3) == 0) {
            func_0027DAF0(object);
            if (func_0027DC60(object, object->value_80) != 0) {
                int32_t random = func_001319B0();
                uint32_t bit = static_cast<uint32_t>(random) & 1;
                if (random < 0 && bit != 0) bit -= 2;
                func_0027DAE0(object, bit == 0 ? 1 : 0);
                func_0027DC60(object, object->value_80);
            }
        } else {
            func_0027DB10(object);
        }
    }
    return 0;
}
