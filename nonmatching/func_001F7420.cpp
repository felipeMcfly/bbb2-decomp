#include "ee_integer_types.hpp"

extern "C" uint8_t func_00249490();
extern "C" void func_0013F5A0(const void* value);
extern "C" void func_0013F5B0(const void* value, uint32_t size);
extern "C" void func_0013F590(const void* value);
extern "C" void func_0013F570(const void* value);

struct GameLeafOwner1F7420
{
    uint8_t unknown_00_13[0x14];
    uint32_t value_14;
    uint32_t value_18;
    uint32_t value_1C;
    uint32_t value_20;
};

extern "C" int32_t func_001F7420(GameLeafOwner1F7420* owner)
{
    owner->value_14 = 8;
    owner->value_20 = 4;
    owner->value_1C = func_00249490() & 0xFF;
    func_0013F5A0(reinterpret_cast<const void*>(0x001F7070u));
    func_0013F5B0(reinterpret_cast<const void*>(0x001F7060u), 0x450);
    func_0013F590(reinterpret_cast<const void*>(0x001F7050u));
    func_0013F570(reinterpret_cast<const void*>(0x001F7040u));
    return 1;
}
