#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_leaf_types.hpp"
#include "game_state_globals.hpp"

extern "C" void func_0023CBE0(GameContextState*);
extern "C" uint32_t func_0022B890(uint32_t, uint32_t);
extern "C" void func_0013EEB0(uint32_t);
extern "C" int32_t func_0023C750(void);

extern "C" uint32_t func_0023C7C0(GameContextState* context)
{
    func_0023CBE0(context);

    if (context->bits_130.bit_0 != 0 && global_003402E0 == 6u)
        func_0022B890(100u, 0u);

    if (global_003402E0 == 2u ||
        (global_003402E0 == 0u && context->value_264 != 0u))
        func_0022B890(context->value_264, 0u);

    func_0013EEB0(BLEACH_EE_SYMBOL_ADDRESS(&func_0023C750, 0x0023C750u));
    return 0;
}
