#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void func_00257AD0(uint32_t, uint32_t, uint32_t, int32_t, int64_t, uint32_t);
extern "C" int32_t func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_002A1030(void*);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" void func_0025EE20(GameTaskObject*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" void func_00124100(void*, const void*, const void*);
extern "C" float func_002599A0(GameTaskObject*, uint32_t);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00278900(GameTaskObject*, const void*);
extern "C" int32_t func_00278670(float, float, GameTaskObject*, int32_t);
extern "C" int32_t func_0014A370(float, void*, const void*, uint32_t, uint32_t);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_001241C8(void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027EF10(uint32_t, int32_t, uint32_t, uint32_t);
extern "C" int32_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" int32_t func_0026BD50(GameTaskObject*, uint32_t, uint32_t);
extern "C" void func_002789A0(float, void*);

static uint8_t* actor_bytes_0029BD00(GameTaskObject* actor)
{
    return reinterpret_cast<uint8_t*>(actor);
}

extern "C" int32_t func_0029BD00(GameTaskObject* actor)
{
    uint8_t* raw = actor_bytes_0029BD00(actor);
    int8_t stage = actor->state_27E;
    int32_t result = 0;
    if (stage < 0 || stage > 3) return func_0026BD50(actor, 0x4006, 4);
    if (stage != 3) {
        if (stage != 2 && stage != 1) {
            if (stage == 0) {
                int32_t selector = actor->value_498 ? 3 : 4;
                func_00257AD0(actor->value_27A, selector, 0,
                    *reinterpret_cast<int32_t*>(raw + 0x290) + 0x10, -1, 0);
                *reinterpret_cast<uint32_t*>(raw + 0xA48) = 0;
                func_002A1030(reinterpret_cast<void*>(func_00149BF0(raw + 0x28C, 2, 9)));
                func_002A1030(reinterpret_cast<void*>(func_00149BF0(raw + 0x28C, 2, 0xB)));
                func_002A1030(reinterpret_cast<void*>(func_00149BF0(raw + 0x28C, 2, 0xD)));
                func_0025EE30(actor, 0x4005);
                ++actor->state_27E;
            }
            func_0025EE20(actor);
            int32_t state = static_cast<int32_t>(reinterpret_cast<uintptr_t>(actor->owner()));
            if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state) + 0xA6) != 1) goto decay;
            func_00124C48(0.0f, -1.4f, -2.0f, raw + 0x130);
            func_00124100(raw + 0x130, raw + 0x130,
                reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(raw + 0x290) + 0x10)));
            actor->flags_48C = static_cast<uint8_t>((actor->flags_48C & 0xFE) | 1);
            ++actor->state_27E;
        }
        func_0025EE20(actor);
        {
            int32_t state = static_cast<int32_t>(reinterpret_cast<uintptr_t>(actor->owner()));
            if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state) + 0xA6) == 2) {
                *reinterpret_cast<float*>(raw + 0x134) += 2.0f;
                ++*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(state) + 0xA6);
            }
        }
        *reinterpret_cast<float*>(raw + 0x130) *= func_002599A0(actor, 0x309);
        *reinterpret_cast<float*>(raw + 0x138) *= func_002599A0(actor, 0x309);
        *reinterpret_cast<float*>(raw + 0x134) += func_002599A0(actor, 0x30A);
        func_00123F20(raw + 0xF0, raw + 0xF0, raw + 0x130);
        if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(static_cast<int32_t>(reinterpret_cast<uintptr_t>(actor->owner()))) + 0xA6) != 4) goto decay;
        func_00278900(actor, raw + 0x130);
        *reinterpret_cast<uint8_t*>(raw + 0xA74) = 0;
        ++actor->state_27E;
    }
    func_0025EE20(actor);
    result = func_00278670(1.0f, 1.0f, actor, 0);
    if (*reinterpret_cast<uint8_t*>(raw + 0xA74) == 0) {
        int32_t model = func_00149BF0(raw + 0x28C, 2, 1);
        sceVu0FVECTOR point;
        for (int component = 0; component < 4; ++component) point[component] = reinterpret_cast<float*>(model)[0x30 / 4 + component];
        point[1] -= 25.0f;
        uint8_t ray[0x30];
        if (func_0014A370(30.0f, ray, point, 0x880, 1) != 0) {
            *reinterpret_cast<uint8_t*>(raw + 0xA74) = 1;
            sceVu0FMATRIX matrix;
            func_001241C8(matrix);
            func_00124C38(matrix, ray);
            void* first = func_0016F170(*reinterpret_cast<uint16_t*>(raw + 0xC), 0);
            void* second = func_0016F170(*reinterpret_cast<uint16_t*>(raw + 0xC), 1);
            func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 10, matrix, 0, 0);
        }
    }
    if (result != 0) {
        if (result == 8) {
            func_0027EF10(1, *reinterpret_cast<int32_t*>(raw + 0x290) + 0x10, 0, 0);
            ++actor->state_27E;
            return func_0026BD50(actor, 0x4006, 4);
        }
        return func_002600F0(actor, static_cast<uint32_t>(result) & 0xFFFF);
    }
decay:
    func_002789A0(0.38f, actor);
    return 0;
}
