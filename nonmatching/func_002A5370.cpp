#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(void* object, float x, float y, float z);
#endif

extern "C" void func_002A5370(const uint8_t* table, void* object, int16_t index)
{
    func_00124C48(object, 0.0f, 0.0f, 0.0f);
    if (index < 0 || table == 0) {
        return;
    }

    uint32_t count = *reinterpret_cast<const uint32_t*>(table);
    if (static_cast<uint32_t>(index) >= count) {
        return;
    }

    const sceVu0FVECTOR* vector = reinterpret_cast<const sceVu0FVECTOR*>(
        table + 4 + static_cast<uint32_t>(index) * 0x20);
    func_00124C48(object, (*vector)[0], (*vector)[1], (*vector)[2]);
}
