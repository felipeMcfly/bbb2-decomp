// Provisional reconstruction from work/current_wave_slice.tsv.
#include "ee_integer_types.hpp"

extern "C" void func_0027DBF0(void* object);

extern "C" void func_002AD6E0(uint8_t* object)
{
    const uint8_t flags = object[0x2F6];
    if ((flags & 0x08u) != 0)
    {
        func_0027DBF0(object + 0x70);
        if ((flags & 0x04u) != 0 && (flags & 0x01u) == 0 && object[0x2F1] == 0)
            func_0027DBF0(object + 0xF0);
    }
}