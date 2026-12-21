#include "ee_vu0_types.hpp"

extern "C" uint64_t func_0012E9D0(void* destination, uint32_t resource,
                                    uint16_t index);
extern "C" uint16_t* func_0012E970(uint64_t descriptor);
extern "C" const sceVu0FVECTOR* func_00125388(uint32_t resource,
                                                uint16_t index);
extern "C" uint16_t global_00340A78;
extern "C" uint32_t global_00340A6C;

extern "C" uint8_t* func_00311560(uint8_t* destination,
                                    const uint8_t* object)
{
    const uint16_t mode = *reinterpret_cast<const uint16_t*>(object + 0x6E);
    if (global_00340A78 == mode)
    {
        return destination;
    }

    uint32_t resource;
    uint16_t index;
    if ((mode & 0xF000u) == 0)
    {
        resource = *reinterpret_cast<const uint32_t*>(object + 0x38);
        index = mode;
    }
    else
    {
        resource = global_00340A6C;
        index = static_cast<uint16_t>(mode & 0x0FFFu);
    }
    global_00340A78 = mode;

    const uint64_t descriptor = func_0012E9D0(destination, resource, index);
    uint16_t* record = func_0012E970(descriptor);
    *record = 6;
    reinterpret_cast<uint8_t*>(record)[3] = 0x10;
    record[1] = 0;
    *reinterpret_cast<uint32_t*>(record + 2) = 0;
    *reinterpret_cast<uint32_t*>(record + 4) = 0x01000101u;
    *reinterpret_cast<uint32_t*>(record + 6) = 0x6C058000u;

    const sceVu0FVECTOR* source = func_00125388(resource, index);
    sceVu0FVECTOR* vectors = reinterpret_cast<sceVu0FVECTOR*>(
        reinterpret_cast<uint8_t*>(record) + 0x10);
    uint32_t vector_index;
    uint32_t component;
    for (vector_index = 0; vector_index < 5; ++vector_index)
    {
        for (component = 0; component < 4; ++component)
        {
            vectors[vector_index][component] = source[vector_index][component];
        }
    }

    record[0x30] = 0x14;
    reinterpret_cast<uint8_t*>(record)[0x62] = 0;
    reinterpret_cast<uint8_t*>(record)[0x63] = 0x14;
    uint8_t* cursor = reinterpret_cast<uint8_t*>(record) + 0x64;
    while ((reinterpret_cast<uintptr_t>(cursor) & 0x0Fu) != 0)
    {
        *cursor++ = 0;
    }
    return cursor;
}
