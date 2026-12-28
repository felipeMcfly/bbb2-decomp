#include "game_leaf_task_record.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* destination, float x, float y, float z);
#endif

extern "C" void func_00278900(GameLeafTaskRecord* object, const sceVu0FVECTOR* vector)
{
    if (vector != 0) {
        object->vector_130[0] = (*vector)[0];
        object->vector_130[1] = (*vector)[1];
        object->vector_130[2] = (*vector)[2];
        object->vector_130[3] = (*vector)[3];
    } else {
        func_00124C48(&object->vector_130, 0.0f, 0.0f, 0.0f);
    }
    object->flags_48C = static_cast<uint8_t>((object->flags_48C & 0xFEu) | 1u);
    object->flags_48C = static_cast<uint8_t>((object->flags_48C & 0xFDu) | 2u);
}
