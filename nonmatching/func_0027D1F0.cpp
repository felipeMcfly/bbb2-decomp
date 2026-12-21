#include "game_leaf_state_27xx.hpp"

extern "C" uint32_t func_0013F440();
extern "C" uint32_t func_00313300(GameLeafObject27D310*);
extern "C" uint32_t func_0024C590();
extern "C" uint32_t func_003131F0(GameLeafObject27D310*);
extern "C" uint32_t func_0013F530();

extern "C" int32_t func_0027D1F0(GameLeafObject27D310* object)
{
    if (func_0013F440() != 0)
        func_00313300(object);

    if ((object->flags_6E & 2) == 0 && object->counter_pointer_64 != 0 &&
        ((*reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(object->counter_pointer_64) + 2) & 2) != 0))
    {
        object->flags_6E = static_cast<uint8_t>((object->flags_6E & 0xFE) | 1);
        func_00313300(object);
    }

    if (object->matrix_source_60 != 0)
    {
        if (func_0013F440() == 0)
        {
            for (uint32_t row = 0; row != 4; ++row)
                for (uint32_t column = 0; column != 4; ++column)
                    object->matrix_20[row][column] = (*object->matrix_source_60)[row][column];
        }
        else
        {
            object->matrix_source_60 = 0;
        }
    }

    if ((object->flags_6E & 2) != 0 || func_0024C590() != 2)
    {
        object->value_1C = func_003131F0(object);
        if (object->value_1C == 0)
            func_0013F530();
    }
    else
    {
        func_0013F530();
    }
    return 0;
}
