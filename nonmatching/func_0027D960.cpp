#include "ee_integer_types.hpp"

struct Func0027D960Object
{
    uint8_t unknown_00_75[0x76];
    uint8_t flags_76;
};

extern "C" void func_0027D960(Func0027D960Object* object)
{
    object->flags_76 = static_cast<uint8_t>((object->flags_76 & 0xFEu) | 0x01u);
}