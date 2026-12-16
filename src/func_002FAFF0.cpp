#include "ee_integer_types.hpp"

extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);
extern "C" const uint8_t global_002FB030[];
extern "C" const uint8_t global_002FB110[];
extern "C" const uint8_t global_002FB0E0[];

extern "C" int32_t func_002FAFF0(void)
{
    func_0013F5A0(reinterpret_cast<uint32_t>(global_002FB030));
    func_0013F590(reinterpret_cast<uint32_t>(global_002FB110));
    func_0013F570(reinterpret_cast<uint32_t>(global_002FB0E0));
    return 1;
}
