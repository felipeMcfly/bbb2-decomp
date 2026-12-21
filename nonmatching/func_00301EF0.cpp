#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" GameLeafContext301EF0* func_0013ebd0(void);
extern "C" void func_0013f530(void);
extern "C" uint32_t func_0012fd70(int32_t);
extern "C" int32_t func_0012fbf0(int32_t);
extern "C" int32_t func_0012fb10(int32_t);
extern "C" float func_002d7990(float);
extern "C" void* func_002d7d10(GameLeafObject301EF0*, int32_t, int32_t);
extern "C" void func_001460c0(uint32_t);
extern "C" void func_00302f40(uint32_t);
extern "C" uint32_t func_00303730(int32_t);
extern "C" uint32_t func_00303770(int32_t);
extern "C" uint32_t func_00303960(uint32_t);
extern "C" int32_t func_00137e10(uint32_t);
extern "C" uint32_t func_003031d0(GameLeafObject301EF0*, uint32_t, int32_t);
extern "C" int32_t func_00303580(GameLeafObject301EF0*, uint32_t, int32_t, void*);
extern "C" void func_00303150(uint32_t);
extern "C" void func_001241c8(void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_001232e0(float, void*);
extern "C" void func_00124048(void*, void*, void*);
extern "C" void* func_00149bf0(GameLeafObject301EF0*, int32_t, int32_t);
extern "C" void func_00147260(uint32_t);
extern "C" void func_00146190(uint32_t);
extern "C" uint32_t func_00302e10(uint32_t);
extern "C" void func_0025ef60(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00302f10(uint32_t, int32_t);
extern "C" void func_00123f20(void*, const void*, const void*);
extern "C" void func_00123ff0(float, const void*, void*);
extern "C" void func_00123ef0(void*, const void*, const void*);

extern "C" int32_t func_00301EF0(GameLeafObject301EF0* self)
{
    GameLeafContext301EF0* context = func_0013ebd0();
    if (context->active_object_248 != self ||
        self->state_18 != context->value_08 ||
        (context->mode_00 == 1 && context->ready_04 == 1))
    {
        func_0013f530();
        return 0;
    }

    if (context->mode_00 != 1)
    {
        uint32_t input = func_0012fd70(0);
        if ((input & 0x400u) != 0)
        {
            self->cursor_6C += 1.0f;
            if (self->cursor_max_74 < self->cursor_6C)
                self->cursor_6C = self->cursor_max_74;
        }
        else if ((func_0012fd70(0) & 0x800u) != 0)
        {
            self->cursor_6C -= 1.0f;
            if (self->cursor_6C < self->cursor_min_70)
                self->cursor_6C = self->cursor_min_70;
        }

        float yaw_delta = static_cast<float>(func_0012fbf0(0)) / 1280.0f;
        float yaw_abs = yaw_delta < 0.0f ? -yaw_delta : yaw_delta;
        if (yaw_abs > 0.017453292f)
            self->yaw_7C = func_002d7990(self->yaw_7C - yaw_delta);

        float pitch_delta = static_cast<float>(func_0012fb10(0)) / 5120.0f;
        float pitch_abs = pitch_delta < 0.0f ? -pitch_delta : pitch_delta;
        if (pitch_abs > 0.017453292f)
        {
            self->pitch_80 += pitch_delta;
            const float low = -self->pitch_limit_84 * 0.017453292f;
            const float high = self->pitch_limit_84 * 0.017453292f;
            if (self->pitch_80 < low)
                self->pitch_80 = low;
            else if (high < self->pitch_80)
                self->pitch_80 = high;
        }
        if ((func_0012fd70(0) & 4u) != 0)
        {
            self->pitch_80 = 0.0f;
            self->yaw_7C = 0.0f;
            self->cursor_6C = 0.0f;
        }
    }

    void* transform = func_002d7d10(self, 0, 3);
    sceVu0FVECTOR render_vector;
    const float* transform_vector = reinterpret_cast<const float*>(
        static_cast<const uint8_t*>(transform) + 0x30);
    for (int32_t lane = 0; lane < 4; ++lane)
        render_vector[lane] = transform_vector[lane];
    func_001460c0(self->model_04);

    for (int32_t i = 0; i < 2; ++i)
    {
        context = func_0013ebd0();
        const int32_t resource_id = static_cast<int32_t>(context->resource_ids_0C[i]);
        if (self->resource_indices_90[i] != resource_id)
        {
            self->resource_indices_90[i] = resource_id;
            if (self->resource_handles_98[i] != 0)
            {
                func_00302f40(self->resource_handles_98[i]);
                self->resource_handles_98[i] = 0;
            }
        }

        if (resource_id != -1 && self->resource_handles_98[i] == 0)
        {
            uint32_t handle = func_00303730(resource_id);
            uint32_t model = func_00303770(resource_id);
            uint32_t model_a = func_00303960(model);
            uint32_t model_b = func_00303960(handle);
            if (func_00137e10(model_a) != 0 &&
                (handle == 0xFFFFFFFFu || func_00137e10(model_b) != 0))
            {
                self->resource_handles_98[i] = func_003031d0(self, self->state_18, resource_id);
                if (self->resource_handles_98[i] == 0 && func_0013ebd0()->mode_00 == 3)
                {
                    sceVu0FVECTOR scratch[3];
                    if (func_00303580(self, self->state_18, resource_id, scratch) != 0)
                        render_vector[0] = scratch[0][0];
                }
            }
            else
            {
                context = func_0013ebd0();
                if (func_00137e10(model_b) == 0)
                    context->active_object_22C = model_b;
                else
                    context->active_object_22C = model_a;
            }
        }
        func_00303150(self->resource_handles_98[i]);
    }

    if (self->model_04 != 0)
    {
        func_001241c8(reinterpret_cast<void*>(static_cast<uintptr_t>(self->model_04 + 0x10)));
        func_00123408(self->yaw_7C,
                      reinterpret_cast<void*>(static_cast<uintptr_t>(self->model_04 + 0x10)));
        sceVu0FMATRIX local_matrix;
        func_001241c8(local_matrix);
        func_001232e0(self->pitch_80, local_matrix);
        func_00124048(reinterpret_cast<void*>(static_cast<uintptr_t>(self->model_04 + 0x10)),
                      reinterpret_cast<void*>(static_cast<uintptr_t>(self->model_04 + 0x10)),
                      local_matrix);
    }

    if (self->model_04 != 0)
    {
        uint32_t render_item = 0;
        if (self->mode_1C == 0x16)
        {
            render_item = self->render_object_28;
            sceVu0FMATRIX* destination = reinterpret_cast<sceVu0FMATRIX*>(
                static_cast<uintptr_t>(self->render_object_28 + 0x10));
            sceVu0FMATRIX* source = reinterpret_cast<sceVu0FMATRIX*>(
                func_00149bf0(self, 2, 0));
            for (int32_t row = 0; row < 4; ++row)
                (*destination)[row][0] = (*source)[row][0];
            func_001460c0(self->render_object_28);
        }
        else if (self->mode_1C == 0x0C)
        {
            func_00147260(self->render_object_28);
            sceVu0FMATRIX* destination = reinterpret_cast<sceVu0FMATRIX*>(
                func_00149bf0(reinterpret_cast<GameLeafObject301EF0*>(
                                  reinterpret_cast<uint8_t*>(self) + 0x24), 0, 0));
            sceVu0FMATRIX* source = reinterpret_cast<sceVu0FMATRIX*>(func_00149bf0(self, 2, 0));
            for (int32_t row = 0; row < 4; ++row)
                for (int32_t lane = 0; lane < 4; ++lane)
                    (*destination)[row][lane] = (*source)[row][lane];
            func_00146190(self->render_object_28);
        }
        else
        {
            render_item = self->state_18;
        }
        const uint32_t render_result = func_00302e10(render_item);
        func_0025ef60(self->model_04, render_result & 0xFFFFu, 0, 1, 0, 0, 0, 0);
    }

    context = func_0013ebd0();
    const uint32_t index = context->active_index_228;
    uint32_t object = self->resource_handles_98[index & 1u];
    uint32_t resource = func_00302f10(object, 0);
    context = func_0013ebd0();
    if (context->mode_00 == 3 && resource != 0)
    {
        uint32_t model = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(resource + 4));
        if (model != 0)
        {
            sceVu0FVECTOR matrix_row;
            float* model_vector = reinterpret_cast<float*>(static_cast<uintptr_t>(model + 0x40));
            for (int32_t lane = 0; lane < 4; ++lane)
                matrix_row[lane] = model_vector[lane];
            context = func_0013ebd0();
            func_00303730(context->resource_ids_0C[index & 1u]);
            object = func_00302f10(self->resource_handles_98[index & 1u], 1);
            uint32_t object_model = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(object + 4));
            if (object_model != 0)
            {
                func_00123f20(matrix_row, matrix_row,
                              reinterpret_cast<void*>(static_cast<uintptr_t>(object_model + 0x40)));
                func_00123ff0(0.5f, matrix_row, matrix_row);
            }
        }
    }

    sceVu0FVECTOR blend;
    func_00123ef0(blend, blend, reinterpret_cast<void*>(self->render_vector_50));
    func_00123ff0(0.5f, blend, blend);
    func_00123f20(reinterpret_cast<void*>(self->render_vector_50),
                  reinterpret_cast<void*>(self->render_vector_50), blend);
    return 0;
}
