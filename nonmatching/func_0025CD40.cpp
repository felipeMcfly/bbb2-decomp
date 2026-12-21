#include "game_leaf_wave_slice_followup.hpp"

extern "C" uint32_t func_002797A0(void);
extern "C" uint32_t func_00249EE0(void);
extern "C" void* func_00310340(void* previous, uint32_t flags);
extern "C" void* func_002CB350(uint32_t resource);
extern "C" float func_00310090(uint8_t* output, void* item, uint32_t mode,
                                sceVu0FVECTOR* position, uint8_t* extra);
extern "C" void func_00123EF0(void* object, uint32_t value,
                              sceVu0FVECTOR* position);
extern "C" void func_00124200(void* destination, void* source);

extern "C" int32_t func_0025CD40(GameLeafOwner259710* object)
{
    uint32_t flags = func_002797A0();
    if (func_00249EE0() != 0 && object->mode_28A == 0)
        flags |= 2;

    void* selected = 0;
    float best = 1.0e8f;
    void* previous = 0;
    for (;;) {
        void* const item = func_00310340(previous, flags & 0xFFFFu);
        previous = item;
        if (item == 0)
            break;
        uint8_t* const item_bytes = static_cast<uint8_t*>(item);
        const bool special = (*reinterpret_cast<uint16_t*>(item_bytes + 0x12) & 2) != 0;
        if (!special &&
            *reinterpret_cast<uint32_t*>(item_bytes + 0x28) ==
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 8)) {
            continue;
        }
        if (!special)
            func_002CB350(*reinterpret_cast<uint32_t*>(item_bytes + 0x28));
        uint8_t scratch[32];
        uint8_t extra[4];
        const float distance = func_00310090(
            scratch, item, 0,
            reinterpret_cast<sceVu0FVECTOR*>(
                reinterpret_cast<uint8_t*>(object) + 0xF0), extra);
        if (distance < best) {
            best = distance;
            selected = item;
        }
    }

    if (selected == 0) {
        object->mode_28A = 0;
        object->resource_19C = 0;
        object->alternate_resource_1A0 = 0;
    } else {
        uint8_t* const item_bytes = static_cast<uint8_t*>(selected);
        const uint32_t resource = *reinterpret_cast<uint32_t*>(item_bytes + 0x28);
        if ((*reinterpret_cast<uint16_t*>(item_bytes + 0x12) & 2) == 0) {
            object->mode_28A = 1;
            object->resource_19C = resource;
            object->alternate_resource_1A0 = 0;
        } else {
            object->mode_28A = 2;
            object->resource_19C = 0;
            object->alternate_resource_1A0 = resource;
            func_00123EF0(reinterpret_cast<uint8_t*>(object) + 0x1C0,
                          *reinterpret_cast<uint32_t*>(item_bytes + 8),
                          reinterpret_cast<sceVu0FVECTOR*>(
                              reinterpret_cast<uint8_t*>(object) + 0xF0));
            func_00124200(reinterpret_cast<uint8_t*>(object) + 0x1C0,
                          reinterpret_cast<uint8_t*>(object) + 0x1C0);
        }
    }
    return 0;
}
