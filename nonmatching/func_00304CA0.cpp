#include "ee_integer_types.hpp"

extern "C" uint32_t func_00125B50(uint32_t);

extern "C" void func_00304CA0(uint8_t* object)
{
    uint32_t* fields = reinterpret_cast<uint32_t*>(object);
    if (fields[3] != 0)
    {
        fields[3] = func_00125B50(fields[3]);
    }
    if (fields[4] != 0)
    {
        fields[4] = func_00125B50(fields[4]);
    }
}
