#include "ee_vu0_types.hpp"

struct Func0027C0E0Object { uint8_t unknown_000_016F[0x170]; uint8_t flags_170; };

extern "C" void func_0027C0E0(Func0027C0E0Object* object)
{
    object->flags_170 = (object->flags_170 & 0xBF) | 0x40;
}
