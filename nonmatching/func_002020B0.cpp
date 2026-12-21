#include "game_leaf_wave_slice.hpp"

extern "C" void* func_002CB350(uint32_t resource_key);
extern "C" GameLeafResourceVector2020B0* func_00149BF0(void* resource, int32_t zero, int32_t mode);
extern "C" void func_0030E140(sceVu0FVECTOR* vector);

extern "C" int32_t func_002020B0(GameLeafObject2020B0* object)
{
    void* const resource = func_002CB350(object->resource_key_08);
    GameLeafResourceVector2020B0* const result = func_00149BF0(
        static_cast<unsigned char*>(resource) + 0x28C, 0, 2);

    for (int32_t i = 0; i < 4; ++i)
        object->vector_10[i] = result->vector_30[i];

    if (object->counter_1A0 > 0) {
        --object->counter_1A0;
        return 0;
    }

    if (object->counter_1A4 > 0) {
        func_0030E140(&object->vector_10);
        --object->counter_1A4;
    }

    return 0;
}
