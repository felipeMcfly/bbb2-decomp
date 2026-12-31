#include "game_leaf_wave_layouts.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t* func_00126130(void* memory, uint32_t size);

extern "C" void func_00313780(void* memory, uint32_t size)
{
    global_00340A68 = bleach::pc::ee_address(func_00126130(memory, size));
}
