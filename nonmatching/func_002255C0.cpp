#include "ee_vu0_types.hpp"

extern "C" void func_002DA1E0(uint32_t);
extern "C" void func_001B07E0(void*);
extern "C" void func_001B3140(uint32_t, uint32_t);
extern "C" void func_00303A60(void);
extern "C" void func_00151740(void);
extern "C" void func_00155FF0(void*);

extern "C" void func_002255C0(void* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    func_002DA1E0(*reinterpret_cast<uint32_t*>(bytes + 0x54));
    func_001B07E0(bytes + 0x58);
    func_001B3140(10u, 0u);
    func_00303A60();
    if (*reinterpret_cast<uint32_t*>(bytes + 0x70) != 0)
        func_00151740();
    func_00155FF0(object);
}
