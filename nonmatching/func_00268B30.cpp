#include "game_leaf_state_27xx.hpp"

extern "C" {
void func_00123EF0(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
float func_00124200(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
void func_00123FF0(float, const sceVu0FVECTOR*, sceVu0FVECTOR*);
void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
int32_t func_00277AC0(GameLeafActorTaskWave*);
void* func_002CB350(uint32_t);
int32_t func_002600F0(GameLeafActorTaskWave*, int32_t);
void func_0025EE30(GameLeafActorTaskWave*, uint32_t);
void func_00279100(float, GameLeafActorTaskWave*, const float*);
int32_t func_0025EE20(GameLeafActorTaskWave*);
}

extern "C" int32_t func_00268B30(GameLeafActorTaskWave* actor)
{
    sceVu0FVECTOR temporary;
    void* target;
    int32_t kind;
    if (actor->state_27E != 1) {
        if (actor->state_27E != 0) return 0;
        actor->flags_4C0 = (uint8_t)((actor->flags_4C0 & 0xBF) | 0x40);
        actor->flags_48C &= 0xFE;
        func_00123EF0(&actor->transform_A60, &actor->transform_F0, &actor->vector_670);
        func_00124200(&actor->transform_A60, &actor->transform_A60);
        func_00123FF0(6.0f, &actor->transform_A60, &actor->transform_A60);
        func_00123F20(&actor->transform_A60, &actor->vector_670, &actor->transform_A60);
        func_0025EE30(actor, 0x802D);
        actor->counter_A48 = 0;
        ++actor->state_27E;
    }
    actor->flags_4BC = (uint8_t)((actor->flags_4BC & 0x7F) | 0x80);
    if (func_00277AC0(actor) != 0) return func_002600F0(actor, 9);
    target = func_002CB350(actor->resource_688);
    if (target == 0) return func_002600F0(actor, 2);
    kind = *(uint16_t*)((uint8_t*)target + 0x27A);
    if (kind != 0x14 && kind != 0x15) return func_002600F0(actor, 2);
    func_00279100(0.4f, actor, actor->vector_660);
    func_00123EF0(&temporary, &actor->transform_A60, &actor->transform_F0);
    func_00123FF0(0.5f, &temporary, &temporary);
    func_00123F20(&actor->transform_F0, &actor->transform_F0, &temporary);
    actor->flags_4B9 = (uint8_t)((actor->flags_4B9 & 0xFB) | 4);
    if (func_0025EE20(actor) == 0) return 0;
    func_00123EF0(&actor->vector_3F0, &actor->transform_F0, &actor->vector_670);
    return func_002600F0(actor, 1);
}
