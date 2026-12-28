#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_record_2fb.hpp"

struct GameLeafOwner2FB440 {
    uint32_t value_00; float fallback_04; uint8_t pad_08_0B[4];
    uint32_t count_0C; float* values_10;
};
extern "C" void func_0030BA40(uint32_t resource, uint16_t index);
extern "C" void func_0030B3B0(uint32_t resource, uint32_t mode);
extern "C" void func_00124180(float x, float y, float z, sceVu0FVECTOR output);
extern "C" void func_001460C0(void* object);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR output);
#endif
extern "C" sceVu0FVECTOR* func_002D7D10(void* context, uint32_t kind, uint32_t index);
extern "C" void func_001240D0(sceVu0FMATRIX output, const sceVu0FMATRIX first,
                               const sceVu0FMATRIX second);
extern "C" void func_00123EF0(sceVu0FMATRIX output, const sceVu0FMATRIX first,
                               const sceVu0FMATRIX second);
extern "C" void func_00123FF0(float angle, sceVu0FMATRIX output,
                               const sceVu0FMATRIX input);
extern "C" void func_00123F20(sceVu0FMATRIX output, const sceVu0FMATRIX first,
                               const sceVu0FMATRIX second);

extern "C" void func_002FB440(const GameLeafOwner2FB440* owner,
                               GameLeafObject2FB770* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    const float* source = *reinterpret_cast<const float* const*>(
        reinterpret_cast<const uint8_t*>(owner) + 0x20);
    sceVu0FVECTOR* output = *reinterpret_cast<sceVu0FVECTOR**>(bytes + 0x90);
    for (int row = 0; row != 4; ++row)
        for (int column = 0; column != 4; ++column)
            output[1 + row][column] = source[row * 4 + column];
    if (object->value_AA != *reinterpret_cast<int16_t*>(bytes + 0xAA)) {
        object->value_AA = *reinterpret_cast<int16_t*>(bytes + 0xAA);
        func_0030BA40(*reinterpret_cast<uint32_t*>(bytes + 0x94),
                      *reinterpret_cast<uint16_t*>(bytes + 0xAA));
    }
    if (object->value_AA != -1)
        func_0030B3B0(*reinterpret_cast<uint32_t*>(bytes + 0x94), 0);
    float angle = object->value_AC;
    func_00124180(angle, angle, angle, output[1]);
    func_001460C0(output);
    float accumulated = object->value_B0;
    for (uint32_t index = 0; index < owner->count_0C; ++index) {
        sceVu0FMATRIX temporary;
        float rotation = owner->values_10 == 0
            ? owner->fallback_04
            : owner->values_10[index];
        func_00124C48(0.0f, 0.0f, -rotation, temporary[0]);
        sceVu0FVECTOR* matrix = func_002D7D10(bytes + 0x8C, 0, index);
        func_001240D0(temporary, temporary, reinterpret_cast<const float (*)[4]>(matrix));
        sceVu0FVECTOR* first_matrices = *reinterpret_cast<sceVu0FVECTOR**>(bytes + 0x40);
        sceVu0FVECTOR* second_matrices = *reinterpret_cast<sceVu0FVECTOR**>(bytes + 0x44);
        func_00123EF0(temporary, temporary,
                      reinterpret_cast<const float (*)[4]>(first_matrices + index * 4));
        func_00123FF0(accumulated, temporary, temporary);
        float next = (accumulated + object->value_B4) * object->value_B8;
        func_00123F20(reinterpret_cast<float (*)[4]>(second_matrices + index * 4),
                      reinterpret_cast<const float (*)[4]>(second_matrices + index * 4),
                      temporary);
        accumulated = next;
    }
}
