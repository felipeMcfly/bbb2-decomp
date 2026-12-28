#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"
#include "ee_integer_types.hpp"

extern "C" int32_t func_00277AC0(GameTaskObject*);
extern "C" int32_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" void func_0025EE20(GameTaskObject*);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" void func_0025A2A0(GameTaskObject*, uint32_t);
extern "C" void func_00292A00(GameTaskObject*, void*, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" float func_002599A0(GameTaskObject*, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" void func_00124100(void*, const void*, const void*);
extern "C" void func_00257190(GameTaskObject*, uint32_t);
extern "C" void func_002789A0(float, GameTaskObject*);

static uint8_t* bytes_002AFD80(GameTaskObject* actor)
{
    return reinterpret_cast<uint8_t*>(actor);
}

extern "C" int32_t func_002AFD80(GameTaskObject* actor)
{
    uint8_t* raw = bytes_002AFD80(actor);
    int8_t stage = actor->state_27E;
    int32_t result;
    int32_t state_address;

    if (stage == 2) {
        if (func_00277AC0(actor) == 0) return func_002600F0(actor, 8);
        func_0025EE20(actor);
        state_address = static_cast<int32_t>(reinterpret_cast<uintptr_t>(actor->owner()));
        if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state_address) + 0xA5) != 0) {
            func_00292A00(actor, raw + 0x780,
                *reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state_address) + 0xA5),
                1, 0xFF, 0xFF, 0xFF);
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state_address) + 0xA5) = 0;
        }
        if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state_address) + 0xA6) == 1) {
            func_00123F20(raw + 0xF0, raw + 0xF0, raw + 0x130);
            *reinterpret_cast<float*>(raw + 0x134) += func_002599A0(actor, 0x30A);
        }
        if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state_address) + 0xA6) == 3 && actor->value_498 != 0)
            func_0025A2A0(actor, 0x18);
        if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state_address) + 0xA6) > 3) {
            *reinterpret_cast<uint32_t*>(raw + 0x130) = 0;
            *reinterpret_cast<uint32_t*>(raw + 0x138) = 0;
            func_00123F20(raw + 0xF0, raw + 0xF0, raw + 0x130);
            *reinterpret_cast<float*>(raw + 0x134) = func_002599A0(actor, 0x30A) * 1.3f + *reinterpret_cast<float*>(raw + 0x134);
        }
        if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state_address) + 0xA6) == 5 && actor->value_498 != 0)
            func_0025A2A0(actor, 0x1E);
    } else {
        if (stage != 1) {
            if (stage != 0) goto finish;
            if (func_00277AC0(actor) != 0) return func_002600F0(actor, 9);
            if (actor->value_498 != 0) func_0025A2A0(actor, 0x17);
            func_0025EE30(actor, 0x400B);
            actor->flags_48C &= 0xFE;
            ++actor->state_27E;
        }
        if (func_00277AC0(actor) != 0) return func_002600F0(actor, 9);
        func_0025EE20(actor);
        state_address = static_cast<int32_t>(reinterpret_cast<uintptr_t>(actor->owner()));
        if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state_address) + 0xA7) == 1) {
            *reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state_address) + 0xA7) = 2;
            func_00257190(actor, 0xC);
        }
        if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state_address) + 0xA5) != 0) {
            func_00292A00(actor, raw + 0x780,
                *reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state_address) + 0xA5),
                1, 0xFF, 0xFF, 0xFF);
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state_address) + 0xA5) = 0;
        }
        if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state_address) + 0xA6) == 1) {
            func_00124C48(0.0f, -2.9f, -1.0f, raw + 0x130);
            func_00124100(raw + 0x130, raw + 0x130,
                reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(raw + 0x290) + 0x10)));
            actor->flags_48C = static_cast<uint8_t>((actor->flags_48C & 0xFE) | 1);
            ++actor->state_27E;
        }
    }
finish:
    func_002789A0(0.38f, actor);
    result = 0;
    return result;
}
