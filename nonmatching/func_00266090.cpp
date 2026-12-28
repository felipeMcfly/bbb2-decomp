#include "game_leaf_task_record.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" {
int32_t func_002600F0(GameLeafTaskRecord*, uint32_t);
int32_t func_00276BD0(GameLeafTaskRecord*);
uint32_t func_002597F0(GameLeafTaskRecord*);
void func_00291940(uint32_t, uint32_t, sceVu0FVECTOR, uint32_t, uint32_t);
uint32_t func_00256670(uint32_t, uint32_t, uint32_t);
#ifndef _WIN64
void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
float func_00124200(const sceVu0FVECTOR, const sceVu0FVECTOR);
float func_00122C80(const sceVu0FVECTOR, const sceVu0FVECTOR);
void func_00123FF0(uint32_t, sceVu0FVECTOR, const sceVu0FVECTOR);
void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
void func_0025EE30(GameLeafTaskRecord*, uint32_t);
void func_0025EE20(GameLeafTaskRecord*);
void func_0025B440(GameLeafTaskRecord*);
void func_0027EF30(uint32_t, int32_t, uint32_t, uint32_t);
void func_00267800(GameLeafTaskRecord*, sceVu0FVECTOR);
int32_t func_00266FC0(GameLeafTaskRecord*, uint32_t, int32_t, uint32_t,
                      uint32_t, uint32_t, uint32_t, uint32_t, int32_t, uint32_t);
}

extern "C" int32_t func_00266090(GameLeafTaskRecord* task, int32_t parameter)
{
    uint32_t animation;
    uint32_t mode;
    float amount;
    sceVu0FVECTOR direction;
    sceVu0FVECTOR* position = (sceVu0FVECTOR*)((uint8_t*)task + 0xF0);
    uint8_t* raw = (uint8_t*)task;
    int32_t result;

    if (raw[0x27E] != 1) {
        if (raw[0x27E] != 0)
            goto finish;
        switch (task->flags_484 & 3) {
        case 1: return func_002600F0(task, 0x2003);
        case 2: return func_002600F0(task, 0x2004);
        }
        if (task->flags_48C & 1)
            task->flags_485 = (uint8_t)((task->flags_485 & 0xF7) | 8);
        task->flags_48C = (uint8_t)((task->flags_48C & 0xFE) | 1);
        func_00124C48(*(float*)(raw + 0x3F0), 0.0f, *(float*)(raw + 0x3F8), direction);
        if (func_00124200(direction, direction) <= 0.0f)
            direction[2] = 1.0f;
        if (func_00122C80(*position, direction) < 0.0f) {
            func_00123FF0(0xBF800000, *position, direction);
            task->unknown_48E &= (uint8_t)~0x20;
        } else {
            func_00123F20(*position, *position, direction);
            task->unknown_48E = (uint8_t)((task->unknown_48E & 0xDF) | 0x20);
        }
        func_00123FF0(func_00256670(bleach::pc::ee_address(task->resource()), 0x250, 0),
                      task->vector_130, direction);
        mode = (task->flags_484 & 0xF) >> 2;
        animation = mode == 0 ? 0x252 : (mode < 2 ? 0x290 : (mode < 3 ? 0x291 : 0x292));
        amount = -(float)func_00256670(bleach::pc::ee_address(task->resource()), animation, 0);
        if (raw[0x4BD] & 0x80) amount *= 1.2f;
        task->vector_130[1] = amount;
        if (parameter != 0) {
            task->vector_130[0] = 0.0f;
            task->vector_130[2] = 0.0f;
        }
        func_0025EE30(task, (task->unknown_48E & 0x80) ? 0x8017 : 0x8016);
        ++raw[0x27E];
    }
    if (task->vector_130[1] <= 0.0f || (task->flags_48C & 0x40)) {
        result = func_00276BD0(task);
        if (result == 0) {
            func_0025EE20(task);
            task->vector_130[0] *= (float)func_00256670(bleach::pc::ee_address(task->resource()), 0x251, 0);
            task->vector_130[2] *= (float)func_00256670(bleach::pc::ee_address(task->resource()), 0x251, 0);
            task->vector_130[1] += (float)func_00256670(bleach::pc::ee_address(task->resource()), 0x253, 0);
            func_00123F20(*position, *position, task->vector_130);
            return 0;
        }
        return func_002600F0(task, 0x13);
    }

    func_00291940(0x428C0000, func_002597F0(task), *position, 0, 0x80);
    task->flags_48C = (uint8_t)((task->flags_48C & 0xFE) | 1);
    func_00124C48(*(float*)(raw + 0x3F0), 0.0f, *(float*)(raw + 0x3F8), direction);
    if (func_00124200(direction, direction) <= 0.0f)
        direction[2] = 1.0f;
    if (func_00122C80(*position, direction) < 0.0f) {
        func_00123FF0(0xBF800000, *position, direction);
        task->unknown_48E &= (uint8_t)~0x20;
    } else {
        func_00123F20(*position, *position, direction);
        task->unknown_48E = (uint8_t)((task->unknown_48E & 0xDF) | 0x20);
    }
    func_00123FF0(func_00256670(bleach::pc::ee_address(task->resource()), 0x250, 0),
                  task->vector_130, direction);
    mode = (task->flags_484 & 0xF) >> 2;
    animation = mode == 0 ? 0x252 : (mode < 2 ? 0x290 : (mode < 3 ? 0x291 : 0x292));
    task->vector_130[1] = (float)func_00256670(bleach::pc::ee_address(task->resource()), animation, 0);
    if (task->flags_485 & 0x10) task->vector_130[1] *= 0.7f;
    if (raw[0x4BD] & 0x80) task->vector_130[1] *= 1.2f;
    if (parameter != 0) task->vector_130[1] = 0.0f;
    func_0025EE30(task, (task->unknown_48E & 0x80) ? 0x8017 : 0x8016);
    func_0025B440(task);
    func_0027EF30((task->flags_4BE & 0x40) ? 0xC : 1,
                  (int32_t)task->value_290 + 0x10, 0, 0);
    func_00267800(task, task->vector_130);
    ++raw[0x27E];
finish:
    return func_00266FC0(task, 2, parameter, 0x253, 0x254, 0x255, 0, 1, -1, 8) != 0;
}
