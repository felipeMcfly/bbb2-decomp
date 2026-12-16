#include "ee_integer_types.hpp"

extern "C" int32_t func_00131AD0(void);

extern "C" bool func_002D8260(void* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    if (*reinterpret_cast<int32_t*>(bytes + 0xC4) == -1)
    {
        return func_00131AD0() == 0;
    }
    return true;
}
