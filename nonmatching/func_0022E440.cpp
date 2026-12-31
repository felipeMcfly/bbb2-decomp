// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0022E440-0x0022E627; boundary remains provisional.
#include "ee_vu0_types.hpp"

extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123918(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_00123360(void*, uint32_t);
extern "C" void func_00124090(void*, const void*, const void*);
extern "C" void func_0027DC60(void*, const void*);
extern "C" void* func_0030FF50(const void*, uint32_t, uint32_t, const void*);
extern "C" void* func_002CB350(uint32_t);
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_00124610(void*, const void*);
extern "C" void func_00124A20(float, void*, const void*, const void*);
extern "C" void func_00124580(void*, const void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" int32_t func_0027C160(void*);
extern "C" void func_0013F530(void);
extern "C" uint32_t func_0027D580(void);
extern "C" uint32_t func_0027D5B0(void);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);

extern "C" int32_t func_0022E440(uint8_t* object)
{
    if (func_0027C1A0(object + 0x120) != 0) {
        func_0013F530();
        return 0;
    }
    sceVu0FVECTOR local_position;
    sceVu0FMATRIX local_matrix;
    sceVu0FVECTOR source_position;
    sceVu0FVECTOR transformed[4]{};
    sceVu0FVECTOR blend;
    sceVu0FVECTOR output;
    sceVu0FVECTOR work;
    sceVu0FVECTOR matrix_work;
    *reinterpret_cast<uint32_t*>(object + 0x80) = *reinterpret_cast<uint32_t*>(object + 0x30);
    *reinterpret_cast<uint32_t*>(object + 0x84) = *reinterpret_cast<uint32_t*>(object + 0x34);
    *reinterpret_cast<uint32_t*>(object + 0x88) = *reinterpret_cast<uint32_t*>(object + 0x38);
    *reinterpret_cast<uint32_t*>(object + 0x8C) = *reinterpret_cast<uint32_t*>(object + 0x3C);
    func_00123F20(&local_position, reinterpret_cast<const sceVu0FVECTOR*>(object + 0x30),
                  reinterpret_cast<const sceVu0FVECTOR*>(object + 0x90));
    func_00123918(reinterpret_cast<sceVu0FVECTOR*>(object), reinterpret_cast<const sceVu0FVECTOR*>(object + 0x80), &local_position);
    func_00124C38(object, &local_position);
    func_00123360(&local_matrix, 0x800u);
    func_00124090(object + 0x40, &local_matrix, object);
    func_00124C38(object + 0x40, &local_position);
    func_0027DC60(object + 0xA0, object + 0x40);
    void* const found = func_0030FF50(&local_position, 0x7809u, 0u, object + 0x30);
    if (found != 0) {
        void* const target = func_002CB350(*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(found) + 0x28));
        if (target != 0) {
            void* const resource = func_00149BF0(static_cast<uint8_t*>(target) + 0x28C, 0, 4);
            *reinterpret_cast<uint32_t*>(&source_position[0]) = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(resource) + 0x30);
            *reinterpret_cast<uint32_t*>(&source_position[1]) = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(resource) + 0x34);
            *reinterpret_cast<uint32_t*>(&source_position[2]) = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(resource) + 0x38);
            *reinterpret_cast<uint32_t*>(&source_position[3]) = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(resource) + 0x3C);
            func_00124610(&matrix_work, object);
            func_00123918(transformed, reinterpret_cast<const sceVu0FVECTOR*>(object + 0x30), &source_position);
            func_00124610(&blend, transformed);
            func_00124A20(0.04f, &matrix_work, &matrix_work, &blend);
            func_00124580(transformed, &matrix_work);
            func_00123FF0(2.0f, reinterpret_cast<sceVu0FVECTOR*>(object + 0x90), &work);
            (void)output;
        }
    }
    if (func_0027C160(object + 0x120) != 0 || object[0x139] != 0) {
        const uint32_t first = func_0027D580();
        const uint32_t second = func_0027D5B0();
        func_0027EC70(first, second, 0x23u, object, 0u, 0u);
        func_0013F530();
    }
    return 0;
}
