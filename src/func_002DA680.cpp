#include "ee_integer_types.hpp"

extern "C" void func_002DA680(uint32_t* words, uint32_t first)
{
    if (words != 0) {
        words[0] = first;
        words[1] = 0;
        words[2] = 0;
    }
}
