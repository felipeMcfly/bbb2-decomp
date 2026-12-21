#include "ee_integer_types.hpp"
#include "game_state_globals.hpp"

extern "C" int32_t func_0022B880(void);
extern "C" void func_0012A8A0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0012A8F0(uint32_t);
extern "C" void func_0013EEB0(const void*);
extern "C" const uint8_t global_0023C720[];

extern "C" int32_t func_0023C750(void)
{
    if (func_0022B880() == 0) {
        if (global_003402E0 == 1)
            func_0012A8A0(0, 0, 0, 0);
        else
            func_0012A8F0(0);
        func_0013EEB0(global_0023C720);
    }
    return 0;
}
