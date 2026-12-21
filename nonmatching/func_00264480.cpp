#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" uint32_t func_00276BD0(GameLeafActorTaskWave*);
extern "C" uint32_t func_002600F0(GameLeafActorTaskWave*, uint32_t);
extern "C" void func_0025EE20(GameLeafActorTaskWave*);
extern "C" void func_0025EE30(GameLeafActorTaskWave*, uint32_t);
extern "C" float func_0026DBF0(uint32_t, float, uint32_t, uint32_t);

extern "C" uint32_t func_00264480(GameLeafActorTaskWave* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    if (object->state_27E == 3)
    {
        goto state_three;
    }
    if (object->state_27E == 2)
        goto state_two;
    if (object->state_27E != 3)
    {
        if (object->state_27E == 0)
        {
            if ((object->flags_48F & 0x80) != 0)
                return func_002600F0(object, 0x201C);
            func_0025EE30(object, 0x803B);
            bytes[0x48C] = static_cast<uint8_t>((bytes[0x48C] & 0xFE) | 1);
            object->counter_A48 = 0;
            ++object->state_27E;
        }
        else if (object->state_27E == 1)
            goto state_one;
        else
            goto state_three;
state_one:
        if (func_00276BD0(object) != 0)
            return func_002600F0(object, 0x13);
        object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0x7F) | 0x80);
        func_0025EE20(object);
        if (++object->counter_A48 > 9)
        {
            object->counter_A48 = 0;
            ++object->state_27E;
            goto state_two;
        }
    }
    goto finish;
state_two:
    if (func_00276BD0(object) != 0)
        return func_002600F0(object, 0x13);
    object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0x7F) | 0x80);
    func_0025EE20(object);
    {
        const float previous = func_0026DBF0(0, 8.0f, object->counter_A48, 0xF);
        ++object->counter_A48;
        if (object->counter_A48 > 0xE)
        {
            object->counter_A48 = 0;
            ++object->state_27E;
            goto state_three;
        }
        const float current = func_0026DBF0(0, 8.0f, object->counter_A48, 0xF);
        *reinterpret_cast<float*>(bytes + 0xF4) -= current - previous;
    }
    goto finish;
state_three:
    if (func_00276BD0(object) != 0)
        return func_002600F0(object, 0x13);
    object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0x7F) | 0x80);
    func_0025EE20(object);
    if (++object->counter_A48 > 0x59)
        return func_002600F0(object, 0x200E);
finish:
    bytes[0x4C1] = static_cast<uint8_t>((bytes[0x4C1] & 0xEF) | 0x10);
    return 0;
}
