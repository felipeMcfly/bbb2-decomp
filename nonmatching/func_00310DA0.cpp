#include "ee_vu0_types.hpp"

extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" float func_00122B70(const void*);
extern "C" void func_00124200(void*, const void*);
extern "C" void func_00123FF0(float, const void*, void*);
extern "C" float func_00122C80(const void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" float* func_0012DFD0(int32_t selector);
extern "C" float func_00118BD0(float);
extern "C" float func_00118918(float);
extern "C" uint32_t func_0012E030(int32_t selector);
extern "C" uint8_t* func_00311670(uint8_t*, const void*);
extern "C" uint8_t* func_00311560(uint8_t*, const void*);

extern "C" uint32_t global_00340A7C;
extern "C" uint32_t global_00340A80;
extern "C" uint8_t global_00340A74;
// These EE addresses lie outside the signed GP-relative range.
extern "C" float global_0038A070[];
extern "C" float global_0038A074[];
extern "C" uint64_t global_0038A078;
extern "C" float global_0038A080[];
extern "C" float global_0038A084[];
extern "C" uint64_t global_0038A088;

extern "C" uint8_t* func_00310DA0(uint8_t* packet, const void* context)
{
    const unsigned char* ctx = static_cast<const unsigned char*>(context);
    sceVu0FVECTOR local;
    if (((ctx[0x8A] & 0x3F) >> 4) == 1)
        func_00123EF0(local, reinterpret_cast<const void*>(static_cast<uintptr_t>(global_00340A80 + 0x30)), context);
    else
        func_00123EF0(local, reinterpret_cast<const void*>(static_cast<uintptr_t>(global_00340A7C)), context);
    float length = func_00122B70(local);
    if (*reinterpret_cast<const float*>(ctx + 0x64) < length)
    {
        func_00124200(local, local);
        func_00123FF0(*reinterpret_cast<const float*>(ctx + 0x64), local, local);
    }
    func_00123FF0(*reinterpret_cast<const float*>(ctx + 0x60), local, local);
    uint8_t alpha = ctx[0x88];
    unsigned int intensity = alpha;
    if (ctx[0x80] != 0)
    {
        sceVu0FVECTOR normalized;
        func_00124200(normalized, local);
        float atten = func_00122C80(normalized, reinterpret_cast<const void*>(uintptr_t{0x0038A040})) * -1.0f;
        if (atten < 0.0f) atten = 0.0f;
        const unsigned int power = ctx[0x80];
        for (unsigned int i = 0; i < power; ++i) atten *= atten;
        intensity = static_cast<unsigned int>(static_cast<float>(alpha) * atten);
        if (intensity == 0) return packet;
    }
    func_00123F20(local, local, context);
    float* scratch = func_0012DFD0(-1);
    const float angle = static_cast<float>(*reinterpret_cast<const uint16_t*>(ctx + 0x68) & 0x0FFF) * 3.1415927f / 2048.0f;
    const float sn = func_00118BD0(angle);
    const float cs = func_00118918(angle);
    const float half_width = *reinterpret_cast<const float*>(ctx + 0x3C);
    const float depth = *reinterpret_cast<const float*>(ctx + 0x40);
    global_0038A070[0] = scratch[0] * (cs * -half_width - sn * depth);
    global_0038A080[0] = scratch[0] * (cs * half_width - sn * depth);
    global_0038A074[0] = scratch[5] * (sn * half_width - cs * depth);
    global_0038A084[0] = scratch[5] * (-sn * half_width - cs * depth);
    auto* matrix = reinterpret_cast<sceVu0FMATRIX*>(static_cast<uintptr_t>(func_0012E030(-1)));
    unsigned int shared_clip = 0x3F;
    const float offsets[2][2] = {
        { global_0038A070[0], global_0038A074[0] },
        { global_0038A080[0], global_0038A084[0] }
    };
    for (int corner = 0; corner != 4; ++corner)
    {
        const float sx = (corner & 1) ? -1.0f : 1.0f;
        const float sz = (corner & 2) ? -1.0f : 1.0f;
        float clip[4];
        for (int axis = 0; axis != 4; ++axis)
        {
            const float x = local[0] + sx * offsets[0][0] + sz * offsets[1][0];
            const float y = local[1] + sx * offsets[0][1] + sz * offsets[1][1];
            const float z = local[2];
            const float w = local[3];
            clip[axis] = (*matrix)[axis][0] * x + (*matrix)[axis][1] * y +
                         (*matrix)[axis][2] * z + (*matrix)[axis][3] * w;
        }
        unsigned int flags = 0;
        if (clip[0] < -clip[3]) flags |= 0x01;
        if (clip[0] >  clip[3]) flags |= 0x02;
        if (clip[1] < -clip[3]) flags |= 0x04;
        if (clip[1] >  clip[3]) flags |= 0x08;
        if (clip[2] < -clip[3]) flags |= 0x10;
        if (clip[2] >  clip[3]) flags |= 0x20;
        shared_clip &= flags;
    }
    if (shared_clip != 0)
        return packet;
    if (global_00340A74 != 0)
    {
        *reinterpret_cast<uint16_t*>(packet) = 3;
        packet[3] = 0x30;
        *reinterpret_cast<uint16_t*>(packet + 2) = 0;
        *reinterpret_cast<uint32_t*>(packet + 4) = 0x00339970;
        *reinterpret_cast<uint32_t*>(packet + 8) = 0x01000101;
        *reinterpret_cast<uint32_t*>(packet + 12) = 0;
        global_00340A74 = 0;
        packet += 8;
    }
    uint8_t* next = func_00311670(packet, context);
    packet = func_00311560(next, context);
    *reinterpret_cast<uint16_t*>(packet) = 3;
    packet[3] = 0x10;
    *reinterpret_cast<uint16_t*>(packet + 2) = 0;
    *reinterpret_cast<uint32_t*>(packet + 4) = 0;
    *reinterpret_cast<uint32_t*>(packet + 8) = 0x01000101;
    *reinterpret_cast<uint32_t*>(packet + 12) = 0x6C028000;
    for (int i = 0; i < 4; ++i)
        reinterpret_cast<float*>(packet + 0x10)[i] = (*matrix)[0][i];
    reinterpret_cast<float*>(packet + 0x20)[0] = global_0038A070[0];
    reinterpret_cast<float*>(packet + 0x20)[1] = global_0038A074[0];
    reinterpret_cast<float*>(packet + 0x28)[0] = global_0038A080[0];
    reinterpret_cast<float*>(packet + 0x28)[1] = global_0038A084[0];
    *reinterpret_cast<uint32_t*>(packet + 0x30) = 0x6E01C002;
    packet[0x34] = ctx[0x85];
    packet[0x35] = ctx[0x86];
    packet[0x36] = ctx[0x87];
    packet[0x37] = static_cast<uint8_t>(intensity);
    *reinterpret_cast<uint32_t*>(packet + 0x38) = 0x14000064;
    *reinterpret_cast<uint32_t*>(packet + 0x3C) = 0;
    return packet + 0x30;
}
