#include "game_leaf_wave_slice.hpp"

extern "C" {
void* func_0013F9F0(uint32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
extern uint8_t global_00208050[];
extern uint32_t global_0032D110[16];
extern uint32_t global_00388EF0[16];
extern uint32_t global_00388F00[16][5];
}

extern "C" void func_002081F0(const uint32_t* pairs, const sceVu0FVECTOR* vector,
                               uint32_t argument2, uint32_t argument3, uint32_t argument4,
                               uint32_t argument5, uint32_t group, uint32_t argument7)
{
    GameLeafOutput2081F0* record = (GameLeafOutput2081F0*)func_0013F9F0(
        (uint32_t)(uintptr_t)global_00208050, 0x270, 0x240, 0x309, 2, 0);
    uint32_t i;
    uint32_t index;
    if (record == 0) return;
    for (i = 0; i != 16; ++i) record->pairs_00[i] = pairs[i];
    for (i = 0; i != 4; ++i) record->vector_40[i] = (*vector)[i];
    record->argument_50[0] = argument2;
    record->argument_50[1] = argument3;
    record->argument_50[2] = argument4;
    record->argument_50[3] = argument5;
    record->group_60 = group;
    record->argument_64 = argument7;
    ++global_0032D110[group];
    if (global_0032D110[group] == 0) global_0032D110[group] = 1;
    record->value_68 = global_0032D110[group];
    index = global_00388EF0[group];
    global_00388F00[group][index] = record->value_68;
    record->value_6C = index;
    ++global_00388EF0[group];
    if (global_00388EF0[group] > 4) global_00388EF0[group] = 0;
}
