#include "ee_vu0_types.hpp"

extern "C" float func_00118BD0(float);
extern "C" float func_00118918(float);
extern "C" uint32_t func_0012E030(int32_t selector);
extern "C" float* func_0012DFD0(int32_t selector);
extern "C" uint16_t* func_00311670(uint16_t*, const void*);
extern "C" uint16_t* func_00311560(uint16_t*, const void*);
extern "C" volatile uint8_t global_00340A74;

struct Camera311280 {
    sceVu0FVECTOR extent_00;
    uint8_t unknown_010_03B[0x2C];
    float vertical_03C;
    float horizontal_040;
    uint8_t unknown_044_067[0x24];
    uint16_t angle_068;
    uint8_t unknown_06A_084[0x1B];
    uint8_t color_085[4];
};

extern "C" uint16_t* func_00311280(uint16_t* output, const Camera311280* camera) {
    float* screen = func_0012DFD0(-1);
    float angle = static_cast<float>(camera->angle_068 & 0x0FFF) * 3.1415927f / 2048.0f;
    float sn = func_00118BD0(angle);
    float cs = func_00118918(angle);
    float x = camera->horizontal_040;
    float y = camera->vertical_03C;
    float left = screen[0] * (-cs * y - sn * x);
    float right = screen[0] * (cs * y - sn * x);
    float top = screen[5] * (sn * y - cs * x);
    float bottom = screen[5] * (-sn * y - cs * x);
    auto* view = reinterpret_cast<sceVu0FMATRIX*>(static_cast<uintptr_t>(func_0012E030(-1)));
    float clip[4][4];
    for (int c = 0; c != 4; ++c) {
        float px = camera->extent_00[0], py = camera->extent_00[1];
        float pz = camera->extent_00[2], pw = camera->extent_00[3];
        for (int r = 0; r != 4; ++r)
            clip[c][r] = (*view)[0][r] * px + (*view)[1][r] * py +
                         (*view)[2][r] * pz + (*view)[3][r] * pw;
    }
    uint32_t outside = 0;
    for (int c = 0; c != 4; ++c) {
        if (clip[c][3] <= 0.0f) outside |= 0x3F;
        else {
            if (clip[c][0] < -clip[c][3]) outside |= 1;
            if (clip[c][0] > clip[c][3]) outside |= 2;
            if (clip[c][1] < -clip[c][3]) outside |= 4;
            if (clip[c][1] > clip[c][3]) outside |= 8;
            if (clip[c][2] < -clip[c][3]) outside |= 0x10;
            if (clip[c][2] > clip[c][3]) outside |= 0x20;
        }
    }
    if (outside == 0x3F) return output;
    if (global_00340A74 != 0) {
        output[0] = 3; output[1] = 0; output[2] = 0; output[3] = 0x30;
        *reinterpret_cast<uint32_t*>(output + 2) = 0x00339970;
        *reinterpret_cast<uint32_t*>(output + 4) = 0x01000101;
        *reinterpret_cast<uint32_t*>(output + 6) = 0;
        global_00340A74 = 0;
        output += 8;
    }
    output = func_00311560(func_00311670(output, camera), camera);
    output[0] = 3; output[1] = 0; output[2] = 0; output[3] = 0x10;
    *reinterpret_cast<uint32_t*>(output + 4) = 0;
    *reinterpret_cast<uint32_t*>(output + 6) = 0x01000101;
    *reinterpret_cast<uint32_t*>(output + 8) = 0x6C028000;
    sceVu0FVECTOR* out = reinterpret_cast<sceVu0FVECTOR*>(output + 8);
    (*out)[0] = left; (*out)[1] = top; (*out)[2] = right; (*out)[3] = bottom;
    *reinterpret_cast<uint32_t*>(output + 0x18) = 0x6E01C002;
    uint8_t* bytes = reinterpret_cast<uint8_t*>(output);
    for (int i = 0; i != 4; ++i) bytes[0x34 + i] = camera->color_085[i];
    uint32_t depth = (outside & 0x3F) == 0 ? 0x14000064 : 0x14000048;
    *reinterpret_cast<uint32_t*>(bytes + 0x38) = depth;
    *reinterpret_cast<uint32_t*>(bytes + 0x3C) = 0;
    return reinterpret_cast<uint16_t*>(bytes + 0x40);
}
