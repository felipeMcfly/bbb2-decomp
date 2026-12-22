#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_0030F9B0(const void* table, int32_t index);

static uint32_t count_present(const void* archive, const uint16_t* tags, uint32_t count)
{
    uint32_t found = 0;
    uint32_t i;
    for (i = 0; i < count; ++i) {
        if (func_0030F9B0(archive, tags[i]) != 0) {
            ++found;
        }
    }
    return found;
}

extern "C" int32_t func_00148FA0(ee_address_t archive_address)
{
    const auto* archive = bleach::pc::ee_data_pointer<uint8_t>(archive_address);
    if (!archive) return 0;
    const uint16_t* const first_group = reinterpret_cast<const uint16_t*>(0x003248F0u);
    const uint16_t* const second_group = reinterpret_cast<const uint16_t*>(0x003248C0u);
    const uint16_t* const third_group = reinterpret_cast<const uint16_t*>(0x00340240u);
    const uint32_t* const header = static_cast<const uint32_t*>(func_0030F9B0(archive, 6));
    const uint16_t* const model = static_cast<const uint16_t*>(func_0030F9B0(archive, 8));
    if (!header || !model) return 0;
    const uint32_t joint_count = header[0] >> 16;
    uint32_t size = joint_count * 0x40u + 0x1D0u + joint_count * 0x18u +
                    static_cast<uint32_t>(model[0]) * 0x58u;
    uint32_t i;
    const uint32_t* resource;

    size += count_present(archive, first_group, 0x14) * 0x0Cu;
    size += count_present(archive, second_group, 0x14) * 0x0Cu;
    size += count_present(archive, third_group, 4) * 0x0Cu;
    size += static_cast<uint32_t>(model[2]) * 2u;

    for (i = 0; i < 0x14; ++i) {
        resource = static_cast<const uint32_t*>(func_0030F9B0(archive, first_group[i]));
        if (resource) size += resource[2];
    }
    for (i = 0; i < 0x14; ++i) {
        resource = static_cast<const uint32_t*>(func_0030F9B0(archive, second_group[i]));
        if (resource) size += resource[2];
    }
    for (i = 0; i < 4; ++i) {
        resource = static_cast<const uint32_t*>(func_0030F9B0(archive, third_group[i]));
        if (resource) size += resource[2];
    }
    return static_cast<int32_t>(size);
}
