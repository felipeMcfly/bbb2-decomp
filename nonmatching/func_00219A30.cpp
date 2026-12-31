#include "ee_integer_types.hpp"

extern "C" void* func_001517F0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00152700(uint32_t);
extern "C" void func_00152780(uint32_t, uint32_t, uint32_t);
extern "C" void func_001527E0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_001537C0(uint32_t, uint32_t);
extern "C" void func_001540F0(float, void*);
extern "C" void func_00154120(void*, float, float);
extern "C" uint32_t func_001564F0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_0021B300(uint32_t);
extern "C" uint32_t func_001B3040(uint32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" const uint32_t global_0032D790[];

extern "C" void func_00219A30(uint32_t* state)
{
    uint32_t object = state[0];
    void* handle = func_001517F0(object, 0, 0x0D);
    func_001540F0(static_cast<float>(state[4] * 0x30), handle);

    uint32_t index = func_001564F0(object, 0, 0);
    uint32_t copied[36];
    for (uint32_t i = 0; i < 36; ++i)
        copied[i] = global_0032D790[i];
    uint32_t item = func_0021B300(copied[index]);
    void* node = func_001517F0(object, 0, 0x14);
    func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)), item + 0x1B);
    node = func_001517F0(object, 0, 0x15);
    func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)), item + 0x3F);

    index = func_001564F0(object, 0, 1);
    for (uint32_t i = 0; i < 36; ++i)
        copied[i] = global_0032D790[i];
    item = func_0021B300(copied[index]);
    node = func_001517F0(object, 0, 0x16);
    func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)), item + 0x1B);
    node = func_001517F0(object, 0, 0x17);
    func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)), item + 0x3F);

    index = func_001564F0(object, 0, 2);
    node = func_001517F0(object, 0, 0x0E);
    func_00154120(node, static_cast<float>(index * 0x80 + 0x20), -20.0f);
    index = func_001564F0(object, 0, 3);
    node = func_001517F0(object, 0, 0x0F);
    func_00154120(node, static_cast<float>(index * 0x50 + 0x10), 28.0f);

    if (state[4] != state[5]) {
        uint32_t handle = func_001B3040(0);
        handle = func_00137D70(handle);
        func_001527E0(state[3], handle, state[4]);
        uint32_t count = func_00152700(state[3]);
        uint32_t adjustment = 0x94 - (count * 10);
        func_00152780(state[3], 0xFFFFFF00, adjustment);
        state[5] = state[4];
    }
}
