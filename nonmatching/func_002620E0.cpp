#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_002620E0(GameLeafActorTaskWave* actor);
extern "C" uint32_t func_002600F0(GameLeafActorTaskWave* actor, uint32_t result);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR* result);
#endif
extern "C" float func_00124200(const sceVu0FVECTOR* left, const sceVu0FVECTOR* right);
extern "C" float func_00256670(uint32_t resource, uint32_t id, uint32_t mode);
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR* result,
                              const sceVu0FVECTOR* source);
extern "C" void func_0025EE30(GameLeafActorTaskWave* actor, uint32_t command);
extern "C" void func_0025B440(GameLeafActorTaskWave* actor);
extern "C" void func_00278900(GameLeafActorTaskWave* actor, sceVu0FVECTOR* position);
extern "C" uint32_t func_0025EE20(GameLeafActorTaskWave* actor);
extern "C" int32_t func_00276BD0(GameLeafActorTaskWave* actor);
extern "C" void func_00123F20(sceVu0FVECTOR* result, const sceVu0FVECTOR* left,
                              const sceVu0FVECTOR* right);

extern "C" uint32_t func_002620E0(GameLeafActorTaskWave* actor)
{
    if (actor->state_27E == 0) {
        uint8_t mode = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(actor) + 0x484) & 3u);
        if (mode == 1)
            return func_002600F0(actor, 0x2003);
        if (mode == 2)
            return func_002600F0(actor, 0x2004);
        actor->flags_48C = static_cast<uint8_t>((actor->flags_48C & 0xFEu) | 1u);
        actor->counter_A4C = 100;
        sceVu0FVECTOR direction;
        func_00124C48(actor->vector_3F0[0], 0.0f, actor->vector_3F0[2], &direction);
        float length = func_00124200(&direction, &direction);
        if (length <= 0.0f)
            direction[2] = 1.0f;
        uint32_t resource = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(actor) + 0x2DC);
        float value = func_00256670(resource, 0x215, 0);
        func_00123FF0(value, reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(actor) + 0x130), &direction);
        uint32_t index = (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(actor) + 0x484) >> 2) & 0x0Fu;
        uint32_t animation = index < 3 ? 0x21A : 0x21B;
        if (index < 2) animation = 0x219;
        if (index == 0) animation = 0x218;
        value = func_00256670(resource, animation, 0);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(actor) + 0x134) =
            value;
        if ((*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(actor) + 0x4BD) & 0x80u) != 0)
            *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(actor) + 0x134) *= 1.2f;
        func_0025EE30(actor, 0x803C);
        func_0025B440(actor);
        func_00278900(actor, reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(actor) + 0x130));
        ++actor->state_27E;
    }
    uint32_t result = func_0025EE20(actor);
    if (func_00276BD0(actor) == 0) {
        if ((actor->flags_495 & 0x80u) != 0) {
            if (result != 0)
                func_002600F0(actor, 1);
        } else if ((actor->flags_48C & 0x40u) == 0) {
            actor->flags_48C = static_cast<uint8_t>(actor->flags_48C & 0xFEu);
            return func_002600F0(actor, 8);
        } else {
            float x = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(actor) + 0x130) *
                      func_00256670(*reinterpret_cast<uint32_t*>(
                          reinterpret_cast<uint8_t*>(actor) + 0x2DC), 0x216, 0);
            *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(actor) + 0x130) = x;
            float z = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(actor) + 0x138) *
                      func_00256670(*reinterpret_cast<uint32_t*>(
                          reinterpret_cast<uint8_t*>(actor) + 0x2DC), 0x216, 0);
            *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(actor) + 0x138) = z;
            float y = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(actor) + 0x134) +
                      func_00256670(*reinterpret_cast<uint32_t*>(
                          reinterpret_cast<uint8_t*>(actor) + 0x2DC), 0x217, 0);
            *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(actor) + 0x134) = y;
            func_00123F20(reinterpret_cast<sceVu0FVECTOR*>(&actor->transform_F0),
                reinterpret_cast<const sceVu0FVECTOR*>(&actor->transform_F0),
                reinterpret_cast<const sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(actor) + 0x130));
            if (result != 0)
                func_002600F0(actor, result & 0xFFFFu);
        }
        return 0;
    }
    return func_002600F0(actor, 0x13);
}
