#include "game_leaf_layouts_2d.hpp"

extern "C" uint8_t* func_00125B50(uint8_t* buffer);
extern "C" void* func_0013F470(void);
extern "C" void func_002C1020(void* object);

extern "C" void func_002D1D70(GameLeafBuffer2D1D* object)
{
    object->buffer_38 = func_00125B50(object->buffer_38);
    if ((object->flags_3D & 0x08u) == 0) {
        func_002C1020(func_0013F470());
    }
}
