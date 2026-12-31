#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(const void* resource, uint32_t size, uint32_t arg2,
                                uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" uint32_t func_001B3EE0(void);
extern "C" void func_001B31E0(uint32_t index, uint32_t descriptor);
extern "C" uint32_t func_00151710(void);
extern "C" void func_00151770(int32_t value);
extern "C" uint32_t func_001B3E50(int32_t value);
extern "C" void func_001B0C70(uint32_t value);
extern "C" const unsigned char global_001FC590[];

extern "C" void func_001FD550(void)
{
    uint8_t* object = static_cast<uint8_t*>(
        func_0013F9F0(global_001FC590, 0x230, 3, 0, 0, 0));
    if (object == 0)
    {
        return;
    }

    *reinterpret_cast<uint32_t*>(object + 8) = 0;
    *reinterpret_cast<uint32_t*>(object + 4) = func_001B3EE0();
    func_001B31E0(5, 0);
    if (func_00151710() == 0)
    {
        func_00151770(2);
    }
    func_001B0C70(func_001B3E50(0));
}
