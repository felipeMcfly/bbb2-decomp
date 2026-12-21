#include "game_leaf_record_2fb.hpp"

extern "C" void func_001241C8(void);

extern "C" void func_002FB640(GameLeafObject2FB640* object,
                                const sceVu0FVECTOR* vector,
                                int32_t set_secondary_flag)
{
    if (vector == 0)
    {
        object->flags_C4 = static_cast<uint8_t>(object->flags_C4 & 0xFEu);
        object->flags_C4 = static_cast<uint8_t>(object->flags_C4 & 0xFDu);
        object->owner_70 = 0;
        object->flags_88 = static_cast<uint8_t>(object->flags_88 & 0xFEu);
        object->default_50 = 1.0f;
        return;
    }

    func_001241C8();
    for (uint32_t i = 0; i < 4; ++i)
        object->vector_30[i] = (*vector)[i];

    object->flags_C4 = static_cast<uint8_t>((object->flags_C4 & 0xFEu) | 1u);
    if (set_secondary_flag != 0)
        object->flags_C4 = static_cast<uint8_t>((object->flags_C4 & 0xFDu) | 2u);

    object->owner_70 = object;
    object->flags_88 = static_cast<uint8_t>((object->flags_88 & 0xFEu) | 1u);
}
