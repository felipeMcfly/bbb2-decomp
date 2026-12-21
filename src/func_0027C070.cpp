#include "ee_integer_types.hpp"

extern "C" volatile uint32_t global_00340998;
extern "C" uint8_t global_0027C060[];
extern "C" uint8_t global_0027BFB0[];
extern "C" uint8_t global_0027BF90[];
extern "C" uint8_t global_0027BF80[];
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F580(const void*);
extern "C" void func_0013F570(const void*);

extern "C" uint32_t func_0027C070(uint32_t value)
{
    global_00340998 = value;
    func_0013F5A0(global_0027C060);
    func_0013F5B0(global_0027BFB0, 0x708u);
    func_0013F580(global_0027BF90);
    func_0013F570(global_0027BF80);
    return 1;
}