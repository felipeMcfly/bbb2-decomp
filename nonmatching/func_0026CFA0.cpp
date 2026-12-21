#include "game_leaf_flag_layouts.hpp"

extern "C" int32_t func_0024C590();
extern "C" int32_t func_002597B0(uint32_t resource);
extern "C" void func_001265F0(int32_t category, uint32_t code,
                                const void* message, const void* context);
extern "C" const char global_00142F30[];
extern "C" const char global_0026D0A0[];

struct GameLeafState26CFA0
{
    uint8_t unknown_00_03[4];
    uint32_t value_04;
    uint8_t unknown_08_17[0x10];
    uint32_t value_18;
};

struct GameLeafObject26CFA0
{
    uint32_t resource_00;
    uint32_t unknown_04;
    GameLeafState26CFA0* state_08;
};

extern "C" void func_0026CFA0(GameLeafObject26CFA0* object)
{
    GameLeafState26CFA0* state = object->state_08;
    bool should_report;

    if (func_0024C590() == 2)
    {
        should_report = false;
    }
    else
    {
        should_report =
            (reinterpret_cast<GameLeafFlags26D8*>(state)->flags_1C & 1) == 0;
    }

    if (should_report)
    {
        if (func_002597B0(object->resource_00) == 0)
        {
            state = object->state_08;
            if (func_0024C590() != 2 &&
                (reinterpret_cast<GameLeafFlags26D8*>(state)->flags_1C & 1) == 0)
            {
                func_001265F0(0, state->value_18, global_00142F30,
                              reinterpret_cast<const void*>(
                                  static_cast<uintptr_t>(state->value_04)));
            }
        }
        else
        {
            func_001265F0(0, 0x28, global_0026D0A0, object);
        }
    }
}