// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0023AA80-0x0023AB87; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" int32_t func_001B53A0(const void*);
extern "C" void func_001B5390(const void*);
extern "C" void func_00151690(uint32_t);
extern "C" void func_0013F530(void);

extern "C" uint64_t func_0023AA80(uint32_t* object)
{
    const int32_t result = func_001B53A0(object + 3);
    uint32_t* const output = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(object[0]));

    func_001B5390(object + 3);
    if (result == -1)
    {
        *output = 1;
        func_00151690(5u);
        func_0013F530();
    }
    else if (result == -2)
    {
        *output = 0;
    }
    else
    {
        const int32_t kind = static_cast<int32_t>(object[result + 0x12]);
        if (kind == 0x14)
            *output = 5;
        else if (kind == 0x13)
            *output = 4;
        else if (kind == 0x12)
            *output = 3;
        else if (kind == 0x11)
            *output = 2;
        func_00151690(3u);
        func_0013F530();
    }
    return 0;
}
