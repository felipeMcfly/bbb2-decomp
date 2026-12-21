// Provisional C++98 reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0029B3C0-0x0029B463; boundary remains provisional.
#include "ee_integer_types.hpp"

struct GameLeafRecord29B3C0
{
    void* allocation_00;
    void* resource_04;
    float scale_08;
    float limit_0C;
    float unit_10;
    float unit_14;
    float unit_18;
    uint8_t enabled_1C;
    uint8_t mode_1D;
    uint8_t unknown_1E;
    uint8_t unknown_1F;
    uint8_t count_20;
};

extern "C" void* func_00125C00(uint32_t);

extern "C" void func_0029B3C0(float scale, float limit,
                               GameLeafRecord29B3C0* output, uint32_t count,
                               void* resource, uint32_t mode, uint32_t enabled)
{
    output->allocation_00 = func_00125C00(count << 4);
    output->resource_04 = resource;
    output->scale_08 = scale;
    output->limit_0C = limit;
    output->unit_10 = 1.0f;
    output->unit_14 = 1.0f;
    output->unit_18 = 1.0f;
    output->enabled_1C = static_cast<uint8_t>(enabled);
    output->mode_1D = static_cast<uint8_t>(mode);
    output->unknown_1E = 0;
    output->unknown_1F = 0;
    output->count_20 = static_cast<uint8_t>(count);
}
