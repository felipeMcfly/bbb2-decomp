#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" {
void func_0025EE30(GameLeafActorTaskWave*, uint32_t);
void func_0026A810(GameLeafActorTaskWave*, uint8_t);
float func_00122C80(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
void func_00123360(sceVu0FVECTOR*, int16_t);
void func_00124100(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
#ifndef _WIN64
void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
float func_00124200(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
int32_t func_0025EE20(GameLeafActorTaskWave*);
int32_t func_002600F0(GameLeafActorTaskWave*, int32_t);
}

extern "C" int32_t func_002709F0(GameLeafActorTaskWave* actor)
{
    sceVu0FVECTOR target;
    sceVu0FVECTOR rotation;
    float length;
    if (actor->state_27E != 1) {
        if (actor->state_27E != 0) return 0;
        func_0025EE30(actor, 0x1D);
        actor->flags_48C &= 0xFE;
        actor->counter_A48 = 0x12;
        actor->counter_A4C = 0;
        ++actor->state_27E;
    }
    if (actor->counter_A48 == 0) {
        actor->counter_A4C = 1;
        func_0026A810(actor, actor->unknown_64C);
    }
    if (actor->counter_A4C == 0) actor->flags_4BC |= 0x80;
    else actor->flags_4BC &= 0x7F;
    if (actor->counter_A48 >= 0) --actor->counter_A48;
    func_00124C48(actor->vector_660[0], 0.0f, actor->vector_660[2], &target);
    length = func_00124200(&target, &target);
    if (length > 0.0001f) {
        length = func_00122C80(&actor->transform_F0, &target);
        if (length < -0.985f) {
            func_00123360(&rotation, 0x71);
            func_00124100(&target, &target, &rotation);
        }
        actor->transform_F0[0] = (target[0] - actor->transform_F0[0]) * 0.4f + actor->transform_F0[0];
        actor->transform_F0[1] = 0.0f;
        actor->transform_F0[2] = (target[2] - actor->transform_F0[2]) * 0.4f + actor->transform_F0[2];
        func_00124200(&actor->transform_F0, &actor->transform_F0);
    }
    if (func_0025EE20(actor) == 0) return 0;
    return func_002600F0(actor, 1);
}
