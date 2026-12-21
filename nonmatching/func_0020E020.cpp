#include "game_leaf_wave_slice.hpp"

extern "C" void* func_0013F470(void);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void* func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C7F0(void*, uint32_t, const uint32_t*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0030E630(void*);
extern "C" void func_0013F5A0(uintptr_t);
extern "C" void func_0013F5B0(uintptr_t, uint32_t);
extern "C" void func_0013F590(uintptr_t);
extern "C" void func_0013F570(uintptr_t);

extern "C" void func_0020DE20(void);
extern "C" void func_0020DE30(void);
extern "C" int32_t func_0020DEF0(void*);
extern "C" void func_0020DDF0(int32_t);
extern "C" const uint32_t global_0032D3A0[];

extern "C" uint32_t func_0020E020(GameLeafObject20E020* object)
{
    GameLeafContext20E020* context =
        static_cast<GameLeafContext20E020*>(func_0013F470());
    if (object->active_50 == 0) {
        void* primary = func_0016F170(0x2A00, 0x0F);
        void* secondary = func_0016F170(0x2A00, 1);
        func_0027DDD0(object->subobject_70, primary, secondary, 0, object);
        for (uint32_t i = 0; i < 4; ++i)
            object->vector_60[i] = object->vector_20[i];
        func_00123FF0(-5.0f, object->vector_60, object->vector_20);
    } else {
        void* primary = func_0016F170(0x2A00, 0x11);
        void* secondary = func_0016F170(0x2A00, 1);
        func_0027DDD0(object->subobject_70, primary, secondary, 0, object);
        for (uint32_t i = 0; i < 4; ++i)
            object->vector_60[i] = object->vector_20[i];
        func_00123FF0(6.0f, object->vector_60, object->vector_20);
    }

    func_0027DC60(object->subobject_70, object);
    for (uint32_t i = 0; i < 4; ++i)
        object->vector_290[i] = context->vector_F0[i];
    func_0027C990(object->subobject_100, &object->value_30,
                  object->vector_290, 300);
    func_0027C7F0(object->subobject_100, object->value_280,
                  global_0032D3A0, 6, 0);
    func_0027C720(object->subobject_100, object->value_40, object->value_44);
    func_0027C6F0(object->subobject_100, object->value_4C);
    func_0030E630(object->subobject_100 + 0x14);

    func_0013F5A0(reinterpret_cast<uintptr_t>(&func_0020DEF0));
    func_0013F5B0(reinterpret_cast<uintptr_t>(&func_0020DE30), 0x450);
    func_0013F590(reinterpret_cast<uintptr_t>(&func_0020DE20));
    func_0013F570(reinterpret_cast<uintptr_t>(&func_0020DDF0));
    return 1;
}
