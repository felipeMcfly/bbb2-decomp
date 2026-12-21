#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void* func_002CBA80(void*);

extern "C" int32_t func_0025C750(GameTaskObject* object)
{
    uint8_t* self = reinterpret_cast<uint8_t*>(object);
    const int8_t level = *reinterpret_cast<int8_t*>(self + 0x22);
    if (level < 0 || level >= 4 || ((object->flags_048 >> 2) & 3) != 0)
        return 0;

    void* current = func_002CBA80(0);
    void* lower = 0;
    void* upper = 0;
    while (current != 0)
    {
        uint8_t* candidate = static_cast<uint8_t*>(current);
        const int8_t candidate_level = *reinterpret_cast<int8_t*>(candidate + 0x22);
        GameTaskObject* candidate_object = static_cast<GameTaskObject*>(current);
        if (candidate_object->id_012 == object->id_012 && candidate_level >= 0 &&
            candidate_level < 4 &&
            candidate_object->value_008 != object->value_008)
        {
            if (lower == 0 || candidate_level <
                    *reinterpret_cast<int8_t*>(static_cast<uint8_t*>(lower) + 0x22))
                lower = current;
            if (level < candidate_level &&
                (upper == 0 || candidate_level <
                    *reinterpret_cast<int8_t*>(static_cast<uint8_t*>(upper) + 0x22)))
                upper = current;
        }
        current = func_002CBA80(current);
    }

    void* selected = upper != 0 ? upper : lower;
    if (selected != 0)
    {
        uint8_t* other = static_cast<uint8_t*>(selected);
        GameTaskObject* other_object = static_cast<GameTaskObject*>(selected);
        object->flags_048 = static_cast<uint8_t>((object->flags_048 & 0xF3) | 8);
        *reinterpret_cast<uint16_t*>(self + 0x4A) =
            static_cast<uint16_t>(other_object->value_00E);
        other_object->flags_048 = static_cast<uint8_t>((other_object->flags_048 & 0xF3) | 4);
        *reinterpret_cast<uint16_t*>(other + 0x4A) =
            static_cast<uint16_t>(object->value_00E);
    }
    return 0;
}
