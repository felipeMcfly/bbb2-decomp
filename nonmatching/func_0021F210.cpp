// Provisional C draft from work/current_wave_slice.tsv; exported extent 0x0021F210-0x0021F59F includes the return delay slot. Boundary remains provisional.
#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_00149A90();
extern "C" void func_00153710(sceVu0FVECTOR* vector, int32_t clear);
extern "C" void func_00153250(sceVu0FVECTOR* vector);
extern "C" float func_00154100(const sceVu0FVECTOR* vector);
extern "C" float func_001540E0(const sceVu0FVECTOR* vector);
extern "C" void func_00154120(sceVu0FVECTOR* vector, float x, float y);
extern "C" int16_t func_00150780(int32_t channel);
extern "C" int16_t func_001506A0(int32_t channel);
extern "C" int32_t func_00153760(sceVu0FVECTOR* vector);
extern "C" int32_t func_001319B0();
extern "C" int32_t global_003402D0;

struct GameLeafObject21F210
{
    int32_t state_00;
    uint8_t unknown_04_0F[0x0C];
    sceVu0FVECTOR vector_10;
    uint8_t unknown_20_AF[0x90];
    sceVu0FVECTOR vector_B0;
    uint8_t unknown_C0_1EF[0x130];
    sceVu0FVECTOR vector_1F0;
    uint8_t unknown_200_28F[0x90];
    sceVu0FVECTOR vector_290;
    uint8_t unknown_2A0_32F[0x90];
    int32_t counter_330;
    int32_t countdown_334;
    float value_338;
    float value_33C;
    int32_t state_340;
    int32_t countdown_344;
    int32_t mode_348;
};

extern "C" int32_t func_0021F210(GameLeafObject21F210* object)
{
    int32_t activity = func_00149A90();

    if (object->state_00 == 1) {
        if (activity == 0) {
            --object->countdown_334;
            if (object->countdown_334 < 1) {
                object->counter_330 = 0;
                object->state_00 = 0;
            }
        } else if (object->mode_348 == 2 || object->mode_348 == 1) {
            func_00153250(&object->vector_10);
            func_00153250(&object->vector_B0);
        } else if (object->mode_348 == 0) {
            float x = func_00154100(&object->vector_B0);
            float y = func_001540E0(&object->vector_B0);
            int16_t input = func_00150780(0x0F);
            if (input != 0) x += (static_cast<float>(input) / 128.0f) * 8.0f;
            input = func_001506A0(0x0F);
            if (input != 0) y += (static_cast<float>(input) / 128.0f) * 8.0f;
            if (x < -272.0f) x = -272.0f;
            if (x > 272.0f) x = 272.0f;
            if (y < -176.0f) y = -176.0f;
            if (y > 176.0f) y = 176.0f;
            func_00154120(&object->vector_B0, x, y);
            func_00153250(&object->vector_B0);
            if (object->state_340 == 2) {
                if (func_00153760(&object->vector_1F0) == 1)
                    object->state_340 = 0;
                else
                    func_00153250(&object->vector_1F0);
            } else if (object->state_340 == 1) {
                if (object->countdown_344 < 1) {
                    func_00153710(&object->vector_1F0, 0);
                    func_00154120(&object->vector_1F0, x, y);
                    func_00153250(&object->vector_1F0);
                    ++object->state_340;
                } else {
                    --object->countdown_344;
                }
            } else if (object->state_340 == 0) {
                object->countdown_344 = func_001319B0() % 0x18;
                ++object->state_340;
            }
            func_00153250(&object->vector_10);
        }
    } else if (object->state_00 == 0) {
        if (activity < 1) {
            object->counter_330 = 0;
        } else {
            ++object->counter_330;
            if (object->counter_330 < 0xF1) {
                if (global_003402D0 != 2 && activity > 0)
                    object->state_00 = 1;
            } else {
                object->state_00 = 1;
            }
            if (object->state_00 == 1) {
                func_00153710(&object->vector_10, 0);
                func_00153710(&object->vector_B0, 0);
                func_00154120(&object->vector_B0,
                              object->value_338, object->value_33C);
                object->state_340 = 0;
                object->countdown_344 = 0;
                func_00153710(&object->vector_1F0, 0);
                func_00153710(&object->vector_290, 0);
                object->mode_348 = global_003402D0;
                object->countdown_334 = 4;
            }
        }
    }
    return 0;
}
