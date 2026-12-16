#include "ee_integer_types.hpp"

extern "C" void func_003133D0(uint32_t* object, uint32_t key, uint32_t value)
{
    uint32_t* node = reinterpret_cast<uint32_t*>(object[2]);
    while (node != 0 && node[4] != key)
        node = reinterpret_cast<uint32_t*>(node[0]);

    if (node != 0)
        node[8] = value;
}
