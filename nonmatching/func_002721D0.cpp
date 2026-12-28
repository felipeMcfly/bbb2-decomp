#include "ee_math.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" {
void func_0025EE20(GameLeafActorTaskWave*);
void func_0025EE30(GameLeafActorTaskWave*, uint32_t);
uint32_t func_002600F0(GameLeafActorTaskWave*, uint32_t);
float func_002599A0(GameLeafActorTaskWave*, uint32_t);
uint32_t func_00279210(GameLeafActorTaskWave*, sceVu0FVECTOR, sceVu0FVECTOR);
uint32_t func_00160E40(uint16_t);
void func_00123FF0(sceVu0FVECTOR, const sceVu0FVECTOR, float);
void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
#ifndef _WIN64
void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
float func_00124200(const sceVu0FVECTOR, const sceVu0FVECTOR);
float func_00122C80(const sceVu0FVECTOR, const sceVu0FVECTOR);
void func_00123360(sceVu0FVECTOR, int32_t);
void func_00124100(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern const float global_0034031C;
extern const float global_00340320;
extern const float global_00340324;
extern const float global_00340328;

uint32_t func_002721D0(GameLeafActorTaskWave* task)
{
    int8_t state = task->state_27E;
    uint32_t result = 0;
    sceVu0FVECTOR position;
    sceVu0FVECTOR direction;
    sceVu0FVECTOR temporary;

    if (state == 2) {
        task->flags_8EC &= 0xF7;
        uint32_t collision = func_00279210(task, position, direction);
        if (collision == 2 || collision == 1) {
            func_002599A0(task, 0x303);
            float initial_height = global_0034031C;
            func_00123FF0(position, position, initial_height);
            task->movement_limit_350 = initial_height;
            float height = func_002599A0(task, 0x302);
            func_00124C48(task->velocity_130, position[0], height, position[2]);
        } else if (collision == 0) {
            func_002599A0(task, 0x301);
            task->movement_limit_350 = 0.0f;
            float height = func_002599A0(task, 0x300);
            func_00124C48(task->velocity_130, 0.0f, height, 0.0f);
        }
        task->velocity_130[1] = global_00340320;
        task->counter_A48 = 0;
        task->counter_A4C = 0;
        ++task->state_27E;
        state = task->state_27E;
    }

    if (state == 1) {
        func_0025EE20(task);
        ++task->state_27E;
        task->flags_4BF = (uint8_t)(task->flags_4BF & 0x7F | 0x80);
        return 0;
    }
    if (state == 0) {
        if ((task->flags_8EA & 0x20) != 0)
            task->flags_8EC = (uint8_t)((task->flags_8EC & 0x3F) | 0x40);
        func_0025EE30(task, 9);
        func_0025EE20(task);
        ++task->state_27E;
        task->flags_4BF = (uint8_t)(task->flags_4BF & 0x7F | 0x80);
        return 0;
    }
    if (state != 3) {
        task->flags_4BF = (uint8_t)(task->flags_4BF & 0x7F | 0x80);
        return 0;
    }

    {
        uint32_t mode = func_00160E40((uint16_t)task->value_00C);
        task->flags_4BE = (uint8_t)((task->flags_4BE & 0xFB) | ((mode & 1) << 2));
    }
    if (task->state_27F != 1) {
        if (task->state_27F == 0 && task->velocity_130[1] >= global_00340324) {
            func_0025EE30(task, 10);
            ++task->state_27F;
        } else {
            func_0025EE20(task);
            func_00279210(task, position, direction);
            float blend = func_002599A0(task, 0x304);
            func_00123FF0(position, position, blend);
            func_00123F20(task->velocity_130, task->velocity_130, position);
            float x = task->velocity_130[0];
            float z = task->velocity_130[2];
            float magnitude = ee_sqrt(x * x + z * z);
            if (task->movement_limit_350 < magnitude) {
                float scale = task->movement_limit_350 / magnitude;
                float scaled_x = x * scale;
                float scaled_z = z * scale;
                task->velocity_130[0] = (x - scaled_x) * 0.8f + scaled_x;
                task->velocity_130[2] = (z - scaled_z) * 0.8f + scaled_z;
            }
            task->velocity_130[0] *= global_00340328;
            task->velocity_130[2] *= global_00340328;
            task->velocity_130[1] += func_002599A0(task, 0x306);
            func_00123F20(task->transform_F0, task->transform_F0, task->velocity_130);
            if ((task->flags_4BB & 0x20) != 0) {
                func_00124C48(temporary, task->velocity_130[0], 0.0f, task->velocity_130[2]);
                if (func_00124200(temporary, temporary) > 0.0001f) {
                    if (func_00122C80(task->movement_110, temporary) < -0.985f) {
                        func_00123360(direction, 0x71);
                        func_00124100(temporary, temporary, direction);
                    }
                    task->movement_110[0] = (temporary[0] - task->movement_110[0]) * 0.2f + task->movement_110[0];
                    task->movement_110[1] = 0.0f;
                    task->movement_110[2] = (temporary[2] - task->movement_110[2]) * 0.2f + task->movement_110[2];
                    func_00124200(task->movement_110, task->movement_110);
                }
            } else if (task->resource_19C != 0) {
                func_00124C48(temporary, task->vector_3F0[0], 0.0f, task->vector_3F0[2]);
                if (func_00124200(temporary, temporary) > 0.0001f) {
                    if (func_00122C80(task->movement_110, temporary) < -0.985f) {
                        func_00123360(direction, 0x71);
                        func_00124100(temporary, temporary, direction);
                    }
                    task->movement_110[0] = (temporary[0] - task->movement_110[0]) * 0.2f + task->movement_110[0];
                    task->movement_110[1] = 0.0f;
                    task->movement_110[2] = (temporary[2] - task->movement_110[2]) * 0.2f + task->movement_110[2];
                    func_00124200(task->movement_110, task->movement_110);
                }
            }
            task->flags_4BF = (uint8_t)(task->flags_4BF & 0x7F | 0x80);
            return 0;
        }
    }
    task->flags_48C &= 0xFE;
    result = func_002600F0(task, 2);
    return result;
}
}