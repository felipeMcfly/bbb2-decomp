#include "ee_integer_types.hpp"

typedef uint64_t (*FUN_0011aff0_callback)(uint32_t*);

extern "C"
{
uint64_t FUN_0011aff0(uint32_t* param_1, FUN_0011aff0_callback param_2)
{
    uint64_t result = 0;
    uint32_t* node = param_1 + 0x76;
    int32_t remaining;

    if (node != 0) {
        remaining = static_cast<int32_t>(node[1]);
        do {
            uint32_t* item = reinterpret_cast<uint32_t*>(node[2]);
            while (remaining >= 0) {
                if (*reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(item) + 0x0c) != 0) {
                    result |= param_2(item);
                }
                item += 0x16;
                --remaining;
            }
            node = reinterpret_cast<uint32_t*>(node[0]);
            if (node == 0) {
                break;
            }
            remaining = static_cast<int32_t>(node[1]);
        } while (true);
    }
    return result;
}
}
