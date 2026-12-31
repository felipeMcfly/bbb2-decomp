#include "ee_integer_types.hpp"

extern "C" void* func_0013F470();
extern "C" void func_0013F530();
extern "C" int32_t func_002AF350(void*);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027DC60(void*, const void*);

extern "C" int32_t func_002B17D0(uint8_t* object)
{
    uint8_t* context = static_cast<uint8_t*>(func_0013F470());
    if (object[0x82] == 1)
    {
        uint8_t count = object[0x83];
        object[0x83] = static_cast<uint8_t>(count + 1);
        if (count > 3)
        {
            func_0013F530();
            return 0;
        }
    }
    else if (object[0x82] == 0)
    {
        uint16_t context_id = *reinterpret_cast<uint16_t*>(context + 0x27A);
        uint16_t object_id = *reinterpret_cast<uint16_t*>(object + 0x80);
        int32_t effect_active = func_002AF350(context);
        if (effect_active != 0)
        {
            func_00291940(70.0f, 0x357, context + 0xF0, 0, 0x80);
            void* first = func_0016F170(0x2900, 0);
            void* second = func_0016F170(0x2900, 1);
            func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 3,
                          static_cast<uint8_t*>(*reinterpret_cast<void**>(context + 0x290)) + 0x10,
                          0, 0);
        }
        if (context_id != object_id || effect_active != 0)
            object[0x82] = static_cast<uint8_t>(object[0x82] + 1);
    }

    void* resource = *reinterpret_cast<void**>(context + 0x290);
    func_0027DC60(object, static_cast<uint8_t*>(resource) + 0x10);
    return 0;
}
