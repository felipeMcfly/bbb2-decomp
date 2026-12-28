#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" uint32_t func_0013F470(void);
extern "C" uint32_t func_00131960(void);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR*, float, float, float);
#endif
extern "C" void func_00123360(sceVu0FVECTOR*, int16_t);
extern "C" void func_00124100(const sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123F20(const sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" uint32_t global_00296870[];
extern "C" uint32_t global_002969E0[];
extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);

extern "C" uint32_t func_00296A80(GameLeafObject314570* object)
{
    uint8_t* b = reinterpret_cast<uint8_t*>(object);
    uint32_t context = func_0013F470();
    uint8_t* c = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(context));
    if (b[0] == c[0x2C])
        b[0x51] = 1;

    int16_t rotation = 0;
    for (uint32_t i = 0; i < b[0x34]; ++i) {
        sceVu0FVECTOR random_vector;
        sceVu0FVECTOR rotation_matrix;
        sceVu0FVECTOR output;
        const float random = static_cast<float>(func_00131960());
        func_00124C48(&random_vector, 0.0f, 0.0f, random * 10.0f + 10.0f);
        func_00123360(&rotation_matrix, static_cast<int16_t>((0x1000 / b[0x34]) * i));
        func_00124100(&output, &random_vector, &rotation_matrix);
        func_00123F20(&output, &output,
            reinterpret_cast<const sceVu0FVECTOR*>(b + 0x10));
        uint32_t created = func_0013F9F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_00296870)), 0x270, 0x240, 0x309, 2, 6);
        if (created != 0) {
            uint8_t* effect = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(created));
            *reinterpret_cast<float*>(effect + 0x200) = 1.0f;
            *reinterpret_cast<float*>(effect + 0x214) = 1.0f;
            *reinterpret_cast<float*>(effect + 0x228) = 1.0f;
            for (uint32_t lane = 0; lane < 4; ++lane)
                (*reinterpret_cast<sceVu0FVECTOR*>(effect + 0x230))[lane] = output[lane];
            *reinterpret_cast<int16_t*>(effect + 0x268) = rotation;
        }
        rotation = static_cast<int16_t>(rotation + 5);
    }
    for (uint32_t lane = 0; lane < 4; ++lane)
        (*reinterpret_cast<sceVu0FVECTOR*>(b + 0x40))[lane] =
            (*reinterpret_cast<sceVu0FVECTOR*>(b + 0x10))[lane];
    func_0013F5A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_002969E0)));
    return 0;
}
