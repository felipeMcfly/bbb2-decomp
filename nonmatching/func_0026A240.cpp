#include "game_task_layouts.hpp"

extern "C" void func_0025EE20(GameTaskObject*);
extern "C" uint32_t func_002C67B0();

extern "C" int32_t func_0026A240(GameTaskObject* object, int32_t limit)
{
    uint8_t* owner = reinterpret_cast<uint8_t*>(object->owner_294);
    *reinterpret_cast<int16_t*>(owner + 0x24) = static_cast<int16_t>(object->value_A4C);
    func_0025EE20(object);
    int32_t increment = 1;
    if (object->value_00E >= 0) {
        increment = 0;
        uint32_t flags = func_002C67B0();
        if (flags & 0x40) increment += 3;
        if (flags & 0x80) increment += 3;
        if (flags & 0x10) increment += 3;
        if (flags & 0x20) increment += 3;
        if (flags & 0x200) increment += 3;
        if (flags & 0x400) increment += 3;
        if (flags & 0x800) increment += 3;
        if (flags & 0x1) increment += 3;
        if (flags & 0x2) increment += 3;
        if (flags & 0x4) increment += 3;
        if (flags & 0x8) increment += 3;
        if (flags & 0x20000) increment += 3;
        if (flags & 0x40000) increment += 3;
        if (flags & 0x80000) increment += 3;
        if (flags & 0x100000) increment += 3;
        if (increment == 0) {
            object->value_A4C -= 0x200;
            if (static_cast<int32_t>(object->value_A4C) < 0x1000) object->value_A4C = 0x1000;
            increment = 1;
        } else {
            object->value_A4C += 0x1000;
            if (static_cast<int32_t>(object->value_A4C) > 0x6000) object->value_A4C = 0x6000;
        }
    }
    object->value_A48 += increment;
    return static_cast<int32_t>(object->value_A48) >= limit;
}
