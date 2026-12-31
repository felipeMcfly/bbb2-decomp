#include "pc_runtime_memory.hpp"
// Provisional reconstruction from work/current_wave_slice.tsv.
#include "ee_vu0_types.hpp"

extern "C" int32_t func_001E00C0(void* object);

typedef int32_t (*GameTaskCallback)(void* object);

extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);
extern "C" float func_00131960(void);
extern "C" void func_00124200(sceVu0FVECTOR* output,
                                const sceVu0FVECTOR* input);
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* input);
extern "C" void func_00123F20(sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* point,
                               const sceVu0FVECTOR* normal);
extern "C" void func_00123918(void* task, const sceVu0FVECTOR* point,
                               const sceVu0FVECTOR* delta);
extern "C" void func_00124C38(void* task, const sceVu0FVECTOR* point);

extern "C" void func_001E01E0(const sceVu0FVECTOR* position,
                               const sceVu0FVECTOR* direction,
                               int32_t value_60, int32_t value_64,
                               int32_t value_68, int32_t value_6C,
                               int32_t value_70)
{
    void* const task = bleach::pc::ee_data_pointer<uint8_t>(func_0013F9F0(0x001E00C0u, 0x200u, 0x240u,
                                     0x309u, 2u, 6u));
    if (task == 0) {
        return;
    }

    sceVu0FVECTOR* const task_position =
        reinterpret_cast<sceVu0FVECTOR*>(static_cast<uint8_t*>(task) + 0x50);
    for (int i = 0; i < 4; ++i) {
        (*reinterpret_cast<sceVu0FVECTOR*>(static_cast<uint8_t*>(task) + 0x40))[i] =
            (*position)[i];
    }
    func_00124200(task_position, direction);
    const float scale = func_00131960() * 1.5f + 2.5f;
    func_00123FF0(scale, task_position, task_position);

    *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(task) + 0x60) = value_60;
    *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(task) + 0x64) = value_64;
    *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(task) + 0x68) = value_68;
    *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(task) + 0x6C) = value_6C;
    *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(task) + 0x70) = value_70;

    sceVu0FVECTOR delta;
    func_00123F20(&delta, position, task_position);
    func_00123918(task, position, &delta);
    func_00124C38(task, position);
}
