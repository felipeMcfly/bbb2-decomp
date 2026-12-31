#include "ee_math.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" {
void func_0025EE20(GameLeafActorTaskWave*);
void func_0025EE30(GameLeafActorTaskWave*, uint32_t);
uint32_t func_002600F0(GameLeafActorTaskWave*, uint32_t);
float func_002599A0(GameLeafActorTaskWave*, uint32_t);
uint32_t func_00276870(GameLeafActorTaskWave*);
uint32_t func_002765C0(GameLeafActorTaskWave*);
uint32_t func_00275E80(GameLeafActorTaskWave*);
uint32_t func_00279210(GameLeafActorTaskWave*, sceVu0FVECTOR, sceVu0FVECTOR);
uint32_t func_002778D0(GameLeafActorTaskWave*);
uint32_t func_002765D0(GameLeafActorTaskWave*);
uint32_t func_002771D0(GameLeafActorTaskWave*, uint32_t);
uint32_t func_00276BD0(GameLeafActorTaskWave*);
void func_0025B6C0(GameLeafActorTaskWave*, sceVu0FVECTOR);
uint32_t func_00160E40(uint16_t);
void func_00123FF0(float, void*, const void*);
void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
#ifndef _WIN64
void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
float func_00124200(const sceVu0FVECTOR, const sceVu0FVECTOR);
float func_00122C80(const sceVu0FVECTOR, const sceVu0FVECTOR);
void func_00123360(sceVu0FVECTOR, int32_t);
void func_00124100(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
int32_t func_0014A370(float, void*, const void*, uint32_t, uint32_t);
extern const float global_0034031C;
extern const float global_00340320;
extern const float global_00340324;
extern const float global_00340328;
}

