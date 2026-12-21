#include "ee_integer_types.hpp"

extern "C" int32_t func_0013F490(void);
extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_0027D410(uint32_t value0, uint32_t value1, uint16_t value2,
                               uint32_t value3, int16_t type_override)
{
    int16_t type = static_cast<int16_t>(func_0013F490());
    if (type != 0x30B)
        type = type == 0x30F ? 0x310 : 0x308;
    if (type_override != 0)
        type = type_override;
    uint32_t option = type == 0x30B ? 0x4000u : 2u;
    uint8_t* record = static_cast<uint8_t*>(func_0013F9F0(0x0027D310u, 0x70u, 0x415u,
                                                           static_cast<uint16_t>(type), option, 3u));
    if (record != 0) {
        *reinterpret_cast<uint32_t*>(record + 0x64) = value0;
        *reinterpret_cast<uint32_t*>(record + 0x68) = value1;
        *reinterpret_cast<uint16_t*>(record + 0x6C) = value2;
        *reinterpret_cast<uint32_t*>(record + 0x60) = value3;
    }
}
