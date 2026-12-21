#include "ee_integer_types.hpp"

extern "C" int32_t func_00143D20(uint32_t);
extern "C" int32_t func_0026D880(void*);
extern "C" void func_0026D900(void*);
extern "C" void func_0026D920(void*);
extern "C" void func_001484A0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00148480(uint32_t, uint32_t, uint32_t);
extern "C" void* func_00149BF0(void*, uint32_t, uint32_t);

extern "C" void func_001F30E0(uint8_t* object)
{
    uint16_t mode = *reinterpret_cast<uint16_t*>(object + 0x27A);
    bool active = false;
    if ((mode & 0x1000) != 0) {
        if (mode == 0x100C) {
            int16_t value = *reinterpret_cast<int16_t*>(*reinterpret_cast<uint32_t*>(object + 0x294) + 0x9A);
            active = value > 0x21 && value < 0x35;
        } else if (mode == 0x1007) {
            int32_t value = func_00143D20(*reinterpret_cast<uint32_t*>(object + 0x290));
            active = value > 6 && value < 0x1A;
        } else if (mode == 0x1006) {
            uint8_t* other = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(object + 0x294));
            if (*reinterpret_cast<int16_t*>(other + 4) == 0x4008) {
                int32_t value = func_00143D20(*reinterpret_cast<uint32_t*>(object + 0x290));
                active = value > 0 && value < 0xF;
            }
        } else if (mode == 0x1003) {
            int32_t value = func_00143D20(*reinterpret_cast<uint32_t*>(object + 0x290));
            active = value > 8 && value < 0x17;
        }
    }
    void* subobject = object + 0x780;
    if (func_0026D880(subobject) != 0 && (*reinterpret_cast<uint16_t*>(object + 0x244) & 0x800) == 0) {
        uint32_t color = active ? 0 : 0xFF;
        if (active) func_0026D900(subobject); else func_0026D920(subobject);
        uint32_t renderer = *reinterpret_cast<uint32_t*>(object + 0x290);
        func_001484A0(renderer, 8, color);
        func_00148480(renderer, 8, color);
    }
    uint8_t* sample = reinterpret_cast<uint8_t*>(func_00149BF0(object + 0x28C, 0, 0x13));
    for (uint32_t i = 0; i < 2; ++i) {
        uint8_t* result = sample;
        if (i != 0) result = reinterpret_cast<uint8_t*>(func_00149BF0(object + 0x28C, 0, 1));
        for (uint32_t j = 0; j < 4; ++j)
            *reinterpret_cast<uint32_t*>(object + 0xA80 + i * 0x10 + j * 4) = *reinterpret_cast<uint32_t*>(result + 0x30 + j * 4);
    }
    if (*reinterpret_cast<uint32_t*>(object + 0xAA0) == 0 &&
        *reinterpret_cast<uint32_t*>(object + 0xAA4) != *reinterpret_cast<uint16_t*>(object + 0x27A))
        *reinterpret_cast<uint32_t*>(object + 0xAA0) = 1;
}
