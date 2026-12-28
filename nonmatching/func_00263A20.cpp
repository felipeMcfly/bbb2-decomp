#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" {
#ifndef _WIN64
void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
float func_00124200(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
float func_00122C80(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
void func_00123FF0(float, const sceVu0FVECTOR*, sceVu0FVECTOR*);
void func_00123360(sceVu0FVECTOR*, int16_t);
void func_00124100(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
void func_0025EE30(GameLeafActorTaskWave*, uint32_t);
int32_t func_002600F0(GameLeafActorTaskWave*, int32_t);
int32_t func_00277AC0(GameLeafActorTaskWave*);
int32_t func_00276BD0(GameLeafActorTaskWave*);
int32_t func_0025EE20(GameLeafActorTaskWave*);
}

extern "C" int32_t func_00263A20(GameLeafActorTaskWave* actor)
{
    sceVu0FVECTOR direction;
    sceVu0FVECTOR rotation;
    float dot;
    int32_t i;
    if (actor->state_27E != 1) {
        if (actor->state_27E != 0) return 0;
        if ((actor->flags_48F & 0x40) != 0) return func_002600F0(actor, 0x201C);
        func_00124C48(actor->vector_3F0[0], 0.0f, actor->vector_3F0[2], &direction);
        dot = func_00124200(&direction, &direction);
        if (dot <= 0.0f) direction[2] = 1.0f;
        dot = func_00122C80(&actor->transform_F0, &direction);
        if (dot < 0.0f) func_00123FF0(-1.0f, &actor->transform_F0, &direction);
        else {
            for (i = 0; i < 4; ++i) actor->transform_F0[i] = direction[i];
        }
        func_0025EE30(actor, 0x8031);
        for (i = 0; i < 4; ++i) actor->transform_A60[i] = actor->transform_F0[i];
        actor->counter_A48 = 0;
        ++actor->state_27E;
    }
    if (actor->counter_A48 >= 0 && actor->counter_A48 < 6) {
        func_00123360(&rotation, (int16_t)(((float)actor->counter_A48 / 5.0f) * 2048.0f) & 0x0FFF);
        func_00124100(&actor->transform_F0, &actor->transform_A60, &rotation);
    }
    ++actor->counter_A48;
    if (func_00277AC0(actor) != 0) return func_002600F0(actor, 9);
    if (func_00276BD0(actor) != 0) return func_002600F0(actor, 0x13);
    if (func_0025EE20(actor) != 0) return func_002600F0(actor, 1);
    return 0;
}
