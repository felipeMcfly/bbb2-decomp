#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void* func_0013F470();
extern "C" void func_00234BE0(sceVu0FVECTOR* vector);

extern "C" int32_t func_002D6BB0()
{
    uint8_t* const state = reinterpret_cast<uint8_t*>(func_0013F470()) + 0x4C0;
    for (int32_t outer = 0; outer < 4; ++outer)
    {
        uint8_t* const group = state + outer * 0x40;
        if (*reinterpret_cast<uint32_t*>(group + 0x34) != 0)
        {
            for (int32_t inner = 0; inner < 3; ++inner)
            {
                uint8_t* const entry = group + inner * 0x10;
                if (group[0x30 + inner] != 0)
                {
                    func_00234BE0(reinterpret_cast<sceVu0FVECTOR*>(entry));
                }
            }
        }
    }
    // The EE delay slot at 0x002D6C1C returns zero to the child dispatcher.
    return 0;
}
