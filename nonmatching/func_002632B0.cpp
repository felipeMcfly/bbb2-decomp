#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_002600F0(GameTaskObject*, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR*, float, float, float);
#endif
extern "C" float func_00124200(const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" int func_00276BD0(GameTaskObject*);
extern "C" void func_0025EE20(GameTaskObject*);
extern "C" float func_00256670(uint32_t, uint32_t, uint32_t);
extern "C" void func_00123F20(const sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" int func_00277AC0(GameTaskObject*);
extern "C" uint64_t func_002C67B0(uint16_t);
extern "C" float func_00131960();
extern "C" uint64_t func_001319B0();

extern "C" int32_t func_002632B0(GameTaskObject* task)
{
    uint8_t* raw = reinterpret_cast<uint8_t*>(task);
    if (task->state_27E != 1) {
        if (task->state_27E != 0) { task->flags_4BF = (task->flags_4BF & 0xDF) | 0x20; return 0; }
        if ((task->flags_48F & 0x20) != 0) return func_002600F0(task, 0x201C);
        *reinterpret_cast<uint8_t*>(raw+0x484) &= 0xFC;
        func_00124C48(reinterpret_cast<sceVu0FVECTOR*>(raw+0xA60), *reinterpret_cast<float*>(raw+0x3F0), 0.0f, *reinterpret_cast<float*>(raw+0x3F8));
        if (func_00124200(*reinterpret_cast<sceVu0FVECTOR*>(raw+0xA60), *reinterpret_cast<sceVu0FVECTOR*>(raw+0xA60)) <= 0.0f) *reinterpret_cast<sceVu0FVECTOR*>(raw+0xA60)[3] = 1.0f;
        func_00123FF0(0.0f, reinterpret_cast<sceVu0FVECTOR*>(raw+0xA60), reinterpret_cast<const sceVu0FVECTOR*>(raw+0xA60));
        func_0025EE30(task, 0x8019);
        task->value_A48 = *reinterpret_cast<uint16_t*>(raw+0x20) < 6 ? (6 - (*reinterpret_cast<uint16_t*>(raw+0x20) - 1)) * 0x1E : 0x2D;
        task->value_A4C = 0;
        ++task->state_27E;
    }
    if (func_00276BD0(task) != 0) return func_002600F0(task, 0x13);
    if (reinterpret_cast<uint8_t*>(task->owner())[0xA5] == 0) { func_0025EE20(task); task->value_A4C = 0; }
    else task->value_A4C = 0;
    uint8_t b = task->flags_48C;
    if ((b & 1) == 0) { if ((b & 0x80) != 0) task->flags_48C = (b & 0xFE) | 1; }
    else if ((task->flags_48C & 0x80) == 0) task->flags_48C &= 0xFE;
    if ((task->flags_48C & 1) != 0) *reinterpret_cast<sceVu0FVECTOR*>(raw+0xA60)[0] += func_00256670(task->value_2DC,0x30A,0);
    *reinterpret_cast<sceVu0FVECTOR*>(raw+0xA60)[0] *= func_00256670(task->value_2DC,0x201,0);
    *reinterpret_cast<sceVu0FVECTOR*>(raw+0xA60)[2] *= func_00256670(task->value_2DC,0x201,0);
    func_00123F20(*reinterpret_cast<sceVu0FVECTOR*>(raw+0xF0), *reinterpret_cast<sceVu0FVECTOR*>(raw+0xF0), *reinterpret_cast<sceVu0FVECTOR*>(raw+0xA60));
    if (static_cast<int32_t>(task->value_A48) < 1) return func_002600F0(task, func_00277AC0(task) == 0 ? 2 : 9);
    uint64_t keys = func_002C67B0(task->value_00C);
    int32_t count = 0;
    if (keys & 0x80) count += 2; if (keys & 0x40) count += 2; if (keys & 0x400) count += 2;
    if (keys & 1) count += 3; if (keys & 2) count += 3; if (keys & 4) count += 3; if (keys & 8) count += 3;
    task->value_A4C = count; task->value_A48 -= count;
    if (count == 0) { *reinterpret_cast<float*>(raw+0x384) = 0; *reinterpret_cast<float*>(raw+0x38C) = 0; }
    else {
        *reinterpret_cast<float*>(raw+0x384) = func_00131960() * ((task->value_A48 & 1) ? -0.2f : 0.2f);
        *reinterpret_cast<float*>(raw+0x38C) = func_00131960() * ((func_001319B0() & 1) ? -0.2f : 0.2f);
    }
    --task->value_A48;
    task->flags_4BF = (task->flags_4BF & 0xDF) | 0x20;
    return 0;
}
