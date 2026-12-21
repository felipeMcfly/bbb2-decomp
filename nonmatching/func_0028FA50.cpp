#include "game_leaf_wave_setup.hpp"
#include "game_task_layouts.hpp"

extern "C" {
uint16_t func_002797A0();
void* func_00310340(uint32_t index, uint16_t group);
GameLeafObject278E30* func_002CB350(uint32_t resource);
int32_t func_0025D0E0(GameLeafObject278E30* object);
float func_00310090(sceVu0FMATRIX* output, void* candidate, uint32_t flags,
                    const sceVu0FVECTOR* origin, float* scratch);
float func_00256670(uint32_t resource, uint32_t key, uint16_t kind);
float func_00118918(float value);
void func_00123EF0(sceVu0FVECTOR* destination, const sceVu0FVECTOR* left,
                   const sceVu0FVECTOR* right);
void func_00124200(sceVu0FVECTOR* destination, const sceVu0FVECTOR* source);
float func_00122C80(const sceVu0FVECTOR* left, const sceVu0FVECTOR* right);
}

extern "C" int32_t func_0028FA50(GameTaskObject* owner,
                                  GameLeafObject278E30** found_object,
                                  void** found_handle)
{
    const uint16_t group = func_002797A0();
    uint32_t index = 0;
    for (;;) {
        void* candidate = func_00310340(index, group);
        if (candidate == 0) {
            *found_object = 0;
            *found_handle = 0;
            return 0;
        }
        GameLeafObject278E30* object = func_002CB350(
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(candidate) + 0x28));
        if (object == 0 || func_0025D0E0(object) == 0) {
            ++index;
            continue;
        }

        sceVu0FMATRIX projection;
        float scratch = 0.0f;
        const float distance = func_00310090(&projection, candidate, 0,
                                               &owner->vector_F0, &scratch);
        const float near_distance = func_00256670(object->resource_2DC, 0x500,
                                                   object->value_27A);
        if (near_distance < distance) {
            ++index;
            continue;
        }
        const float radius = func_00118918(
            func_00256670(object->resource_2DC, 0x501, object->value_27A) * 0.5f);
        sceVu0FVECTOR delta;
        func_00123EF0(&delta, &owner->vector_F0, &object->vector_F0);
        func_00124200(&delta, &delta);
        if (func_00122C80(&delta, &object->vector_110) < radius) {
            ++index;
            continue;
        }
        *found_object = object;
        *found_handle = candidate;
        return 1;
    }
}