extern "C" uint32_t func_00272C80(GameLeafActorTaskWave* task)
{
    sceVu0FVECTOR position;
    sceVu0FVECTOR direction;
    alignas(16) float temporary[8]{};
    sceVu0FVECTOR temporary2;
    sceVu0FVECTOR temporary3;
    uint8_t state = static_cast<uint8_t>(task->state_27E);
    float vertical_delta = global_0034031C;

    if (state != 3) {
        if (state == 2) {
            task->flags_8EC = static_cast<uint8_t>(task->flags_8EC & 0xF7);
            task->flags_48C = static_cast<uint8_t>((task->flags_48C & 0xFE) | 1);
            uint32_t collision = func_00279210(task, position, direction);
            if (collision == 2 || collision == 1) {
                task->movement_limit_350 = func_002599A0(task, 0x303);
                func_00123FF0(task->movement_limit_350, position, position);
                func_00124C48(task->velocity_130, position[0],
                              func_002599A0(task, 0x302), position[2]);
            } else if (collision == 0) {
                task->movement_limit_350 = func_002599A0(task, 0x301);
                func_00124C48(task->velocity_130, 0.0f,
                              func_002599A0(task, 0x300), 0.0f);
            }
            task->counter_A48 = 0;
            task->counter_A4C = 0;
            ++task->state_27E;
            state = static_cast<uint8_t>(task->state_27E);
        }

        if (state == 1) {
            if (func_00276870(task) != 0)
                return func_002600F0(task, 0x14);
            if (func_002765C0(task) != 0)
                return func_002600F0(task, 0x19);
            if (func_00275E80(task) != 0)
                return func_002600F0(task, 0x17);
            func_0025EE20(task);
            ++task->state_27E;
            return 0;
        }

        if (state == 0) {
            if ((task->flags_8EA & 0x04) != 0)
                task->flags_8EC = static_cast<uint8_t>((task->flags_8EC & 0x3F) | 0x40);
            if ((task->flags_48C & 0x08) != 0) {
                func_0025EE30(task, 0xB);
                task->state_27E = 2;
                return 0;
            }
            func_0025EE30(task, 9);
            if (func_00276870(task) != 0)
                return func_002600F0(task, 0x14);
            if (func_002765C0(task) != 0)
                return func_002600F0(task, 0x19);
            if (func_00275E80(task) != 0)
                return func_002600F0(task, 0x17);
            func_0025EE20(task);
            ++task->state_27E;
            return 0;
        }
        if (state != 3)
            return 0;
    }

    {
        uint32_t mode = func_00160E40(task->value_00C);
        task->flags_4BE = static_cast<uint8_t>((task->flags_4BE & 0xFB) | ((mode & 1) << 2));
    }
    ++task->counter_A4C;
    constexpr uint8_t contact_mask = 0x02;
    if ((task->flags_48C & contact_mask) != 0) {
        if ((task->flags_48C & 0x08) == 0 && task->resource_294 != 0 &&
            *reinterpret_cast<int8_t*>(static_cast<uintptr_t>(task->resource_294) + 0xA6) != 0 &&
            func_002778D0(task) != 0) {
            task->flags_48C = static_cast<uint8_t>((task->flags_48C & 0xF7) | 8);
            task->flags_495 = static_cast<uint8_t>((task->flags_495 & 0xBF) | 0x40);
            return func_002600F0(task, 6);
        }
        if ((task->flags_495 & 0x40) == 0 && task->resource_294 != 0 &&
            *reinterpret_cast<int8_t*>(static_cast<uintptr_t>(task->resource_294) + 0xA6) != 0 &&
            func_002765D0(task) != 0) {
            task->flags_48C = static_cast<uint8_t>((task->flags_48C & 0xF7) | 8);
            task->flags_495 = static_cast<uint8_t>((task->flags_495 & 0xBF) | 0x40);
            return func_002600F0(task, 0x22);
        }
        if (func_0014A370(3.0f, temporary, task->transform_F0, 0x880, 1) == 0) {
            uint32_t command = func_002771D0(task, 6);
            if (command != 0)
                return func_002600F0(task, command & 0xFFFF);
        }
        if (func_00276BD0(task) != 0)
            return func_002600F0(task, 0x13);
    }

    vertical_delta = func_002599A0(task, 0x306);
    // While rising, the EE branches straight to the movement update at 0x00273194.
    const bool begin_descent = task->state_27F == 0 && !(task->velocity_130[1] < 0.0f);
    if (task->state_27F == 1 || begin_descent) {
        if (begin_descent) {
            func_0025EE30(task, 10);
            ++task->state_27F;
        }
        if ((task->flags_48C & contact_mask) == 0) {
            if ((task->flags_496 & 1) != 0)
                func_0025B6C0(task, task->velocity_130);
            task->flags_48C = static_cast<uint8_t>(task->flags_48C & 0xFE);
            return func_002600F0(task, 8);
        }
        if (task->value_00C == 0xC00 && task->active_498 != 0)
            vertical_delta = func_002599A0(task, 0x30A);
    }

    func_0025EE20(task);
    func_00279210(task, position, direction);
    func_00123FF0(func_002599A0(task, 0x304), position, position);
    func_00123F20(task->velocity_130, task->velocity_130, position);
    {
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
    }
    task->velocity_130[0] *= func_002599A0(task, 0x305);
    task->velocity_130[2] *= func_002599A0(task, 0x305);
    task->velocity_130[1] += vertical_delta;
    func_00123F20(task->transform_F0, task->transform_F0, task->velocity_130);

    if ((task->flags_4BB & 0x20) != 0) {
        func_00124C48(temporary2, task->velocity_130[0], 0.0f, task->velocity_130[2]);
        if (func_00124200(temporary2, temporary2) > 0.0001f) {
            if (func_00122C80(task->movement_110, temporary2) < -0.985f) {
                func_00123360(temporary3, 0x71);
                func_00124100(temporary2, temporary2, temporary3);
            }
            task->movement_110[0] = (temporary2[0] - task->movement_110[0]) * 0.2f + task->movement_110[0];
            task->movement_110[1] = 0.0f;
            task->movement_110[2] = (temporary2[2] - task->movement_110[2]) * 0.2f + task->movement_110[2];
            func_00124200(task->movement_110, task->movement_110);
        }
    } else if (task->resource_19C != 0) {
        func_00124C48(temporary2, task->vector_3F0[0], 0.0f, task->vector_3F0[2]);
        if (func_00124200(temporary2, temporary2) > 0.0001f) {
            if (func_00122C80(task->movement_110, temporary2) < -0.985f) {
                func_00123360(temporary3, 0x71);
                func_00124100(temporary2, temporary2, temporary3);
            }
            task->movement_110[0] = (temporary2[0] - task->movement_110[0]) * 0.2f + task->movement_110[0];
            task->movement_110[1] = 0.0f;
            task->movement_110[2] = (temporary2[2] - task->movement_110[2]) * 0.2f + task->movement_110[2];
            func_00124200(task->movement_110, task->movement_110);
        }
    }
    return 0;
}
