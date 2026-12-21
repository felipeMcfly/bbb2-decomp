#include "game_leaf_layouts_2a.hpp"

extern "C" void* func_002A5580(void);
extern "C" int16_t func_002A5160(const void* table,
                                  const sceVu0FVECTOR* position);
extern "C" int16_t func_002A5060(const void* table,
                                  const sceVu0FVECTOR* position);
extern "C" uint16_t func_002A5400(const void* table, int16_t index);
extern "C" void func_002A5370(const uint8_t* table, void* object,
                               int16_t index);
extern "C" int32_t func_0014A370(float distance, void* result,
                                  const sceVu0FVECTOR* direction,
                                  uint32_t flags, uint32_t mode);
extern "C" int32_t func_002A3350(float x, float y, float z,
                                  const sceVu0FVECTOR* current,
                                  const sceVu0FVECTOR* previous,
                                  const sceVu0FVECTOR* target,
                                  int32_t mode);
extern "C" void func_00123EF0(sceVu0FVECTOR* destination,
                               const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second);

extern "C" void func_002A1B20(GameLeafObject2A1B20* object)
{
    void* const table = func_002A5580();
    const int16_t initial_index = func_002A5160(
        table, &object->vector_F0);
    if (initial_index != -1) {
        return;
    }

    sceVu0FVECTOR direction;
    for (uint32_t lane = 0; lane != 4; ++lane) {
        direction[lane] = object->vector_F0[lane];
    }

    float result[12];
    if (func_0014A370(-object->value_A8, result, &direction,
                      0x880u, 1u) != 0) {
        return;
    }

    const int16_t index = func_002A5060(func_002A5580(),
                                         &object->vector_F0);
    const uint16_t flags = func_002A5400(func_002A5580(), index);
    if ((flags & 0x4000u) == 0u) {
        return;
    }

    func_002A5370(static_cast<const uint8_t*>(func_002A5580()),
                  &object->vector_950, index);
    if (object->state_942 != 1u) {
        object->flags_8EF = static_cast<uint8_t>(
            (object->flags_8EF & 0xF3u) | 0x08u);
        object->flags_8EC = static_cast<uint8_t>(
            (object->flags_8EC & 0xF7u) | 0x08u);
        object->value_946 = 6u;
        object->state_A42 = 0u;
        object->state_942 = 1u;
    }

    object->value_86C = 3u;
    if (func_002A3350(5.0f, -2.0f, 5.0f,
                      &object->vector_F0, &object->vector_8A0,
                      &object->vector_950, 1) != 0) {
        func_00123EF0(&object->vector_870, &object->vector_950,
                      &object->vector_F0);
    }
}
