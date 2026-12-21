#include "ee_integer_types.hpp"

extern "C" void func_002DA1E0(uint32_t);
extern "C" void func_001B3140(uint32_t, uint32_t);
extern "C" uint32_t func_001B2FF0(uint32_t);
extern "C" void func_00151740(void);
extern "C" void func_00155FF0(void*);

extern "C" void func_001EB000(void* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    func_002DA1E0(*reinterpret_cast<uint32_t*>(bytes + 0x54));
    func_001B3140(3, 0);
    const uint32_t value = func_001B2FF0(*reinterpret_cast<uint32_t*>(bytes + 0x58));
    func_001B3140(0x0E, value);
    func_00151740();
    func_00155FF0(object);
}
