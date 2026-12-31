#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" void func_00124200(void*, const void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" int32_t func_0025EE30(void*, uint32_t);
extern "C" int32_t func_00277AC0(void*);
extern "C" int32_t func_002CB350(uint32_t);
extern "C" int32_t func_002600F0(void*, uint32_t);
extern "C" void func_00279100(uint32_t, void*, void*);
extern "C" int32_t func_0025EE20(void*);

extern "C" int32_t func_00268910(GameLeafActorTaskWave* task)
{
    int8_t state = task->state_27E;
    uint8_t scratch[16];
    if (state != 1) {
        if (state != 0) return 0;
        task->flags_4C0 = (task->flags_4C0 & 0xBF) | 0x40;
        task->flags_48C &= 0xFE;
        func_00123EF0(task->transform_A60, task->transform_F0, task->vector_670);
        func_00124200(task->transform_A60, task->transform_A60);
        func_00123FF0(0x1.4000000000000p+3f, task->transform_A60, task->transform_A60);
        func_00123F20(task->transform_A60, task->vector_670, task->transform_A60);
        func_0025EE30(task, 0x802E);
        task->counter_A48 = 0;
        ++task->state_27E;
    }
    task->flags_4BC = (task->flags_4BC & 0x7F) | 0x80;
    int32_t result = func_00277AC0(task);
    if (result != 0) return func_002600F0(task, 9);
    int32_t other = func_002CB350(task->resource_688);
    if (other == 0) return func_002600F0(task, 2);
    uint16_t mode = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(other) + 0x27A);
    if (mode != 0x14 && mode != 0x15) return func_002600F0(task, 2);
    func_00279100(0x3ECCCCCD, task, task->vector_660);
    func_00123EF0(scratch, task->transform_A60, task->transform_F0);
    func_00123FF0(0x1.0000000000000p-1f, scratch, scratch);
    func_00123F20(task->transform_F0, task->transform_F0, scratch);
    task->flags_4B9 = (task->flags_4B9 & 0xFB) | 4;
    result = func_0025EE20(task);
    if (task->counter_A48 >= 0x2D) func_00123EF0(task->vector_3F0, task->transform_F0, task->vector_670);
    ++task->counter_A48;
    if (result == 0) return 0;
    return func_002600F0(task, 1);
}
