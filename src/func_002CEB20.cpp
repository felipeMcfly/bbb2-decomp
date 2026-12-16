#include "ee_integer_types.hpp"

struct GameLeafObjectCEB20
{
    uint8_t unknown_00_37[0x38];
    uint32_t value_38;
};

extern "C" void func_00149D70(uint32_t address);
extern "C" void func_0027C1F0(uint32_t value);

extern "C" void func_002CEB20(uint32_t object_address)
{
    GameLeafObjectCEB20* const object =
        reinterpret_cast<GameLeafObjectCEB20*>(object_address);
    func_00149D70(object_address + 0x20u);
    func_0027C1F0(object->value_38);
}
