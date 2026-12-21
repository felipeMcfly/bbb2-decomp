#include "game_task_layouts.hpp"

extern "C" int32_t func_00246280(void);
extern "C" uint32_t func_002CAFF0(uint32_t);
extern "C" uint32_t func_0013EC20(uint32_t, uint32_t);

extern "C" uint32_t func_0025B260(GameTaskObject* object)
{
    const int32_t mode = func_00246280();
    if (mode == 2)
        return func_002CAFF0(object->id_012) != 0;

    if (mode != 4 && mode != 5 && mode != 1 && mode != 0)
        return 1;

    if (object->id_012 == 0)
        return func_002CAFF0(0) != 0;

    if (func_0013EC20(0x2000, 0xFFFF) != 0)
        return 0;

    for (uint32_t slot = 1; slot < 4; ++slot) {
        if (func_002CAFF0(slot) != 0)
            return 1;
    }
    return 0;
}