#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_candidates.hpp"

static void copy_vector(sceVu0FVECTOR destination, const sceVu0FVECTOR source)
{
    destination[0] = source[0];
    destination[1] = source[1];
    destination[2] = source[2];
    destination[3] = source[3];
}

extern "C" int32_t func_0024C590();
extern "C" int32_t func_00246100();
extern "C" void func_0013F530();
extern "C" void func_002A82B0(void*, uint32_t, uint32_t);
extern "C" uint8_t* func_0013F470();
extern "C" sceVu0FVECTOR* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_00124C48(uint32_t, uint32_t, uint32_t, void*);
extern "C" void func_00124200(void*, void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123360(void*, uint32_t);
extern "C" void func_00124100(void*, void*, void*);
extern "C" void func_00123F20(void*, void*, void*);
extern "C" int32_t func_0030B3B0(uint32_t, void*);
extern "C" void func_0029EF20(GameLeafObject29E5C0*, uint8_t*);
extern "C" void func_0030BA40(uint32_t, int32_t);
extern "C" void func_00291940(uint32_t, int32_t, void*, int32_t, int32_t);
extern "C" uint32_t func_0016F170(int32_t, int32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, int32_t, void*, int32_t, int32_t);
extern "C" void func_002A7A60(void*, uint32_t, int32_t, uint32_t, uint32_t);
extern "C" void func_001484A0(uint32_t, int32_t, int32_t);
extern "C" void func_00148480(uint32_t, int32_t, int32_t);
extern "C" void func_0025A620(uint8_t*, int32_t);
extern "C" void func_0025ABC0(uint8_t*, int32_t);
extern "C" void func_00257060(uint8_t*, void*);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_002A02E0(void*, uint32_t, int32_t, uint32_t, uint32_t);
extern "C" int32_t func_002C67B0(uint16_t);
extern "C" int32_t func_002C6710(uint16_t);
extern "C" int32_t func_002C6760(uint16_t);
extern "C" int32_t func_0025AD70(uint8_t*);
extern "C" void func_00143CE0(uint32_t, int32_t);
extern "C" int32_t func_0030F4C0(float, float, void*, void*, int32_t, int32_t);
extern "C" void func_0030D290(void*);
extern "C" void func_0025C620(uint8_t*, void*);

extern "C" int32_t func_0029E5C0(GameLeafObject29E5C0* object)
{
    if (func_0024C590() != 2)
    {
        if (func_00246100() == 0)
        {
            func_0013F530();
        }
        else
        {
            uint8_t* const context = func_0013F470();
            uint8_t* const resource = reinterpret_cast<uint8_t*>(object->resource_2C);
            const uint32_t renderer = object->resource_2C;
            const uint32_t owner = object->context_30;

            if (object->state_1C4 != 0)
            {
                object->state_1C4 = 0;
                func_002A82B0(&object->subobject_310, object->value_308, object->value_30C);
            }

            copy_vector(object->vector_10, *reinterpret_cast<sceVu0FVECTOR*>(resource + 0x40));
            sceVu0FVECTOR* const transform = func_00149BF0(&object->value_28, 0, 0x46);
            copy_vector(object->matrix_1D0[0], transform[0]);
            copy_vector(object->matrix_1D0[1], transform[1]);
            copy_vector(object->matrix_1D0[2], transform[2]);
            copy_vector(object->matrix_1D0[3], transform[3]);

            sceVu0FVECTOR temp;
            func_00124C48(object->matrix_1D0[2][0], 0, object->matrix_1D0[2][2], temp);
            func_00124200(temp, temp);
            func_00123FF0(-0x1.4000000000000p+5f, temp, temp);
            func_00123360(&object->vector_210, 0x400);
            func_00124100(temp, temp, &object->vector_210);
            func_00123F20(&object->vector_240, temp, &object->matrix_1D0[3]);
            func_00123360(&object->vector_250, 0xC00);
            func_00124100(temp, temp, &object->vector_250);
            func_00123F20(&object->vector_280, temp, &object->matrix_1D0[3]);

            bool start_effect = false;
            uint8_t input_mode = 0;
            uint8_t input_secondary = 0;
            uint8_t input_tertiary = 0;
            const uint8_t context_mode = context[0x280];

            if (object->state_1C4 == 3)
            {
                if (func_0030B3B0(owner, object) != 0)
                {
                    object->state_1C4 = 0;
                    func_0030BA40(owner, 0);
                    func_0030B3B0(owner, object);
                }
                if (*reinterpret_cast<int8_t*>(resource + 0xA4) == 1)
                {
                    *reinterpret_cast<int8_t*>(resource + 0xA4) = 2;
                    func_00291940(0x428C0000u, 0x2B3, &object->vector_140, 0, 0x80);
                    const uint32_t first = func_0016F170(0x1200, 0);
                    const uint32_t second = func_0016F170(0x1200, 1);
                    func_0027EC70(first, second, 10, &object->matrix_1D0[0], 0, 0);
                    func_002A7A60(&object->matrix_1D0[0], object->value_20, 0x12, object->value_24, object->value_00);
                }
            }
            else if (object->state_1C4 == 2)
            {
                --object->counter_1C8;
                if (object->counter_1C8 == 0)
                    object->state_1C4 = 0;
                func_0030B3B0(owner, object);
            }
            else if (object->state_1C4 == 1)
            {
                ++object->counter_290;
                if (object->counter_290 == 11)
                {
                    func_001484A0(renderer, 1, 0xFF);
                    func_00148480(renderer, 1, 0xFF);
                }
                if (func_0030B3B0(owner, object) != 0)
                {
                    object->state_1C4 = 0;
                    func_0030BA40(owner, 0);
                    func_0030B3B0(owner, object);
                }
            }
            else
            {
                if (context_mode != 0)
                    func_0029EF20(object, context);

                if (object->enabled_294 != 0)
                {
                    if (context_mode == 0)
                    {
                        const uint16_t buttons = *reinterpret_cast<uint16_t*>(context + 0x0E);
                        const uint32_t keys = static_cast<uint32_t>(func_002C67B0(buttons));
                        if ((keys & 0x10) != 0)
                            input_tertiary = 1;
                        else if ((func_002C67B0(buttons) & 0x80) != 0)
                            input_mode = 1;
                        else if ((func_002C67B0(buttons) & 0x20) != 0)
                            input_secondary = 1;
                    }
                    else
                    {
                        input_mode = object->value_171;
                        input_secondary = object->value_172;
                        input_tertiary = object->value_170;
                    }
                }

                if (input_secondary != 0)
                {
                    if (func_0025AD70(context) < 300)
                        input_secondary = 0;
                    else
                        func_0025ABC0(context, 300);
                }

                float scale_delta = 0.0f;
                if (context_mode == 0)
                {
                    const int32_t amount = func_002C6710(*reinterpret_cast<uint16_t*>(context + 0x0E));
                    if (amount != 0)
                        scale_delta = (static_cast<float>(amount) / 128.0f) * 0.01f;
                }
                else
                    scale_delta = object->value_168;

                if (scale_delta != 0.0f)
                {
                    object->value_1B0 += scale_delta;
                    if (object->value_1B0 < 0.1f)
                        object->value_1B0 = 0.1f;
                    if (object->value_1B0 > 1.0f)
                        object->value_1B0 = 1.0f;
                    func_00143CE0(object->value_40, static_cast<int32_t>(object->value_1A4 * object->value_1A8 * 4096.0f));
                    if (object->counter_290 == 0)
                        start_effect = true;
                }

                int32_t angle_step = 0;
                float rotation_delta = 0.0f;
                float axis_speed;
                if (context_mode == 0)
                {
                    const int32_t amount = func_002C6760(*reinterpret_cast<uint16_t*>(context + 0x0E));
                    if (amount != 0)
                    {
                        axis_speed = static_cast<float>(amount) / 128.0f;
                        angle_step = axis_speed > 0.0f ? -3 : 3;
                    }
                    else
                        axis_speed = 0.0f;
                }
                else
                    axis_speed = static_cast<float>(object->value_16C);

                if (axis_speed > 0.0f)
                    rotation_delta = -0.0005f;
                else if (axis_speed < 0.0f)
                    rotation_delta = 0.0005f;

                object->value_1B4 += rotation_delta;
                if (object->value_1B4 > 0.0f)
                {
                    object->value_1B4 -= 0.00035f;
                    if (object->value_1B4 < 0.0001f)
                        object->value_1B4 = 0.0f;
                    if (object->value_1B4 > 0.003f)
                        object->value_1B4 = 0.003f;
                }
                if (object->value_1B4 < 0.0f)
                {
                    object->value_1B4 += 0.00035f;
                    if (object->value_1B4 > -0.0001f)
                        object->value_1B4 = 0.0f;
                    if (object->value_1B4 < -0.003f)
                        object->value_1B4 = -0.003f;
                }

                if (angle_step != 0 || object->value_1B4 != 0.0f)
                {
                    object->value_1AC = static_cast<int16_t>(object->value_1AC + angle_step);
                    object->value_1B0 += object->value_1B4;
                    object->flags_192 &= 0xFD;
                    if (object->value_1B0 < -0.075f)
                    {
                        object->value_1B0 = -0.075f;
                        object->value_1B4 = 0.0f;
                        object->flags_192 = static_cast<uint8_t>((object->flags_192 & 0xFD) | 2);
                    }
                    if (object->value_1B0 > 0.075f)
                    {
                        object->value_1B0 = 0.075f;
                        object->value_1B4 = 0.0f;
                        object->flags_192 = static_cast<uint8_t>((object->flags_192 & 0xFD) | 2);
                    }
                    if (object->counter_290 == 0)
                        start_effect = true;
                }

                if (input_mode == 0)
                {
                    if (input_tertiary == 0)
                    {
                        if (input_secondary != 0)
                        {
                            func_00257060(context, &object->matrix_1D0[0]);
                            object->value_1B4 = 0.0f;
                            object->state_1C4 = 3;
                            func_0030BA40(owner, 0x4001);
                        }
                    }
                    else if (object->counter_1C6 == 0)
                    {
                        object->value_1B4 = 0.0f;
                        func_00291940(0x428C0000u, 0x2B0, &object->vector_140, 0, 0x80);
                        const uint32_t first = func_0016F170(0x1200, 0);
                        const uint32_t second = func_0016F170(0x1200, 1);
                        func_0027EC40(first, second, 2, &object->matrix_1D0[0], 0, 0);
                        func_002A02E0(&object->vector_210, object->value_20, 0x11, object->value_24, object->value_00);
                        func_002A02E0(&object->vector_250, object->value_20, 0x11, object->value_24, object->value_00);
                        object->counter_1C6 = 0x3C;
                        object->counter_1C8 = 0x1E;
                        object->value_1B4 = 0.0f;
                        object->state_1C4 = 2;
                        func_0025A620(context, 0x14);
                    }
                }
                else
                {
                    object->value_1B4 = 0.0f;
                    object->state_1C4 = 1;
                    func_0030BA40(owner, 0x4000);
                    object->counter_290 = 0;
                    func_001484A0(renderer, 1, 0);
                    func_00148480(renderer, 1, 0);
                    func_0025A620(context, 0x14);
                }
                func_0030B3B0(owner, object);
            }

            if (start_effect)
            {
                object->counter_290 = 0x1E;
                func_00291940(0x430C0000u, 0x2B1, &object->vector_140, 0, 0x80);
            }
            if (object->counter_1C6 != 0)
                --object->counter_1C6;
            if (object->counter_290 != 0)
                --object->counter_290;

            if (func_0030F4C0(1.0f, 1.0f, &object->vector_140, &object->matrix_1D0[0], 0, 0) != 0)
                func_0030D290(&object->vector_140);
            if (func_0024C590() == 0)
            {
                copy_vector(object->matrix_1D0[3], object->vector_140);
                object->matrix_1D0[3][2] += 20.0f;
                func_0025C620(context, &object->matrix_1D0[3]);
                copy_vector(object->vector_2A0, object->matrix_1D0[3]);
            }
        }
    }
    return 0;
}
