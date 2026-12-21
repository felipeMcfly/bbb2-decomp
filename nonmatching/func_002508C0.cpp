#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" {
int32_t func_00149D00(GameLeafActorTaskWave*, int32_t, int32_t);
float* func_00145960(uint32_t);
void func_001240D0(sceVu0FVECTOR, const sceVu0FVECTOR, const float*);
int32_t func_0014A370(float, float*, const sceVu0FVECTOR, int32_t, int32_t);
void func_00145330(uint32_t, uint32_t, const sceVu0FVECTOR, int32_t);
extern const float global_0032F390[3][4];
extern const float global_0032F3C0[3][4];

void func_002508C0(GameLeafActorTaskWave* task)
{
    float lower_limit = -2.5f;
    int32_t outer;
    int32_t inner;
    int32_t resource_index;
    float* resource_data;
    float prior_y = task->transform_F0[1] - 5.0f;
    float ray_y;
    float best;
    float hit[4];
    float transformed[4];
    uint16_t kind = task->kind_27A;

    if (task->flags_A43 == 0 || kind < 1 || kind > 4)
        return;

    switch (task->value_00C) {
    case 0x2800: lower_limit = -0.4f; break;
    case 0x1500: case 0x1300: lower_limit = -1.0f; break;
    case 0x1200: case 0x0C00: case 0x0500: case 0x0400: lower_limit = -0.4f; break;
    case 0x1100: lower_limit = -1.8f; break;
    case 0x1000: case 0x0700: case 0x0600: case 0x1600: lower_limit = -0.8f; break;
    case 0x0A00: case 0x0300: case 0x0000: lower_limit = -1.0f; break;
    case 0x0900: lower_limit = -1.5f; break;
    case 0x0200: lower_limit = -0.2f; break;
    case 0x0100: lower_limit = -0.3f; break;
    default: break;
    }

    for (outer = 0; outer < 3; ++outer) {
        resource_index = func_00149D00(task, 0, 0x10);
        resource_data = func_00145960(task->resource_290);
        best = 0.0f;
        for (inner = 0; inner < 3; ++inner) {
            func_001240D0(transformed, global_0032F390[inner],
                          resource_data + resource_index * 16);
            ray_y = task->transform_F0[1] - 5.0f;
            if (func_0014A370(4.99f, hit, transformed, 0x880, 1) != 0) {
                float candidate = hit[1] - prior_y;
                if (best <= candidate)
                    best = candidate;
            }
            prior_y = ray_y;
        }
        if (best < 0.0f) {
            if (lower_limit > best)
                best = lower_limit;
            resource_index = func_00149D00(task, 1, 0);
            resource_data = func_00145960(task->resource_290);
            transformed[0] = resource_data[resource_index * 16 + 12];
            transformed[1] = resource_data[resource_index * 16 + 13] + best;
            transformed[2] = resource_data[resource_index * 16 + 14];
            transformed[3] = resource_data[resource_index * 16 + 15];
            func_00145330(task->resource_290, (uint32_t)resource_index, transformed, 0);
        }
    }

    best = 0.0f;
    for (outer = 0; outer < 3; ++outer) {
        resource_index = func_00149D00(task, 0, 0x14);
        resource_data = func_00145960(task->resource_290);
        for (inner = 0; inner < 3; ++inner) {
            func_001240D0(transformed, global_0032F3C0[inner],
                          resource_data + resource_index * 16);
            ray_y = task->transform_F0[1] - 5.0f;
            if (func_0014A370(4.99f, hit, transformed, 0x880, 1) != 0) {
                float candidate = hit[1] - prior_y;
                if (best <= candidate)
                    best = candidate;
            }
            prior_y = ray_y;
        }
        if (best < 0.0f) {
            float adjustment = best;
            if (lower_limit > adjustment)
                adjustment = lower_limit;
            resource_index = func_00149D00(task, 1, 1);
            resource_data = func_00145960(task->resource_290);
            transformed[0] = resource_data[resource_index * 16 + 12];
            transformed[1] = resource_data[resource_index * 16 + 13] + adjustment;
            transformed[2] = resource_data[resource_index * 16 + 14];
            transformed[3] = resource_data[resource_index * 16 + 15];
            func_00145330(task->resource_290, (uint32_t)resource_index, transformed, 0);
        }
    }
}
}