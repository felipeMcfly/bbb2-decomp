#include "game_leaf_state_27xx.hpp"

extern "C" {
int32_t func_00277AC0(GameLeafActorTaskWave*);
int32_t func_002600F0(GameLeafActorTaskWave*, int32_t);
void func_0025EE30(GameLeafActorTaskWave*, uint32_t);
int32_t func_0025EE20(GameLeafActorTaskWave*);
int32_t func_00257400(GameLeafActorTaskWave*);
void* func_00149BF0(void*, int32_t, int32_t);
void func_00257810(int32_t, int32_t, int32_t, uint32_t, int32_t);
void func_002789A0(float, GameLeafActorTaskWave*);
}

extern "C" int32_t func_002C1E20(GameLeafActorTaskWave* actor)
{
    int32_t state;
    int32_t result;
    uint8_t* nested;
    if (func_00277AC0(actor) != 0) return func_002600F0(actor, 9);
    state = actor->state_27E;
    if (state != 3) {
        if (state != 2) {
            if (state != 1) {
                if (state != 0) goto failed;
                actor->flags_48C &= 0xFE;
                func_0025EE30(actor, 0x4017);
                actor->unknown_A70 &= 0xFE;
                actor->counter_A48 = 0;
                actor->counter_A4C = 0;
                ++actor->state_27E;
            }
            result = func_0025EE20(actor);
            nested = (uint8_t*)(uintptr_t)actor->resource_294;
            if (nested[0xA7] == 1) nested[0xA7] = (uint8_t)func_00257400(actor);
            if (result == 0) goto failed;
            result = (int32_t)(uintptr_t)func_00149BF0((uint8_t*)actor + 0x28C, 2, 1);
            func_00257810(0xD, 0, 0, (uint32_t)result, 1);
            func_0025EE30(actor, 0x4018);
            actor->counter_A48 = 0x3C;
            ++actor->state_27E;
        }
        actor->unknown_A70 = (uint8_t)((actor->unknown_A70 & 0xFE) | 1);
        func_0025EE20(actor);
        --actor->counter_A48;
        if (actor->counter_A48 != 0) goto failed;
        func_0025EE30(actor, 0x4019);
        actor->unknown_A70 &= 0xFE;
        ++actor->state_27E;
    }
    if (func_0025EE20(actor) != 0) return func_002600F0(actor, 1);
failed:
    func_002789A0(0.379999995f, actor);
    return 0;
}
