#include "game_leaf_wave_slice.hpp"

struct GameLeafObject29FF40
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
    sceVu0FVECTOR vector_40;
    uint32_t resource_key_50;
};

extern "C" void* func_002CB350(uint32_t resource_key);
extern "C" GameLeafResourceVector2020B0* func_00149BF0(
    void* storage, int32_t value, int32_t count);
extern "C" void func_0013F530(void);
extern "C" void func_00123EF0(sceVu0FVECTOR destination,
                                const sceVu0FVECTOR source,
                                const sceVu0FVECTOR vector);
extern "C" void func_00123F20(sceVu0FVECTOR destination,
                                const sceVu0FVECTOR first,
                                const sceVu0FVECTOR second);

extern "C" int32_t func_0029FF40(GameLeafObject29FF40* object)
{
    void* const resource = func_002CB350(object->resource_key_50);

    if (resource == 0) {
        func_0013F530();
        return 0;
    }

    const uint16_t flags = *reinterpret_cast<const uint16_t*>(
        static_cast<const uint8_t*>(resource) + 0x27A);
    if ((flags & 0xFF00u) != 0x2000u) {
        func_0013F530();
        return 0;
    }

    GameLeafResourceVector2020B0* const result = func_00149BF0(
        static_cast<uint8_t*>(resource) + 0x28C, 0, 3);
    sceVu0FVECTOR temporary;

    func_00123EF0(temporary, result->vector_30, object->vector_40);
    func_00123F20(object->vector_30, object->vector_30, temporary);

    for (int32_t i = 0; i < 4; ++i)
        object->vector_40[i] = result->vector_30[i];

    return 0;
}
