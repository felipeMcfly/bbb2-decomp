#include "game_leaf_task_record.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* destination,
                               float x, float y, float z);
#endif
extern "C" float func_00124200(const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second);
extern "C" float func_00122C80(const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second);

extern "C" void func_00267800(GameLeafTaskRecord* object,
                               const sceVu0FVECTOR* source)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);

    if (source != 0) {
        object->vector_130[0] = (*source)[0];
        object->vector_130[1] = (*source)[1];
        object->vector_130[2] = (*source)[2];
        object->vector_130[3] = (*source)[3];
    } else {
        func_00124C48(&object->vector_130, 0.0f, 0.0f, 0.0f);
    }

    *reinterpret_cast<uint32_t*>(bytes + 0xA4C) = 100;

    sceVu0FVECTOR direction;
    direction[0] = object->vector_130[0];
    direction[1] = 0.0f;
    direction[2] = object->vector_130[2];
    direction[3] = object->vector_130[3];

    const float magnitude = func_00124200(&direction, &direction);
    if (!(magnitude <= 0.0f)) {
        const float facing = func_00122C80(
            reinterpret_cast<const sceVu0FVECTOR*>(bytes + 0x110), &direction);
        uint8_t flags = bytes[0x48E];
        if (facing < 0.0f)
            flags = static_cast<uint8_t>(flags & 0xDFu);
        else
            flags = static_cast<uint8_t>(flags | 0x20u);
        bytes[0x48E] = flags;
    }
}
