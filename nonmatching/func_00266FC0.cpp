#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" {
float func_00124200(sceVu0FVECTOR* result, const sceVu0FVECTOR* value);
float func_00122C80(const sceVu0FVECTOR* first, const sceVu0FVECTOR* second);
#ifndef _WIN64
void func_00124C48(float x, float y, float z, sceVu0FVECTOR* result);
#endif
void func_00123FF0(float scale, sceVu0FVECTOR* result, const sceVu0FVECTOR* value);
void func_00123F20(sceVu0FVECTOR* result, const sceVu0FVECTOR* first,
                   const sceVu0FVECTOR* second);
uint64_t func_002600F0(GameLeafActorTaskWave* actor, uint32_t state);
int32_t func_00276BD0(GameLeafActorTaskWave* actor);
int32_t func_00275B60(GameLeafActorTaskWave* actor);
int32_t func_0025EE20(GameLeafActorTaskWave* actor);
void func_0025EE30(GameLeafActorTaskWave* actor, uint32_t event);
float func_00256670(uint32_t resource, uint16_t index, int32_t mode);
uint8_t func_00256910(uint32_t resource, uint16_t index, int32_t mode);
uint32_t func_002597F0(GameLeafActorTaskWave* actor);
void func_00291940(uint32_t distance, uint32_t result, sceVu0FVECTOR* vector,
                   int32_t first, int32_t second);
void func_0027EF30(uint32_t count, int32_t address, int32_t first, int32_t second);
int32_t func_00277AC0(GameLeafActorTaskWave* actor);
void func_0025B6C0(GameLeafActorTaskWave* actor, sceVu0FVECTOR* velocity);
uint64_t func_00266AA0(GameLeafActorTaskWave* actor, int32_t state);
}

static int32_t func_00266FC0_shift_is_negative(uint8_t value, uint32_t shift)
{
    return static_cast<int64_t>(static_cast<uint64_t>(value) << shift) < 0;
}

