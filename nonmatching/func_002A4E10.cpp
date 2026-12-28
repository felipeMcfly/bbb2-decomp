#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* output, float x, float y, float z);
#endif
extern "C" float func_00123128(const sceVu0FVECTOR* first,
                                const sceVu0FVECTOR* second);

extern "C" int16_t func_002A4E10(const void* records,
                                 const sceVu0FVECTOR* position)
{
    if (records == 0) {
        return -1;
    }

    const uint8_t* table = reinterpret_cast<const uint8_t*>(records);
    const uint32_t count = *reinterpret_cast<const uint32_t*>(table);
    int16_t best_index = -1;
    float best_distance = 100000000.0f;
    sceVu0FVECTOR point;

    for (uint32_t i = 0; i < count; ++i) {
        const uint8_t* record = table + 4 + i * 0x2C;
        const float* coordinates = reinterpret_cast<const float*>(record + 0x0C);
        func_00124C48(&point, coordinates[0], coordinates[1], coordinates[2]);
        const float distance = func_00123128(position, &point);
        if (distance < best_distance) {
            best_index = static_cast<int16_t>(i + 1);
            best_distance = distance;
        }
    }
    return best_index;
}
