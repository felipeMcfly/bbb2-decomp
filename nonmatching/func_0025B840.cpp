#include "game_leaf_task_record.hpp"
extern "C" void func_0025B840(GameLeafTaskRecord* object,
                               const sceVu0FVECTOR* first_vector,
                               const sceVu0FVECTOR* second_vector,
                               float first_value, float second_value)
{
    if ((object->flags_495 & 0x80u) == 0)
    {
        object->flags_4BF = static_cast<uint8_t>((object->flags_4BF & 0xBFu) | 0x40u);
        for (int i = 0; i < 4; ++i)
        {
            object->vector_170[i] = (*first_vector)[i];
            object->vector_180[i] = (*second_vector)[i];
        }
        object->value_190 = first_value;
        object->value_194 = second_value;
    }
}