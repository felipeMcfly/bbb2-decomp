#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"

extern "C" {
int32_t func_00277AC0(GameLeafActorTaskWave* task);
int32_t func_002600F0(GameLeafActorTaskWave* task, int32_t reason);
void func_0025EE30(GameLeafActorTaskWave* task, int32_t event);
int32_t func_0025EE20(GameLeafActorTaskWave* task);
uint32_t func_002C67B0(uint16_t selector);
int32_t func_00277150(GameLeafActorTaskWave* task);
void func_001232E0(float angle, float* output);
void func_0025B6D0(GameLeafActorTaskWave* task, int32_t first,
                   int32_t second, float* vector, int32_t flags);
uint32_t func_00149BF0(void* object, int32_t first, int32_t second);
void func_00123F20(float* output, const float* left, const float* right);
#ifndef _WIN64
void func_00124C48(float x, float y, float z, float* output);
#endif
void func_00124100(float* output, const float* left, const float* right);
void func_002B7EB0(float* first, float* second,
                   uint32_t resource, uint32_t kind, uint8_t player,
                   uint32_t owner);
void func_002789A0(float scale, GameLeafActorTaskWave* task);
}

static uint16_t* func_002B6C30_counter(GameLeafActorTaskWave* task)
{
    return reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(task) + 0xA74);
}

static float* func_002B6C30_angle(GameLeafActorTaskWave* task)
{
    return reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(task) + 0xA78);
}

static uint8_t* func_002B6C30_mode(GameLeafActorTaskWave* task)
{
    return reinterpret_cast<uint8_t*>(task) + 0xA72;
}

static uint32_t func_002B6C30_word(GameLeafActorTaskWave* task, uint32_t offset)
{
    return *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(task) + offset);
}

extern "C" int32_t func_002B6C30(GameLeafActorTaskWave* task)
{
    float angle = 0.0f;
    if (func_00277AC0(task) != 0) {
        return func_002600F0(task, 9);
    }

    const int8_t state = task->state_27E;
    if (state != 3) {
        if (state != 2) {
            if (state != 1) {
                if (state == 0) {
                    *func_002B6C30_mode(task) = 0;
                    *func_002B6C30_angle(task) = 0.0f;
                    task->state_27E += 1;
                } else {
                    goto update_rotation;
                }
            }
            task->flags_48C = static_cast<uint8_t>(task->flags_48C & 0xFE);
            if (*func_002B6C30_mode(task) == 0) {
                func_0025EE30(task, 0x4006);
                *func_002B6C30_counter(task) = 0;
            } else {
                if (*func_002B6C30_mode(task) > 1) {
                    *func_002B6C30_angle(task) += 0.17453292f;
                }
                if ((*func_002B6C30_mode(task) & 1) != 0) {
                    func_0025EE30(task, 0x4008);
                    *func_002B6C30_counter(task) = 0;
                } else {
                    func_0025EE30(task, 0x400A);
                    *func_002B6C30_counter(task) = 0;
                }
            }
            task->counter_A48 = 0;
            task->counter_A4C = 0;
            task->state_27E += 1;
        }

        const int32_t effect_state = func_0025EE20(task);
        if (*func_002B6C30_mode(task) != 0) {
            const uint16_t count = *func_002B6C30_counter(task);
            angle = (static_cast<float>(count) / 10.0f) * 0.17453292f +
                    *func_002B6C30_angle(task);
            if (count < 10) {
                *func_002B6C30_counter(task) = static_cast<uint16_t>(count + 1);
            }
            sceVu0FVECTOR* rotation = reinterpret_cast<sceVu0FVECTOR*>(
                reinterpret_cast<uint8_t*>(task) + 0xA80);
            func_001232E0(6.2831855f - angle, reinterpret_cast<float*>(rotation));
            func_0025B6D0(task, 0, 2, reinterpret_cast<float*>(rotation), 1);
        }

        GameTaskOwnerState* owner = reinterpret_cast<GameTaskOwnerState*>(
            static_cast<uintptr_t>(task->resource_294));
        if (owner->unknown_A6 == 1) {
            owner->unknown_A6 = 2;
            sceVu0FVECTOR temporary;
            sceVu0FVECTOR direction;
            sceVu0FVECTOR transformed;
            func_001232E0(0.5f - *func_002B6C30_angle(task), temporary);
            func_00124C48(0.0f, 0.0f, -1.0f, direction);
            func_00124100(direction, direction, temporary);
            func_00124100(direction, direction,
                reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(task) + 0x2A0));
            const int32_t joint = ((*func_002B6C30_mode(task) & 1) == 0) ? 8 : 12;
            const uint32_t matrix = func_00149BF0(
                reinterpret_cast<uint8_t*>(task) + 0x28C, 0, joint);
            func_00123F20(transformed, direction,
                          reinterpret_cast<float*>(static_cast<uintptr_t>(matrix) + 0x30));
            const uint32_t kind = task->active_498 == 0 ? 0xC : 0xD;
            func_002B7EB0(transformed, direction, func_002B6C30_word(task, 0x2E0), kind,
                          func_002B6C30_word(task, 0x13) & 0xFFu,
                          func_002B6C30_word(task, 0x08));
        }
        if (task->counter_A4C != 0 && task->counter_A48 == 0 &&
            (func_002C67B0(static_cast<uint16_t>(func_002B6C30_word(task, 0x0E))) & 0x10u) != 0) {
            task->counter_A48 = 1;
        }
        task->counter_A4C = 1;
        if (effect_state == 0) {
            if (func_00277150(task) != 0 && task->counter_A48 != 0) {
                const int32_t limit = task->active_498 == 0 ? 5 : 8;
                if (*func_002B6C30_mode(task) < limit - 1) {
                    *func_002B6C30_mode(task) += 1;
                    task->state_27E = 1;
                    return 1;
                }
            }
            goto update_rotation;
        }
        func_0025EE30(task, (*func_002B6C30_mode(task) & 1) == 0 ? 0x4007 : 0x4009);
        *func_002B6C30_angle(task) = angle;
        *func_002B6C30_counter(task) = 0;
        task->state_27E += 1;
    }

    {
        const uint16_t count = *func_002B6C30_counter(task);
        if (count < 10) {
            *func_002B6C30_counter(task) = static_cast<uint16_t>(count + 1);
        }
        const float fade = 1.0f - static_cast<float>(count) / 10.0f;
        sceVu0FVECTOR* rotation = reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(task) + 0xA80);
        func_001232E0(6.2831855f - *func_002B6C30_angle(task) * fade,
                      reinterpret_cast<float*>(rotation));
        func_0025B6D0(task, 0, 2, reinterpret_cast<float*>(rotation), 1);
        if (func_0025EE20(task) != 0) {
            return func_002600F0(task, 1);
        }
    }

update_rotation:
    func_002789A0(0.392857f, task);
    return 0;
}