extern "C" uint64_t func_00266FC0(GameLeafActorTaskWave* actor, int8_t state,
                                  uint16_t scale_index, uint16_t accel_index,
                                  uint16_t angle_index, uint16_t speed_index,
                                  int32_t reset_counter, int32_t check_transition,
                                  uint32_t direction, int8_t angle_bias)
{
    sceVu0FVECTOR work;
    float amount;
    int8_t angle;
    int32_t result;
    uint8_t flag;
    uint32_t mode;
    int8_t difference;

    if (direction != 0xFFFFFFFFu) {
        actor->flags_48E = static_cast<uint8_t>((actor->flags_48E & 0xDF) |
                                                ((direction & 1) << 5));
    }
    difference = static_cast<int8_t>(actor->state_27E - state);
    if (difference != 2) {
        if (difference != 1) {
            if (actor->state_27E != state) {
                return func_00266AA0(actor, state + 3);
            }
            if (reset_counter != 0 && func_00275B60(actor) != 0) {
                actor->counter_A4C = 0;
            }
            ++actor->counter_A4C;
            if ((actor->flags_485 & 1) == 0) {
                amount = actor->velocity_130[1];
            } else if (actor->kind_27A == 0x202B || actor->kind_27A == 0x2011 ||
                       actor->kind_27A == 0x2010) {
                func_00124200(&work, &actor->transform_F0);
                amount = func_00122C80(&work, &actor->vector_4F0);
                if (amount <= -0.5f) {
                    actor->flags_4BD = static_cast<uint8_t>((actor->flags_4BD & 0x7F) | 0x80);
                    if (actor->kind_27A == 0x202B) {
                        func_00124C48(-actor->vector_4F0[0], 0.0f,
                                     -actor->vector_4F0[2], &actor->vector_3F0);
                        amount = func_00124200(&actor->vector_3F0, &actor->vector_3F0);
                        if (amount <= 0.0f) {
                            actor->vector_3F0[2] = 1.0f;
                        }
                        return func_002600F0(actor, 0x202A);
                    }
                    func_00124C48(actor->vector_3F0[0], 0.0f,
                                 actor->vector_3F0[2], &work);
                    amount = func_00124200(&work, &work);
                    if (amount <= 0.0f) {
                        work[1] = 1.0f;
                    }
                    func_00123FF0(-1.0f, &actor->vector_3F0, &work);
                    return func_002600F0(actor, 0x202C);
                }
            } else {
                amount = actor->velocity_130[1];
            }
            if (amount <= 0.0f || func_00266FC0_shift_is_negative(actor->flags_48C, 62)) {
                if (check_transition != 0 && func_00276BD0(actor) != 0) {
                    return func_002600F0(actor, 0x13);
                }
                func_0025EE20(actor);
                amount = func_00256670(actor->resource_2DC, scale_index, 0);
                actor->velocity_130[0] *= amount;
                amount = func_00256670(actor->resource_2DC, scale_index, 0);
                actor->velocity_130[2] *= amount;
                if ((actor->flags_495 & 7) < 2) {
                    amount = func_00256670(actor->resource_2DC, accel_index, 0);
                    actor->velocity_130[1] += amount;
                } else {
                    actor->velocity_130[1] = 0.0f;
                }
                func_00123F20(&actor->transform_F0, &actor->transform_F0,
                              &actor->velocity_130);
                return 0;
            }
            if (actor->state_280 != 0) {
                actor->counter_A4C = 100;
                result = func_00275B60(actor);
                if (result != 0 && reset_counter != 0) {
                    actor->counter_A4C = 0;
                }
            }
            if (actor->counter_A4C < 15 &&
                !func_00266FC0_shift_is_negative(actor->flags_48F, 58) &&
                !func_00266FC0_shift_is_negative(actor->flags_492, 62)) {
                if (!func_00266FC0_shift_is_negative(actor->flags_48E, 58)) {
                    return func_002600F0(actor, 0x10);
                }
                return func_002600F0(actor, 0x11);
            }
            if (func_00266FC0_shift_is_negative(actor->flags_48E, 58)) {
                func_0025EE30(actor, 0x8009);
                actor->flags_484 = static_cast<uint8_t>((actor->flags_484 & 0xFC) | 2);
            } else {
                func_0025EE30(actor, 0x8006);
                actor->flags_484 = static_cast<uint8_t>((actor->flags_484 & 0xFC) | 1);
            }
            result = static_cast<int32_t>(func_002597F0(actor));
            func_00291940(0x428C0000, static_cast<uint32_t>(result),
                          &actor->transform_F0, 0, 0x80);
            if (func_00266FC0_shift_is_negative(actor->flags_4BE, 62)) {
                func_0027EF30(0xC, static_cast<int32_t>(actor->resource_290) + 0x10, 0, 0);
            }
            angle = static_cast<int8_t>(func_00256910(actor->resource_2DC, angle_index, 0));
            actor->value_236 = static_cast<uint8_t>(angle_bias + angle);
            actor->velocity_130[1] = func_00256670(actor->resource_2DC, speed_index, 0);
            actor->flags_48C = static_cast<uint8_t>((actor->flags_48C & 0xFE) | 1);
            ++actor->state_27E;
        }
        if (actor->velocity_130[1] <= 0.0f ||
            func_00266FC0_shift_is_negative(actor->flags_48C, 62)) {
            if (check_transition != 0 && func_00276BD0(actor) != 0) {
                return func_002600F0(actor, 0x13);
            }
            func_0025EE20(actor);
            amount = func_00256670(actor->resource_2DC, scale_index, 0);
            actor->velocity_130[0] *= amount;
            amount = func_00256670(actor->resource_2DC, scale_index, 0);
            actor->velocity_130[2] *= amount;
            amount = func_00256670(actor->resource_2DC, accel_index, 0);
            actor->velocity_130[1] += amount;
            func_00123F20(&actor->transform_F0, &actor->transform_F0,
                          &actor->velocity_130);
            actor->flags_4B9 = static_cast<uint8_t>((actor->flags_4B9 & 0x7F) | 0x80);
            return 0;
        }
        if (func_00266FC0_shift_is_negative(actor->flags_48E, 58)) {
            func_0025EE30(actor, 0x800A);
        } else {
            func_0025EE30(actor, 0x8007);
        }
        result = static_cast<int32_t>(func_002597F0(actor));
        func_00291940(0x428C0000, static_cast<uint32_t>(result),
                      &actor->transform_F0, 0, 0x80);
        flag = actor->flags_48C;
        if (func_00266FC0_shift_is_negative(actor->flags_4BE, 62)) {
            func_0027EF30(0xC, static_cast<int32_t>(actor->resource_290) + 0x10, 0, 0);
            flag = actor->flags_48C;
        }
        actor->flags_48C = static_cast<uint8_t>(flag & 0xFE);
        ++actor->state_27E;
    }
    result = func_00277AC0(actor);
    if (result != 0) {
        if (!func_00266FC0_shift_is_negative(actor->flags_48F, 58)) {
            return func_002600F0(actor, 9);
        }
        if (!func_00266FC0_shift_is_negative(actor->flags_48E, 58)) {
            return func_002600F0(actor, 0x2003);
        }
        return func_002600F0(actor, 0x2004);
    }
    result = func_0025EE20(actor);
    if (result == 0) {
        amount = func_00256670(actor->resource_2DC, scale_index, 0);
        actor->velocity_130[0] *= amount;
        amount = func_00256670(actor->resource_2DC, scale_index, 0);
        actor->velocity_130[2] *= amount;
        actor->velocity_130[1] = 0.0f;
        func_00123F20(&actor->transform_F0, &actor->transform_F0, &actor->velocity_130);
        actor->flags_4B9 = static_cast<uint8_t>((actor->flags_4B9 & 0x7F) | 0x80);
        return 0;
    }
    if ((actor->flags_496 & 1) != 0) {
        func_0025B6C0(actor, &actor->velocity_130);
    }
    angle = static_cast<int8_t>(func_00256910(actor->resource_2DC, angle_index, 0));
    mode = (actor->flags_48E & 0x3F) >> 5;
    flag = mode != 0 ? 2 : 1;
    actor->flags_48E = static_cast<uint8_t>((actor->flags_48E & 0xDF) | (mode << 5));
    actor->value_236 = static_cast<uint8_t>(angle);
    actor->flags_484 = static_cast<uint8_t>((actor->flags_484 & 0xFC) | flag);
    actor->flags_489 = static_cast<uint8_t>((actor->flags_489 & 0xBF) | 0x40);
    ++actor->state_27E;
    return func_00266AA0(actor, state + 3);
}
