#include "game_leaf_layouts_2a.hpp"

extern "C" void* func_0013F470(void);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_0027E9E0(void*, void*, int32_t, void*, int32_t);
extern "C" void func_0013F5A0(void (*)(void));
extern "C" void func_00297650(void);

extern "C" int32_t func_002976D0(void)
{
    uint8_t* state = static_cast<uint8_t*>(func_0013F470());
    void* resource_a = func_0016F170(*reinterpret_cast<uint16_t*>(state + 0x0C), 2);
    void* resource_b = func_0016F170(*reinterpret_cast<uint16_t*>(state + 0x0C), 1);
    void* descriptor = func_00149BF0(state + 0x28C, 0, 3);
    func_0027E9E0(resource_a, resource_b, 0, descriptor, 0);
    func_0013F5A0(func_00297650);
    return 1;
}
