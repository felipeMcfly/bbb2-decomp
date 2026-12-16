#include "ee_integer_types.hpp"

extern "C" void func_001B3140(uint32_t, uint32_t);
extern "C" void func_00151740(void);
extern "C" void func_00155FF0(void*);

extern "C" void func_001FD5E0(void* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    func_001B3140(6, 0);
    if (*reinterpret_cast<uint32_t*>(bytes + 0x14) != 0) {
        func_00151740();
    }
    func_00155FF0(object);
}
