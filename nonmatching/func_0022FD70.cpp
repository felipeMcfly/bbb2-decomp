#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0027D5E0(int32_t);
extern "C" uint32_t func_0027D5B0(void);
extern "C" void func_0027DDD0(void*, uint32_t, uint32_t, uint32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, int32_t);
extern "C" void func_0027C980(void*, uint32_t, int32_t);
extern "C" void func_0027C8B0(void*, int32_t, uint32_t, int32_t, int32_t);
extern "C" void* func_00159570(void);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, int32_t);
extern "C" uint8_t* func_0030C270(uint32_t, int32_t);
extern "C" void func_0027C4D0(void*, int32_t, uint8_t, uint32_t, int32_t);
extern "C" void func_001991E0(float, void*, const void*);
extern "C" int32_t func_001319B0(void);
extern "C" float func_00131960(void);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, int32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" int32_t func_0022FD70(void* object)
{
    uint32_t first = func_0027D5E0(0xF);
    uint32_t second = func_0027D5B0();
    uint8_t* bytes = static_cast<uint8_t*>(object);

    func_0027DDD0(bytes + 0xB0, first, second, 0, object);
    func_0027DC60(bytes + 0xB0, object);
    func_0027C990(bytes + 0x130, bytes + 0x30, bytes + 0x60, 300);
    func_0027C980(bytes + 0x130, 0x32E130, 1);
    func_0027C8B0(bytes + 0x130, 0x80, 0x32E150, 1, 0);
    func_0027C720(bytes + 0x130, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_00159570())), 10);
    func_0027C6F0(bytes + 0x130, 0);
    func_0027C4D0(bytes + 0x130, 0x80, func_0030C270(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_00159570())), 10)[0x1A], 0x32E180, 1);
    func_001991E0(2.5f, reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x2C0),
                 reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x30));

    int32_t value = func_001319B0();
    int32_t low = value & 0x7F;
    if (value < 0 && low != 0)
        low -= 0x80;
    *reinterpret_cast<int32_t*>(bytes + 0x9C) = low + 0x100;
    *reinterpret_cast<float*>(bytes + 0xA0) = func_00131960() * 8.0f + 2.0f;
    *reinterpret_cast<int32_t*>(bytes + 0x2B0) = 2;
    func_0013F5A0(0x22FA70);
    func_0013F5B0(0x22F8D0, 0x430);
    func_0013F590(0x22F8A0);
    func_0013F570(0x22F870);
    return 1;
}
