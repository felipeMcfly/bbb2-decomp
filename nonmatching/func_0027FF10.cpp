#include "game_task_layouts.hpp"
extern "C" void func_00124180(void*, float, float, float);
extern "C" void func_001460C0(void*);
extern "C" void func_0027FF10(GameTaskTransformObject27FF10* object)
{
    uint32_t i, j;
    for (i = 0; i < 4; ++i)
        for (j = 0; j < 4; ++j) object->matrix_40[i][j] = object->source_matrix_80[i][j];
    func_00124180(
        object->matrix_40,
        *reinterpret_cast<const float*>(static_cast<uintptr_t>(object->source_08 + 0x50u)),
        *reinterpret_cast<const float*>(static_cast<uintptr_t>(object->source_08 + 0x54u)),
        *reinterpret_cast<const float*>(static_cast<uintptr_t>(object->source_08 + 0x58u)));
    const uint32_t destination_address = object->destination_04;
    if (destination_address == 0) return;
    sceVu0FMATRIX* const destination = reinterpret_cast<sceVu0FMATRIX*>(static_cast<uintptr_t>(destination_address + 0x10u));
    for (i = 0; i < 4; ++i)
        for (j = 0; j < 4; ++j) (*destination)[i][j] = object->matrix_40[i][j];
    func_001460C0(reinterpret_cast<void*>(destination_address));
}
