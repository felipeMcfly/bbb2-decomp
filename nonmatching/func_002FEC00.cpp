#include "game_leaf_record_2fb.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_00149AA0(uint32_t size);
extern "C" void func_0013EEB0(uint32_t callback);
extern "C" void func_0012A8F0(int32_t value);
extern "C" void func_002FEC90(void);

extern "C" uint32_t func_002FEC00(GameLeafOwner2FEC00* owner)
{
    if (func_00149AA0(0x10) != 0)
    {
        return 0;
    }

    for (int32_t index = 0; index < 4; ++index)
    {
        if (owner->state_234[index] != 1)
        {
            return 0;
        }
    }

    func_0013EEB0(BLEACH_EE_SYMBOL_ADDRESS(&func_002FEC90, 0x002FEC90u));
    func_0012A8F0(0xF);
    return 1;
}
