#include "game_leaf_wave_slice.hpp"

extern "C" void func_001265F0(uint32_t mode, uint32_t code,
                               const uint8_t* table,
                               GameLeafObject314570* object);
extern "C" int32_t func_0012E960(void);
extern "C" const uint8_t global_00314620[];

extern "C" void func_00314570(GameLeafObject314570* object)
{
    if ((object->flags_1C & 3) != 0)
        object->flags_1C = static_cast<uint8_t>(object->flags_1C | 4);

    if (object->state_1E > 1 && object->state_1E < 0x19)
    {
        func_001265F0(0, 0x28, global_00314620, object);
        if (func_0012E960() != 0)
            func_001265F0(0, 0x64A, global_00314620, object);
    }
}
