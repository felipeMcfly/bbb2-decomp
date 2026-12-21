#include "ee_integer_types.hpp"

extern "C" void* func_0012C720(uint8_t* address);
extern "C" void func_001265F0(uint32_t mode, void* object, const void* resource, void* context);
extern "C" const unsigned char global_003108F0[];

extern "C" uint32_t func_003108A0(uint32_t value, uint8_t* context)
{
    void* object = func_0012C720(context + 0xA0);
    func_001265F0(0, object, global_003108F0, context);
    return value;
}
