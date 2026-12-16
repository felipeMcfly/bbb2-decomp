#include "ee_integer_types.hpp"

extern "C" bool func_0030ABF0(uint8_t* object, uint8_t value);

extern "C" void func_002E7410(uint8_t* object)
{
    func_0030ABF0(*reinterpret_cast<uint8_t**>(object + 4), 0x80);
    object[0x4C] = static_cast<uint8_t>((object[0x4C] & 0xFB) | 4);
}
