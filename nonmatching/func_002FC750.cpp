#include "ee_integer_types.hpp"

extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" uint32_t func_001319B0();
extern "C" void* func_00137D70(uint32_t);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" const uint8_t global_002FC990[];
extern "C" const uint8_t global_002FC8C0[];
extern "C" const uint8_t global_002FC850[];
extern "C" volatile float global_00338BD0[];
extern "C" volatile float global_00338BD4[];
extern "C" volatile float global_00338BD8[];

extern "C" int32_t func_002FC750(int32_t* object)
{
    func_0013F5A0(global_002FC990);
    func_0013F590(global_002FC8C0);
    func_0013F570(global_002FC850);

    float values[3];
    values[0] = global_00338BD0[0];
    values[1] = global_00338BD4[0];
    values[2] = global_00338BD8[0];

    const uint32_t count = static_cast<uint8_t>(reinterpret_cast<uint8_t*>(object)[0x13]);
    uint32_t index = 0;
    while (index < count) {
        const uint32_t selector = func_001319B0() % 3;
        union FloatBits { float f; uint32_t u; } selected;
        selected.f = values[selector];
        void* transform = func_00137D70(selected.u);
        const uint32_t offset = index * 0xA0;
        func_00149DF0(6.0f, reinterpret_cast<uint8_t*>(object) +
                          *reinterpret_cast<uint32_t*>(object) + offset + 0x80, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(transform)), 0);
        ++index;
    }
    return 1;
}
