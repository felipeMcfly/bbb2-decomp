#include "ee_integer_types.hpp"

extern "C" int32_t FUN_0011c240(uint64_t, uint32_t);

extern "C" void FUN_0011c690(uint64_t context, uint32_t value)
{
    int32_t node = FUN_0011c240(context, 1);
    uint8_t* bytes = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(node)));
    *reinterpret_cast<uint32_t*>(bytes + 0x14) = value;
    *reinterpret_cast<uint32_t*>(bytes + 0x10) = 1;
}
