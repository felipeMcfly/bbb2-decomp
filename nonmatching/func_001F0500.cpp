#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00123F20(void*, const void*, void*);
extern "C" void func_00123918(void*, const void*, void*);
extern "C" void func_00124C38(void*, const void*);

extern "C" void func_001F0500(const sceVu0FVECTOR position,
                                const sceVu0FVECTOR first_vector,
                                const sceVu0FVECTOR second_vector,
                                uint32_t value_60,
                                uint32_t value_64,
                                uint32_t value_68,
                                uint32_t value_6C,
                                uint32_t value_70)
{
    sceVu0FVECTOR temporary;
    uint8_t* const task = static_cast<uint8_t*>(
        func_0013F9F0(0x001F03C0u, 0x220u, 0x240u, 0x309u, 2u, 0u));
    if (task == 0) {
        return;
    }

    sceVu0FVECTOR* task_position = reinterpret_cast<sceVu0FVECTOR*>(task + 0x80);
    sceVu0FVECTOR* task_first = reinterpret_cast<sceVu0FVECTOR*>(task + 0x40);
    sceVu0FVECTOR* task_second = reinterpret_cast<sceVu0FVECTOR*>(task + 0x50);
    for (int32_t i = 0; i < 4; ++i) {
        (*task_position)[i] = position[i];
        (*task_first)[i] = first_vector[i];
        (*task_second)[i] = second_vector[i];
    }
    *reinterpret_cast<uint32_t*>(task + 0x60) = value_60;
    *reinterpret_cast<uint32_t*>(task + 0x64) = value_64;
    *reinterpret_cast<uint32_t*>(task + 0x68) = value_68;
    *reinterpret_cast<uint32_t*>(task + 0x6C) = value_6C;
    *reinterpret_cast<uint32_t*>(task + 0x70) = value_70;

    func_00123F20(temporary, position, task + 0x40);
    func_00123918(task, position, temporary);
    func_00124C38(task, position);
}
