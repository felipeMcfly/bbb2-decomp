#include "ee_vu0_types.hpp"
#include "game_leaf_counters_b.hpp"

extern "C" uint32_t func_0013F470();
extern "C" int32_t func_0027C1A0(const void*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F530();
extern "C" void func_002B58E0(float, const sceVu0FVECTOR, const sceVu0FVECTOR,
                                 uint16_t, uint32_t, uint32_t, uint32_t, uint32_t);
// These EE addresses lie outside the signed GP-relative range.
extern "C" uint32_t global_00331440[];
extern "C" uint32_t global_00331444[];
extern "C" uint32_t global_00331448[];
extern "C" uint32_t global_0033144C[];
extern "C" float global_00331428[];
extern "C" void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123FF0(float, sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123EF0(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" int32_t func_00149F30(sceVu0FMATRIX, const sceVu0FVECTOR, const sceVu0FVECTOR, uint32_t, int32_t, int32_t);
extern "C" float func_00123128(const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" uint32_t func_0030C0D0(const sceVu0FVECTOR);
extern "C" void func_00123408(uint32_t, sceVu0FVECTOR);
extern "C" void func_00124180(float, float, float, sceVu0FVECTOR);
extern "C" void func_00124C38(sceVu0FMATRIX, const sceVu0FVECTOR);
extern "C" void func_0027DC60(void*, const sceVu0FVECTOR);
extern "C" void func_00124200(sceVu0FMATRIX, const sceVu0FMATRIX);
extern "C" void func_001241C8(sceVu0FMATRIX);
extern "C" uint64_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027E7E0(uint64_t, uint64_t, int32_t, const sceVu0FMATRIX, int32_t, int32_t);
extern "C" void func_0027EC70(uint64_t, uint64_t, int32_t, const sceVu0FMATRIX, int32_t, int32_t);
extern "C" uint32_t func_002915F0(float, int32_t, const sceVu0FVECTOR, uint32_t, int32_t);

extern "C" int32_t func_002B4DF0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    sceVu0FVECTOR first, second, third;
    sceVu0FMATRIX matrix, output;
    uint32_t context = func_0013F470();
    GameLeafCounter2B4* const counter = reinterpret_cast<GameLeafCounter2B4*>(object);
    if ((reinterpret_cast<uint8_t*>(context)[0x4C1] & 0x80) != 0) {
        counter->flags_2AB = (uint8_t)((counter->flags_2AB & 0xFD) | 2);
        func_0013F5A0(0x2B4CB0);
        return 0;
    }
    if (func_0027C1A0(bytes + 0xE0) != 0) {
        func_0013F530();
        return 0;
    }
    func_00123F20(reinterpret_cast<float*>(bytes + 0x20),
                  reinterpret_cast<float*>(context + 0xF0), reinterpret_cast<float*>(object));
    func_00123FF0(8.0f, first, reinterpret_cast<float*>(bytes + 0x30));
    func_00123F20(reinterpret_cast<float*>(bytes + 0x10), reinterpret_cast<float*>(bytes + 0x10), first);
    func_00123EF0(first, reinterpret_cast<float*>(bytes + 0x10), reinterpret_cast<float*>(bytes + 0x20));
    if (func_00149F30(matrix, reinterpret_cast<float*>(bytes + 0x20), first, 0x880, 0, 1) != 0)
        func_00123F20(reinterpret_cast<float*>(bytes + 0x10), matrix[0], matrix[0]);
    if (bytes[0x2A8] == 0 && *reinterpret_cast<uint16_t*>(bytes + 0x2A0) > 0x27) {
        counter->flags_2AB = (uint8_t)((counter->flags_2AB & 0xFE) | 1);
        float distance = func_00123128(reinterpret_cast<float*>(bytes + 0x10),
                                       reinterpret_cast<float*>(bytes + 0x20));
        const uint32_t globals[4] = { global_00331440[0], global_00331444[0],
                                      global_00331448[0], global_0033144C[0] };
        for (int i = 0; i < 4; ++i)
            func_002B58E0(distance, reinterpret_cast<float*>(bytes + 0x20),
                          reinterpret_cast<float*>(bytes + 0x30), globals[i],
                          *reinterpret_cast<uint32_t*>(bytes + 0x40),
                          *reinterpret_cast<uint32_t*>(bytes + 0x48),
                          *reinterpret_cast<uint32_t*>(bytes + 0x4C),
                          *reinterpret_cast<uint32_t*>(bytes + 0x50));
        func_0013F5A0(0x2B4CB0);
    } else {
        func_00123408(func_0030C0D0(reinterpret_cast<float*>(bytes + 0x30)), first);
        float distance = func_00123128(reinterpret_cast<float*>(bytes + 0x20),
                                       reinterpret_cast<float*>(bytes + 0x10));
        func_00124180(1.0f, 1.0f, -(global_00331428[0] * (distance / 200.0f)), first);
        func_00124C38(matrix, first);
        func_0027DC60(bytes + 0x60, first);
        func_00123EF0(second, reinterpret_cast<float*>(
            *reinterpret_cast<uint32_t*>(bytes + 0x108) + 0x10),
            reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(bytes + 0x108) + 0x10));
        func_00124200(matrix, matrix);
        func_00123FF0(-distance / 200.0f, second,
                      reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(bytes + 0x108) + 0x10));
        func_001241C8(reinterpret_cast<float(*)[4]>(bytes + 0x260));
        func_00124C38(reinterpret_cast<float(*)[4]>(bytes + 0x260), reinterpret_cast<float*>(bytes + 0x10));
        if (*reinterpret_cast<uint16_t*>(bytes + 0x2A0) % 6 == 0) {
            uint64_t a = func_0016F170(0x2800, 0), b = func_0016F170(0x2800, 1);
            func_0027E7E0(a, b, 5, reinterpret_cast<float(*)[4]>(bytes + 0x260), 0, 0);
            func_00123408(func_0030C0D0(reinterpret_cast<float*>(bytes + 0x30)), first);
            func_00124C38(matrix, reinterpret_cast<float*>(bytes + 0x20));
            a = func_0016F170(0x2800, 0); b = func_0016F170(0x2800, 1);
            func_0027EC70(a, b, 4, matrix, 0, 0);
        }
        *reinterpret_cast<uint32_t*>(bytes + 0x2A4) = func_002915F0(
            70.0f, 0x352, reinterpret_cast<float*>(bytes + 0x20),
            *reinterpret_cast<uint32_t*>(bytes + 0x2A4), 0x80);
        ++*reinterpret_cast<uint16_t*>(bytes + 0x2A0);
    }
    return 0;
}
