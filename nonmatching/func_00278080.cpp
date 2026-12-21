#include "ee_math.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void func_0025B6C0(GameLeafActorTaskWave* actor, sceVu0FVECTOR* vector);
extern "C" float func_002599A0(GameLeafActorTaskWave* actor, uint32_t key);
extern "C" int32_t func_002771D0(GameLeafActorTaskWave* actor, uint16_t arg);
extern "C" int32_t func_00276BD0(GameLeafActorTaskWave* actor);
extern "C" void func_00123F20(sceVu0FVECTOR* out, const sceVu0FVECTOR* a, const sceVu0FVECTOR* b);

extern "C" int32_t func_00278080(GameLeafActorTaskWave* actor, uint32_t state, uint16_t arg)
{
    if ((actor->flags_48C & 0x80) == 0) {
        if ((actor->flags_496 & 1) != 0) func_0025B6C0(actor, &actor->transform_F0);
        actor->flags_48C &= 0xFE;
        return 8;
    }
    if (static_cast<int32_t>(actor->state_27E) - (state & 0xFF) != 1) {
        if (static_cast<uint8_t>(actor->state_27E) != (state & 0xFF)) return 0;
        actor->flags_48C = (actor->flags_48C & 0xFE) | 1;
        actor->flags_48C &= 0xF7;
        actor->flags_495 &= 0xBF;
        actor->counter_A48 = func_002599A0(actor, 0x307);
        ++actor->state_27E;
    }
    actor->unknown_64C = (actor->unknown_64C & 0xEF) | 0x10;
    int32_t result = func_002771D0(actor, arg);
    if (result != 0) return result;
    if (func_00276BD0(actor) != 0) return 0x13;
    float* velocity=reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(actor)+0x130);
    float x=velocity[0], z=velocity[2];
    float magnitude=ee_sqrt(x*x+z*z);
    if (actor->counter_A48 < magnitude) {
        float ratio=actor->counter_A48/magnitude;
        velocity[0]=(x-x*ratio)*0.8f+x*ratio;
        velocity[2]=(z-z*ratio)*0.8f+z*ratio;
    }
    velocity[0] *= func_002599A0(actor,0x309);
    velocity[2] *= func_002599A0(actor,0x309);
    velocity[1] += func_002599A0(actor,0x30A);
    func_00123F20(&actor->transform_F0, &actor->transform_F0, reinterpret_cast<sceVu0FVECTOR*>(velocity));
    return 0;
}
