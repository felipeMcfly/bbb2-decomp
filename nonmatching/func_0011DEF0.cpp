#include "ee_integer_types.hpp"

extern "C" uint32_t func_0011DFA8(uint32_t, uint64_t, const uint64_t*);
extern "C" uint32_t func_0011A390(uint32_t);

extern "C" int32_t func_0011DEF0(uint32_t object)
{
    uint8_t temporary[0x480];
    uint8_t* fields = reinterpret_cast<uint8_t*>(temporary);
    uint8_t* source = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(object));

    *reinterpret_cast<uint32_t*>(fields + 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(temporary + 0x60));
    *reinterpret_cast<uint32_t*>(fields + 0x08) = 0x400u;
    *reinterpret_cast<uint32_t*>(fields + 0x10) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(temporary + 0x60));
    *reinterpret_cast<uint32_t*>(fields + 0x14) = 0x400u;
    *reinterpret_cast<uint32_t*>(fields + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(fields + 0x1C) =
        *reinterpret_cast<uint32_t*>(source + 0x1C);
    *reinterpret_cast<uint32_t*>(fields + 0x24) =
        *reinterpret_cast<uint32_t*>(source + 0x24);
    *reinterpret_cast<uint32_t*>(fields + 0x54) =
        *reinterpret_cast<uint32_t*>(source + 0x54);
    *reinterpret_cast<uint16_t*>(fields + 0x0C) =
        *reinterpret_cast<uint16_t*>(source + 0x0C) & 0xFFFDu;
    *reinterpret_cast<uint16_t*>(fields + 0x0E) =
        *reinterpret_cast<uint16_t*>(source + 0x0E);
    int32_t result = static_cast<int32_t>(func_0011DFA8(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(temporary)), 0, 0));
    if (result >= 0 && func_0011A390(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(temporary))) != 0)
    {
        result = -1;
    }
    if ((*reinterpret_cast<uint16_t*>(fields + 0x0C) & 0x40u) != 0)
    {
        *reinterpret_cast<uint16_t*>(source + 0x0C) |= 0x40u;
    }
    return result;
}
