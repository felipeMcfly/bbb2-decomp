#include "game_leaf_wave_slice.hpp"

extern "C" GameLeafResult30B2F0* func_001452C0(void* context, int32_t index);
extern "C" void func_00144DA0(void* context);

extern "C" void func_0030B2F0(GameLeafObject30B2F0* object, void* context)
{
    int32_t index;

    if ((object->flags_A8 & 1u) == 0u)
    {
        index = 0;
        do
        {
            GameLeafResult30B2F0* result = func_001452C0(context, index + 1);
            if (result != 0)
            {
                result->first_value_10 =
                    static_cast<float>(object->first_values_6E[index] & 0x03FF) / 1024.0f;
                result->second_value_14 =
                    static_cast<float>(object->second_values_78[index] & 0x03FF) / 1024.0f;
            }
            ++index;
        } while (index < 5);
    }
    else
    {
        func_00144DA0(context);
    }
}