#include "ee_integer_types.hpp"

struct GameObject1F7590
{
    uint8_t unknown_000_093[0x94];
    uint8_t unknown_094_0A7[0x14];
    uint32_t value_0A8;
    uint8_t unknown_0AC_1BF[0x114];
    uint8_t unknown_1C0_1CB[0x0C];
    uint32_t value_1CC;
};

extern "C" void func_00149D70(uint32_t object);
extern "C" void func_0030E680(uint32_t embedded);
extern "C" uint32_t func_00125B50(uint32_t value);
extern "C" void func_003103A0(uint32_t embedded);

extern "C" void func_001F7590(uint32_t object)
{
    GameObject1F7590* state = reinterpret_cast<GameObject1F7590*>(object);
    func_00149D70(object);
    func_0030E680(object + 0x94);
    state->value_0A8 = func_00125B50(state->value_0A8);
    func_003103A0(object + 0x1C0);
    func_00125B50(state->value_1CC);
}