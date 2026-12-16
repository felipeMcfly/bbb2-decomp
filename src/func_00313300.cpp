#include "ee_integer_types.hpp"

extern "C" void func_00313300(void* owner)
{
    uint32_t* owner_words = reinterpret_cast<uint32_t*>(owner);
    uint32_t* node = reinterpret_cast<uint32_t*>(owner_words[2]);
    while (node != 0)
    {
        node[5] = 0;
        node = reinterpret_cast<uint32_t*>(node[0]);
    }
}
