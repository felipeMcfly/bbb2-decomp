#include "ee_vu0_types.hpp"
#include "game_leaf_records_299b.hpp"

extern "C" GameLeafObject29AD50* func_0013F9F0(
    const void* entry, uint32_t size, uint32_t pool, uint32_t tag,
    uint32_t flags, uint32_t category);

extern "C" void func_0029AD50(const sceVu0FVECTOR* vector)
{
    GameLeafObject29AD50* object = func_0013F9F0(
        reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0029B050)),
        0xD0, 0xB00, 0x307, 0x80, 6);
    if (object != 0) {
        object->flags_01 = 1;
        object->vector_B0[0] = (*vector)[0];
        object->vector_B0[1] = (*vector)[1];
        object->vector_B0[2] = (*vector)[2];
        object->vector_B0[3] = (*vector)[3];
    }
}
