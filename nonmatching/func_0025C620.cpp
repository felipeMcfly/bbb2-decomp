#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void func_00123EF0(sceVu0FVECTOR, const sceVu0FVECTOR, const void*);
extern "C" void func_001459B0(void*, const sceVu0FVECTOR);

extern "C" void func_0025C620(GameTaskCleanupObject* object,
                               const sceVu0FVECTOR vector)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    const uint32_t resource_address = object->unknown_290;
    sceVu0FVECTOR temporary;

    if (resource_address != 0) {
        func_00123EF0(temporary, vector,
                     reinterpret_cast<const void*>(resource_address + 0x40u));
    }

    sceVu0FVECTOR* const fields = reinterpret_cast<sceVu0FVECTOR*>(bytes + 0xF0);
    for (uint32_t i = 0; i != 4; ++i) {
        fields[0][i] = vector[i];
        fields[1][i] = vector[i];
    }

    if (resource_address != 0) {
        func_001459B0(reinterpret_cast<void*>(resource_address), temporary);
    }
}
