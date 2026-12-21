#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_00277AC0();
extern "C" int32_t func_002600F0(void*, int32_t);
extern "C" int32_t func_0025EE20(void*);
extern "C" void func_0025EE30(void*, int32_t);
extern "C" uint8_t func_00256910(uint32_t, int32_t, int32_t);
extern "C" int32_t func_00276BD0(void*);
extern "C" int32_t func_00266AA0(void*, int32_t);

extern "C" int32_t func_00265220(GameLeafObject267B0* task)
{
    if (func_00277AC0() != 0 && (task->flags_48F & 0x20) == 0 && (reinterpret_cast<uint8_t*>(task)[0x485] & 0x20) == 0)
        return func_002600F0(task, 9);
    if (task->state_27E != 1) {
        if (task->state_27E != 0) return func_00266AA0(task, 2);
        if ((task->flags_48F & 0x20) != 0 && task->value_498 != 0) {
            *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(task) + 0x27C) =
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(task) + 0x27A);
            return func_002600F0(task, 0x1A);
        }
        func_0025EE30(task, 0x8026);
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(task) + 0xA48) = 0;
        ++task->state_27E;
    }
    if (func_00277AC0() != 0) return func_002600F0(task, 0x200E);
    int32_t ready = func_0025EE20(task);
    if (*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(task) + 0xA48) > 0x2C) {
        uint8_t value = func_00256910(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(task) + 0x2DC), 0x273, 0);
        reinterpret_cast<uint8_t*>(task)[0x48E] = static_cast<uint8_t>((reinterpret_cast<uint8_t*>(task)[0x48E] & 0xDF) | 0x20);
        reinterpret_cast<uint8_t*>(task)[0x236] = value;
        task->flags_484 = static_cast<uint8_t>((task->flags_484 & 0xFC) | 2);
        reinterpret_cast<uint8_t*>(task)[0x489] = static_cast<uint8_t>((reinterpret_cast<uint8_t*>(task)[0x489] & 0xBF) | 0x40);
    }
    ++*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(task) + 0xA48);
    if (ready == 0) {
        if ((task->flags_48F & 0x20) != 0 || (reinterpret_cast<uint8_t*>(task)[0x485] & 0x20) != 0)
            task->flags_4BA = static_cast<uint8_t>((task->flags_4BA & 0xBF) | 0x40);
        else if (func_00276BD0(task) != 0)
            return func_002600F0(task, 0x13);
        return 0;
    }
    ++task->state_27E;
    return func_00266AA0(task, 2);
}
