#include "game_task_layouts.hpp"

extern "C" int32_t func_002453A0();
extern "C" int32_t func_0025B130(GameTaskObject* object);
extern "C" int32_t func_002C39B0(uint8_t* object);
extern "C" int32_t func_00249BB0(uint32_t resource, uint8_t id);
extern "C" int32_t func_00249D50(uint32_t resource, uint8_t id);
extern "C" uint32_t func_002C67B0(uint16_t value);

extern "C" int32_t func_00274F40(GameTaskObject* object)
{
    if ((object->flags_48F & 0x20) != 0 || (object->flags_492 & 4) != 0) return 0;
    if (func_002453A0() != 0 || func_0025B130(object) != 0 || (object->flags_4C3 & 2) != 0) return 0;
    if (func_002C39B0(object->subobject_344) == 0) return 0;

    int32_t active = func_00249BB0(object->value_008, object->id_012);
    if (active <= 0 && func_00249D50(object->value_008, object->id_012) == 0) return 0;
    if (object->state_280 == 0) {
        if ((func_002C67B0(object->value_00E) & 0x200) != 0)
            object->flags_4C3 = static_cast<uint8_t>((object->flags_4C3 & 0x7f) | 0x80);
    } else if (func_002C39B0(object->subobject_344) != 0) {
        if (func_00249D50(object->value_008, object->id_012) != 0 ||
            (object->flag_A45 != 0 && object->value_A46 == 0))
            object->flags_4C3 = static_cast<uint8_t>((object->flags_4C3 & 0x7f) | 0x80);
    }
    return 0;
}
