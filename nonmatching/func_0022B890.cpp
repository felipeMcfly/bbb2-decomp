#include "ee_integer_types.hpp"

extern "C" void* func_0013F220(const char*, int, int, int);
extern "C" uint32_t func_001A13C0(void);
extern "C" uint32_t func_001A1310(void*);
extern const char global_0022B840[];

extern "C" uint32_t func_0022B890(uint32_t value, uint32_t extra)
{
    uint32_t* item = static_cast<uint32_t*>(func_0013F220(global_0022B840, 0x80, 0, 0));
    if (item == 0)
        return 0;
    item[1] = value;
    item[2] = extra;
    item[4] = func_001A13C0();
    item[5] = item[1] + item[4];
    if (item[5] >= 0x00989680)
        item[5] = 0x0098967F;
    return func_001A1310(reinterpret_cast<void*>(value));
}
