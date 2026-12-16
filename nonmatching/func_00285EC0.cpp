#include "ee_integer_types.hpp"

extern "C" void func_00285EC0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    bytes[0x8EE] = static_cast<uint8_t>((bytes[0x8EE] & 0xFBu) | 0x04u);
    *reinterpret_cast<uint32_t*>(bytes + 0x8B8) =
        *reinterpret_cast<uint32_t*>(bytes + 0x8B4);
}
