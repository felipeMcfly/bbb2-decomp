#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include <stddef.h>

struct GameLeafFloatRecord259B70
{
    float x_00;
    uint32_t unknown_04;
    float z_08;
    uint8_t unknown_0C_13[8];
    float value_14;
    uint8_t unknown_18_1F[8];
};

struct GameLeafOwner259B70
{
    uint8_t unknown_000_50D[0x50E];
    uint16_t count_50E;
    uint8_t unknown_510_513[4];
    uint32_t records_514;
};

#ifdef _WIN64
static_assert(sizeof(GameLeafFloatRecord259B70) == 0x20);
static_assert(offsetof(GameLeafOwner259B70, count_50E) == 0x50E);
static_assert(offsetof(GameLeafOwner259B70, records_514) == 0x514);
#endif

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* out, float x, float y, float z);
#endif
extern "C" float func_00122B70(const sceVu0FVECTOR* vector);

extern "C" float func_00259B70(const GameLeafOwner259B70* owner)
{
    float maximum = 0.0f;
    const GameLeafFloatRecord259B70* const records =
        reinterpret_cast<const GameLeafFloatRecord259B70*>(static_cast<uintptr_t>(owner->records_514));
    uint32_t i;
    for (i = 0; i < owner->count_50E; ++i) {
        sceVu0FVECTOR vector;
        const GameLeafFloatRecord259B70* record = &records[i];
        func_00124C48(&vector, record->x_00, 0.0f, record->z_08);
        const float value = func_00122B70(&vector) + record->value_14;
        if (value > maximum)
            maximum = value;
    }
    return maximum;
}