#include "ee_integer_types.hpp"

extern "C" void func_001265F0(uint32_t, uint32_t, const void*, uint32_t);

extern "C" void func_003030C0(uint8_t* object, uint32_t code)
{
    if (object == 0) {
        return;
    }

    if (object[0xBD] == 0u) {
        func_001265F0(0u, code, reinterpret_cast<const void*>(0x00142F30u),
                     *reinterpret_cast<uint32_t*>(object + 4));
    }

    if (*reinterpret_cast<uint32_t*>(object + 0x18) != 0u && object[0xBE] == 0u) {
        func_001265F0(0u, code, reinterpret_cast<const void*>(0x00142F30u),
                     *reinterpret_cast<uint32_t*>(object + 0x18));
    }
}
