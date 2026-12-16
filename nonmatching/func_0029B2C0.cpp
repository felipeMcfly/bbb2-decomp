// Provisional C++98 reconstruction from the exported INS listing.
#include "game_wave_object_layouts.hpp"

extern "C" void func_00314570(void);

extern "C" void func_0029B2C0(GameWaveObject26AA30* object)
{
    if (object->value_1E >= 2)
        func_00314570();
}
