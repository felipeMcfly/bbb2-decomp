#include "game_leaf_record_2ac.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_002AC590(void);
extern "C" void* func_0013F9F0(uint32_t resource, uint32_t size, uint32_t type,
                                uint32_t id, uint32_t flags, uint32_t group);

extern "C" void func_002AC640(uint32_t value)
{
    GameLeafRecord2AC640* const record = static_cast<GameLeafRecord2AC640*>(
        func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(&func_002AC590, 0x002AC590u),
                      0x30u, 0x415u, 0x201u, 2u, 0u));
    if (record != 0)
    {
        record->value_28 = value;
        record->value_2C = 0u;
    }
}
