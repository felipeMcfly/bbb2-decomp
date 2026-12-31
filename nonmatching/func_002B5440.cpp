#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" {
uint32_t func_0013F470();
int32_t func_0027C1A0(const void*);
int32_t func_002B4BB0(uint32_t);
void func_002B4BC0(uint32_t, sceVu0FVECTOR);
void func_00123FF0(float, sceVu0FVECTOR, const sceVu0FVECTOR);
void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
void func_00123238(sceVu0FVECTOR, uint16_t);
void func_00123488(sceVu0FVECTOR, uint16_t);
void func_00124090(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
float func_0030C0D0(const sceVu0FVECTOR);
void func_00123408(float, void*);
void func_00123EF0(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
float func_00122B70(const sceVu0FVECTOR);
#ifndef _WIN64
void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
void func_00124100(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
int32_t func_00149F30(void*, const void*, const void*, uint32_t, void*, uint32_t);
void func_00123918(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
float func_00123128(const sceVu0FVECTOR, const sceVu0FVECTOR);
void func_00124180(float, float, float, sceVu0FVECTOR);
void func_00124C38(const sceVu0FVECTOR, const sceVu0FVECTOR);
int32_t func_0027DC60(const void*, const sceVu0FVECTOR);
void func_001241C8(sceVu0FVECTOR);
void* func_0016F170(int32_t, int32_t);
void func_0027E7E0(void*, void*, int32_t, const sceVu0FVECTOR, int32_t, int32_t);
void func_002B4BD0(uint32_t);
void func_0013F530();
}

extern "C" int32_t func_002B5440(sceVu0FVECTOR* object)
{
    uint32_t context = func_0013F470();
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    sceVu0FVECTOR raw, transformed, normal, collision[3];
    alignas(16) float angle_matrix[16]{}, temporary[16]{};
    if (func_0027C1A0(object + 0xD) != 0 || func_002B4BB0(context) != 0) {
        func_0013F530(); return 0;
    }
    func_002B4BC0(context, raw);
    object[1][0] = raw[0]; object[1][1] = raw[1]; object[1][2] = raw[2]; object[1][3] = raw[3];
    func_00123FF0(4.0f, transformed, object[2]);
    func_00123F20(object[0], object[0], transformed);
    uint16_t* animation = reinterpret_cast<uint16_t*>(object[4]);
    func_00123238(temporary, animation[2]);
    animation[2] = static_cast<uint16_t>((animation[2] + 5) & 0xFFF);
    func_00123488(angle_matrix, animation[3]);
    func_00124090(temporary, temporary, angle_matrix);
    func_00123408(func_0030C0D0(object[2]), angle_matrix);
    func_00124090(temporary, temporary, angle_matrix);
    func_00123EF0(raw, object[0], object[1]);
    func_00124C48(0.0f, 0.0f, func_00122B70(raw), raw);
    func_00124100(raw, raw, temporary);
    func_00123F20(object[0], object[0], raw);
    if (func_00149F30(collision, object[1], raw, 0x880, nullptr, 1) != 0) {
        for (int i = 0; i < 4; ++i) object[0][i] = collision[0][i];
    }
    float fade = 1.0f;
    uint16_t* status = reinterpret_cast<uint16_t*>(bytes + 0x290);
    if (reinterpret_cast<uint8_t*>(object[0x29])[4] == 1) {
        if (status[1] > 9) { func_0013F530(); return 0; }
        if (status[1] == 6) func_002B4BD0(func_0013F470());
        fade = 1.0f - static_cast<float>(status[1]++) / 10.0f;
    } else if (reinterpret_cast<uint8_t*>(object[0x29])[4] == 0) {
        if (*status < 0x55) goto animate;
        reinterpret_cast<uint8_t*>(object[0x29])[4] = 1;
    } else goto animate;
    if (*status % 6 == 0) {
        void* effect = func_0016F170(0x2800, 0);
        void* resource = func_0016F170(0x2800, 1);
        func_0027E7E0(effect, resource, 6, object[0x25], 0, 0);
    }
    ++*status;
animate:
    func_00123918(temporary, object[1], object[0]);
    func_00124180(fade, fade, -func_00123128(object[1], object[0]) / 200.0f, temporary);
    func_00124C38(temporary, object[1]);
    func_0027DC60(object + 5, temporary);
    func_00123EF0(reinterpret_cast<sceVu0FVECTOR*>(*reinterpret_cast<uint32_t*>(object[0xF]) + 8)[0], object[1], object[0]);
    func_001241C8(object[0x25]);
    func_00124C38(object[0x25], object[0]);
    return 0;
}
