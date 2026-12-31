#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_0013F470();
extern "C" int32_t func_0027C1A0(const void*);
extern "C" int16_t func_002C3B30(uint32_t);
extern "C" float func_0026DCF0(uint32_t, int32_t, float);
extern "C" void func_0013F530();
extern "C" void func_00123FF0(float, sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" int32_t func_00149F30(void*, const void*, const void*, uint32_t, void*, uint32_t);
extern "C" void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_001241C8(sceVu0FMATRIX);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" void func_00123918(sceVu0FMATRIX, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00124090(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FMATRIX);
extern "C" void func_00124C38(sceVu0FMATRIX, const sceVu0FVECTOR);

extern "C" int32_t func_002D24E0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    sceVu0FVECTOR temporary, direction;
    sceVu0FMATRIX matrix;
    uint32_t global = func_0013F470();
    if (*reinterpret_cast<int16_t*>(bytes + 0x200) != func_002C3B30(global) ||
        func_0027C1A0(bytes + 0x80) != 0) {
        func_0013F530();
        return 0;
    }
    uint8_t mode = bytes[0x54];
    uint16_t frame = *reinterpret_cast<uint16_t*>(bytes + 0x50);
    float amount = *reinterpret_cast<float*>(bytes + 0x58);
    if (mode == 0) {
        amount += 10.0f;
        if (amount > 100.0f) amount = 100.0f;
        *reinterpret_cast<float*>(bytes + 0x58) = amount;
        if (frame++ >= 10) { frame = 0; ++bytes[0x54]; }
        if (amount - (amount / 20.0f) * 4.0f >= 0.0f) {
            func_00123FF0(amount, temporary, reinterpret_cast<float*>(bytes + 0x30));
            if (func_00149F30(matrix, reinterpret_cast<const void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(bytes + 4))), temporary,
                              0xA80, nullptr, 1) != 0) {
                frame = 0;
                ++bytes[0x54];
            }
        }
    } else if (mode == 1) {
        if (frame++ >= 10) {
            frame = 0;
            *reinterpret_cast<uint32_t*>(bytes + 0x5C) = *reinterpret_cast<uint32_t*>(bytes + 0x58);
            ++bytes[0x54];
        }
        amount = *reinterpret_cast<float*>(bytes + 0x58);
    } else if (mode == 2) {
        amount = func_0026DCF0(*reinterpret_cast<uint32_t*>(bytes + 0x5C), 0,
                               (float)frame / 8.0f);
        *reinterpret_cast<float*>(bytes + 0x58) = amount;
        if (frame++ >= 8) { func_0013F530(); return 0; }
    }
    *reinterpret_cast<uint16_t*>(bytes + 0x50) = frame;
    func_00123FF0(amount, temporary, reinterpret_cast<float*>(bytes + 0x30));
    func_00123F20(reinterpret_cast<float*>(bytes + 0x10), reinterpret_cast<float*>(bytes + 0x10),
                  temporary);
    func_001241C8(reinterpret_cast<float(*)[4]>(bytes + 100));
    *reinterpret_cast<float*>(bytes + 100 + 0x38) *= amount / 18.0f;
    func_00124C48(0.0f, 0.0f, 0.0f, direction);
    func_00123FF0(-1.0f, temporary, reinterpret_cast<float*>(bytes + 0x30));
    func_00123918(matrix, direction, temporary);
    func_00124090(reinterpret_cast<float*>(bytes + 100) + 4,
                  reinterpret_cast<float*>(bytes + 100) + 4, matrix);
    func_00124C38(reinterpret_cast<float(*)[4]>(bytes + 100),
                  reinterpret_cast<float*>(bytes + 4));
    return 0;
}
