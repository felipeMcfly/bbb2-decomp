#include "ee_integer_types.hpp"

extern "C" volatile uint32_t global_00340388;
extern "C" void func_0013F5A0(const char* text);
extern "C" void func_0013F570(const char* text);

extern "C" uint32_t func_002A7470(uint32_t* destination)
{
    *destination = global_00340388;
    func_0013F5A0(reinterpret_cast<const char*>(0x002A7400u));
    func_0013F570(reinterpret_cast<const char*>(0x002A73B0u));
    return 1;
}