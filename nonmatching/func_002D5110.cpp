#include "game_leaf_layouts_2d.hpp"

extern "C" const uint8_t global_002D5020[];
extern "C" void* func_0013F9F0(const void* name, uint32_t alignment,
                                 uint32_t size, uint32_t type,
                                 uint32_t pool, uint32_t flags);
extern "C" uint32_t func_00246280(void);

extern "C" void func_002D5110(uint8_t type)
{
    GameLeafPayload2D5110* payload;

    if (type != 8u && type != 4u && type != 2u)
        return;

    payload = static_cast<GameLeafPayload2D5110*>(
        func_0013F9F0(global_002D5020, 8u, 0xB00u, 0x2100u, 2u, 0u));
    if (payload == 0)
        return;

    if (func_00246280() == 6u && type == 8u)
        type = 2u;
    payload->type_03 = type;
}
