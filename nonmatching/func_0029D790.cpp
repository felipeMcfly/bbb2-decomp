#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

#ifdef _WIN64
#include <cstring>
#endif

#ifndef _WIN64
extern "C" void func_0011C0B0(void*, int32_t, uint32_t);
#endif
extern "C" void* func_002484A0(uint64_t);
#ifdef _WIN64
extern "C" uint32_t* func_00315320(const uint32_t*, uint32_t, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" void func_00255EC0(const void*);
#else
extern "C" const uint8_t* func_00315320(void*, uint16_t, uint16_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" void func_00255EC0(sceVu0FVECTOR*);
#endif
extern "C" uint8_t func_002CB830();
extern "C" int32_t func_00160DC0(uint16_t);

struct Func29D790Work {
    sceVu0FVECTOR vector;
    uint16_t fields_10[4];
    uint8_t unknown_18_1F[8];
    uint8_t flags_20;
    uint8_t fields_21[4];
    uint8_t selector_25;
    uint8_t unknown_26_2F[10];
};

extern "C" int32_t func_0029D790(uint32_t* owner, const uint8_t* input)
{
    uint8_t* record = reinterpret_cast<uint8_t*>(owner[2]);
    Func29D790Work work;
#ifdef _WIN64
    std::memset(&work, 0, sizeof(work));
#else
    func_0011C0B0(&work, 0, 0x30);
#endif
    void* bank = func_002484A0(static_cast<uint64_t>(-1));
#ifdef _WIN64
    const auto* position = reinterpret_cast<const uint8_t*>(func_00315320(
        static_cast<const uint32_t*>(bank), *reinterpret_cast<uint16_t*>(record + 0x0A),
        *reinterpret_cast<uint16_t*>(record + 0x0C)));
#else
    const uint8_t* position = func_00315320(bank,
        *reinterpret_cast<uint16_t*>(record + 0x0A), *reinterpret_cast<uint16_t*>(record + 0x0C));
#endif
    if (position != 0) {
        const float* xyz = reinterpret_cast<const float*>(position);
        func_00124C48(xyz[0], xyz[1], xyz[2], &work.vector);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(&work) + 0x12) = *reinterpret_cast<const uint16_t*>(position + 0x0E);
    } else {
        func_00124C48(0.0f, 0.0f, 0.0f, &work.vector);
    }
    work.flags_20 = 0xFF;
    work.fields_10[0] = *reinterpret_cast<uint16_t*>(record + 6);
    work.fields_10[2] = *reinterpret_cast<uint16_t*>(record + 8);
    work.fields_10[3] = *reinterpret_cast<uint16_t*>(record + 0x14);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(&work) + 0x18) = *reinterpret_cast<uint16_t*>(record + 4);
    work.fields_21[3] = input[0x44];
    work.fields_21[0] = static_cast<uint8_t>(*reinterpret_cast<uint16_t*>(record + 0x0E));
    work.fields_21[2] = static_cast<uint8_t>(*reinterpret_cast<uint16_t*>(record + 0x10));
    work.fields_21[1] = func_002CB830();
    work.flags_20 = static_cast<uint8_t>((work.flags_20 & 0xEF) | 0x10);
    if (func_00160DC0(*reinterpret_cast<uint16_t*>(record + 6)) != 0)
        work.flags_20 = static_cast<uint8_t>((work.flags_20 & 0xFE) | 1);
    uint8_t kind = static_cast<uint8_t>(*reinterpret_cast<uint16_t*>(record + 4) >> 8);
    work.selector_25 = (kind >= 1 && kind <= 3) ? kind : 0;
    func_00255EC0(&work.vector);
    owner[2] += static_cast<uint32_t>(record[2]) * 4;
    return 1;
}
