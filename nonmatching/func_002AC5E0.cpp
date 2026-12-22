#include "game_leaf_record_2ac.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_002AC590(void);
extern "C" GameLeafRecord2AC640* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002AC5E0(uint32_t param_1)
{
    GameLeafRecord2AC640* const record = func_0013F9F0(
        BLEACH_EE_SYMBOL_ADDRESS(&func_002AC590, 0x002AC590u), 0x30, 0x415, 0x201, 2, 0);
    if (record != 0) {
        record->value_28 = param_1;
        record->value_2C = 1;
    }
}