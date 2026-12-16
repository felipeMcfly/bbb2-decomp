#include "ee_integer_types.hpp"

extern "C" void func_001529A0(void* object);
extern "C" void func_001B66D0(void* object);

extern "C" void func_00239D90(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_001529A0(bytes + 0x04);
    func_001B66D0(bytes + 0x5C);
}
