#include "ee_integer_types.hpp"

extern "C" void func_002DBB70(uint32_t* words, int32_t index, uint32_t value)
{
    if (words != 0) {
        words[index + 5] = value;
    }
}
