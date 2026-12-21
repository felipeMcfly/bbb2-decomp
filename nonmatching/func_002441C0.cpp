#include "ee_integer_types.hpp"
#include "game_state_globals.hpp"

extern "C" uint32_t func_00149AA0(uint32_t size);
extern "C" int32_t func_001ABCD0(void);
extern "C" int32_t func_001B4730(void);
extern "C" int32_t func_001B6360(void);
extern "C" int32_t func_001B63E0(void);
extern "C" int32_t func_001B1D60(void);
extern "C" void func_0013EEB0(uint32_t address);

extern "C" uint32_t func_002441C0(void)
{
    if (func_00149AA0(0x10u) != 0u)
        return 0u;

    if (global_003402E0 == 3u) {
        if (func_001B6360() == 0)
            return 0u;
    }
    if (global_003402E0 == 6u) {
        if (func_001ABCD0() == 0)
            return 0u;
    }

    if (func_001B4730() == 0)
        return 0u;
    if (func_001B63E0() == 0)
        return 0u;
    if (func_001B1D60() == 0)
        return 0u;

    func_0013EEB0(0x00244100u);
    return 1u;
}