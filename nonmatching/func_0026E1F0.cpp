#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" uint32_t func_0025EE20(GameTaskObject*);
extern "C" uint32_t func_00245860();
extern "C" void func_0025BB00(GameTaskObject*, void*, const void*);
extern "C" void func_0025C620(GameTaskObject*, const void*);
extern "C" void func_00123360(void*, int16_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" void func_00124100(void*, const void*, const void*);
extern "C" void func_00234AE0(float, uint8_t);
extern "C" void func_001484E0(float, float, float, float, uint32_t);
extern "C" void func_001484C0(float, float, float, float, uint32_t);
extern "C" uint32_t func_0025E940(GameTaskObject*, uint32_t, uint32_t);
extern "C" uint32_t func_002600F0(GameTaskObject*, uint32_t);

extern "C" uint32_t func_0026E1F0(GameTaskObject* task) {
    uint8_t* b = reinterpret_cast<uint8_t*>(task);
    if (task->state_27E != 1) {
        if (task->state_27E != 0) {
            b[0x4BE] = static_cast<uint8_t>((b[0x4BE] & 0xBF) | 0x40);
            return 0;
        }
        func_0025EE30(task, 0);
        b[0x48C] &= 0xFE;
        b[0x48C] &= 0xFD;
        if (func_00245860() != 0)
            func_0025BB00(task, b + 0xF0, b + 0x30);
        else
            for (int i = 0; i != 4; ++i) *reinterpret_cast<float*>(b + 0xF0 + i * 4) =
                *reinterpret_cast<float*>(b + 0x30 + i * 4);
        for (int i = 0; i != 4; ++i) *reinterpret_cast<float*>(b + 0x100 + i * 4) =
            *reinterpret_cast<float*>(b + 0xF0 + i * 4);
        uint8_t matrix[64];
        func_00123360(matrix, *reinterpret_cast<int16_t*>(b + 0x40));
        func_00124C48(0.0f, 0.0f, -1.0f, b + 0x110);
        func_00124100(b + 0x110, b + 0x110, matrix);
        func_00124C48(0.0f, 1.0f, 0.0f, b + 0x120);
        func_00234AE0(1.0f, b[0x238]);
        ++task->state_27E;
    }
    func_0025EE20(task);
    --b[0x238];
    if (b[0x238] == 0) {
        if (func_00245860() != 0) {
            func_0025BB00(task, b + 0xF0, b + 0x30);
            func_0025C620(task, b + 0xF0);
        } else func_0025C620(task, b + 0x30);
        uint8_t matrix[64];
        func_00123360(matrix, *reinterpret_cast<int16_t*>(b + 0x40));
        func_00124C48(0.0f, 0.0f, -1.0f, b + 0x110);
        func_00124100(b + 0x110, b + 0x110, matrix);
        func_00124C48(0.0f, 1.0f, 0.0f, b + 0x120);
        if ((b[0x48F] & 0x80) != 0) {
            func_001484E0(1.0f, 1.0f, 1.0f, 1.0f, task->value_290);
            func_001484C0(1.0f, 1.0f, 1.0f, 1.0f, task->value_290);
            func_0025E940(task, 1, 0x36);
            func_002600F0(task, 1);
        } else {
            b[0x494] = static_cast<uint8_t>((b[0x494] & 0xDF) | 0x20);
            b[0x238] = 0;
            func_002600F0(task, 0x2005);
        }
        return 0;
    }
    b[0x4BC] = static_cast<uint8_t>((b[0x4BC] & 0xFE) | 1);
    func_001484E0(1.0f, 1.0f, 1.0f, 0.0f, task->value_290);
    func_001484C0(1.0f, 1.0f, 1.0f, 0.0f, task->value_290);
    b[0x4BD] = static_cast<uint8_t>((b[0x4BD] & 0xBF) | 0x40);
    b[0x4BC] = static_cast<uint8_t>((b[0x4BC] & 0xF7) | 8);
    b[0x4B9] = static_cast<uint8_t>((b[0x4B9] & 0xFB) | 4);
    b[0x4BA] = static_cast<uint8_t>((b[0x4BA] & 0xBF) | 0x40);
    b[0x4BE] = static_cast<uint8_t>((b[0x4BE] & 0xBF) | 0x40);
    return 0;
}
