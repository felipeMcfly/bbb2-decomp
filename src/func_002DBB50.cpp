#include "ee_integer_types.hpp"

extern "C" uint32_t func_002DBB50(const uint32_t* words, int32_t index)
{
    if (words == 0) {
        return 0xFFFFFFFFu;
    }
    return words[index + 5];
}
