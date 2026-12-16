#include "ee_integer_types.hpp"
extern "C" unsigned char global_002E8770[];
extern "C" void* func_0013F9F0(void*, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void* func_002E8710()
{
    unsigned char* object = static_cast<unsigned char*>(func_0013F9F0(global_002E8770, 8, 0, 0, 0, 0));
    if (object != 0) object[4] = static_cast<uint8_t>(object[4] & 0xFEu);
    return object;
}
