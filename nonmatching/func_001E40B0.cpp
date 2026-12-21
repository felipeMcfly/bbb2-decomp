#include "ee_vu0_types.hpp"

struct GameLeafSetup1E40B0 { uint8_t bytes[0x2E4]; };

extern "C" uint32_t func_00149BF0(uint32_t, uint32_t, uint32_t);
extern "C" void func_002FC010(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" uint32_t global_0032C140[];
extern "C" void func_001E3D70(void);
extern "C" void func_001E3D20(void);
extern "C" void func_001E3CD0(void);
extern "C" void func_001E3C90(void);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" uint32_t func_001E40B0(GameLeafSetup1E40B0* object)
{
    uint8_t* b = reinterpret_cast<uint8_t*>(object);
    uint32_t owner = *reinterpret_cast<uint32_t*>(b);
    uint32_t nested = func_00149BF0(owner + 0x28C, 0, 0);
    func_002FC010(nested, 3, 0x240, 0x304, 2,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b + 0x2E8)));

    uint32_t first = func_0016F170(0x2F00, 7);
    uint32_t second = func_0016F170(0x2F00, 1);
    func_0027DDD0(b + 0x10, first, second, 0,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b + 0x2A0)));
    func_0027DC60(b + 0x10, b + 0x2A0);
    first = func_0016F170(0x2F00, 0xB);
    second = func_0016F170(0x2F00, 1);
    func_0027DDD0(b + 0x90, first, second, 0,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b + 0x2A0)));
    func_0027DC60(b + 0x90, b + 0x2A0);

    owner = *reinterpret_cast<uint32_t*>(b);
    uint8_t* context = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(owner));
    func_0027C990(b + 0x110, context + 0xF0, context + 0x100, 300);
    func_0027C8B0(b + 0x110, context[0x13], static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_0032C140)), 1, 0);
    func_0027C720(b + 0x110, *reinterpret_cast<uint32_t*>(context + 0x2E0),
                  *reinterpret_cast<uint32_t*>(b + 4));
    func_0027C6F0(b + 0x110, *reinterpret_cast<uint32_t*>(context + 8));
    *reinterpret_cast<uint32_t*>(b + 0x290) = 0;
    *reinterpret_cast<uint32_t*>(b + 0x2E0) = 4;
    func_0013F5A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_001E3D70)));
    func_0013F5B0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_001E3D20)), 0x450);
    func_0013F590(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_001E3CD0)));
    func_0013F570(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_001E3C90)));
    return 1;
}
