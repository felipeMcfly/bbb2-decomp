#include "ee_integer_types.hpp"
#include "game_main_loop_layouts.hpp"
#include "pc_runtime_memory.hpp"

extern "C" BLEACH_EE_GLOBAL_ARRAY(volatile game_main_loop::AudioResourceSlot, 00320910);

extern "C" bool func_00132BE0(int32_t index)
{
    if (index < 0)
        return true;

    return global_00320910[index].resource_id != 0;
}
