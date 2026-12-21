#include "game_leaf_counters_b.hpp"
#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" uint8_t* func_0013F470();
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" uint32_t func_002915F0(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" float func_0030C0D0(void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F530();

extern "C" int32_t func_002B4CB0(GameLeafCounter2B4* object)
{
    uint8_t* state = func_0013F470();
    uint8_t* raw_object = reinterpret_cast<uint8_t*>(object);
    if ((state[0x4C1] & 0x02) != 0)
        object->flags_2AB = static_cast<uint8_t>((object->flags_2AB & 0xFD) | 2);

    func_00123F20(raw_object + 0x20, state + 0xF0, object);
    if (object->value_2AA != 0)
    {
        *reinterpret_cast<uint32_t*>(raw_object + 0x2A4) =
            func_002915F0(70.0f, 0x352, raw_object + 0x20,
                         *reinterpret_cast<uint32_t*>(raw_object + 0x2A4), 0x80);
        if ((*reinterpret_cast<uint16_t*>(raw_object + 0x2A0) % 6) == 0)
        {
            sceVu0FVECTOR temporary;
            float angle = func_0030C0D0(raw_object + 0x30);
            func_00123408(angle, temporary);
            func_00124C38(temporary, raw_object + 0x20);
            void* first = func_0016F170(0x2800, 0);
            void* second = func_0016F170(0x2800, 1);
            func_0027EC70(first, second, 4, temporary, 0, 0);
        }
    }
    ++*reinterpret_cast<uint16_t*>(raw_object + 0x2A0);
    if (object->value_2A9 == 0)
        func_0013F530();
    return 0;
}
