#include "game_leaf_flag_layouts.hpp"

struct GameLeafHandler2810
{
    const uint8_t* object_00;
    uint8_t unknown_04_0F[0x0C];
    GameLeafFlags26D8* flags_10;
};

extern "C" uint32_t func_002597B0(const uint8_t* object);
extern "C" bool func_0026D9E0(const GameLeafFlags26D8* object);
extern "C" void func_0026D960(void* object, int32_t enabled);
extern "C" void func_00281160(void* unused, uint32_t* object);
extern "C" void func_001265F0(uint32_t group, uint32_t event,
                              void (*callback)(void*, uint32_t*),
                              GameLeafHandler2810* object);

extern "C" void func_002810F0(GameLeafHandler2810* object)
{
    if (!func_0026D9E0(object->flags_10))
        return;

    if (func_002597B0(object->object_00) == 0u)
    {
        func_0026D960(object->flags_10, 0);
    }
    else
    {
        func_001265F0(0u, 0x29u, func_00281160, object);
    }
}