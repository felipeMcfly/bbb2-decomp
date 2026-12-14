#include "ee_integer_types.hpp"

extern "C" void func_001531B0(uint32_t);
extern "C" uint32_t func_00125B50(uint32_t);

extern "C" void func_001E0A90(uint32_t object)
{
    int32_t* words = reinterpret_cast<int32_t*>(object);
    if (words[3] > 0) {
        int32_t index = 0;
        for (int32_t i = 0; i < words[3]; ++i, index += 0xD0)
            func_001531B0(words[2] + index);
    }
    words[2] = func_00125B50(words[2]);
}
