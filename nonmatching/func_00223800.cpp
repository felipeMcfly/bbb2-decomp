#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);
extern "C" void func_00124200(void*, const sceVu0FMATRIX*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123F20(void*, const sceVu0FVECTOR*, void*);
extern "C" void func_00123918(void*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00124C38(void*, const sceVu0FVECTOR*);
extern "C" uint8_t global_002236E0[];

extern "C" void func_00223800(const sceVu0FVECTOR* position,
                                const sceVu0FMATRIX* orientation,
                                uint32_t value_70, uint32_t value_74,
                                uint32_t value_78, uint32_t value_7C,
                                uint32_t* clear_word)
{
    uint8_t* task = static_cast<uint8_t*>(func_0013F9F0(
        global_002236E0, 0x2A0u, 0x240u, 0x309u, 2u, 6u));
    if (task == 0) {
        return;
    }
    *reinterpret_cast<const sceVu0FVECTOR**>(task + 0x40) = position;
    for (int i = 0; i < 4; ++i) {
        *reinterpret_cast<float*>(task + 0x50 + i * 4) = (*position)[i];
    }
    func_00124200(task + 0x60, orientation);
    func_00123FF0(6.0f, task + 0x60, task + 0x60);
    *reinterpret_cast<uint32_t*>(task + 0x70) = value_70;
    *reinterpret_cast<uint32_t*>(task + 0x74) = value_74;
    *reinterpret_cast<uint32_t*>(task + 0x78) = value_78;
    *reinterpret_cast<uint32_t*>(task + 0x7C) = value_7C;
    *reinterpret_cast<uint32_t*>(task + 0x80) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(clear_word));
    *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t**>(task + 0x80)) = 0;
    sceVu0FVECTOR temporary;
    func_00123F20(&temporary, position, task + 0x60);
    func_00123918(task, &temporary, position);
    func_00124C38(task, position);
}
