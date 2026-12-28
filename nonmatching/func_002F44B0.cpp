#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_001241C8(sceVu0FMATRIX);
extern "C" void func_001236E8(sceVu0FMATRIX, int16_t, int16_t, int16_t);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
extern "C" uint32_t* func_002D7D10(void*, int16_t, uint16_t);
extern "C" void func_00124048(sceVu0FMATRIX, const uint32_t*, const sceVu0FVECTOR*);
extern "C" void* func_00137D70(uint32_t);
extern "C" void* func_002EA8F0(void*, int64_t, uint32_t);
extern "C" void* func_002DBBF0();
extern "C" void func_002F4140(void*, void*, sceVu0FMATRIX, uint16_t, uint16_t);

extern "C" uint32_t global_003388D4[];
extern "C" uint32_t global_003388D8[];

struct GameLeafCommandOwner2F44B0
{
    uint8_t unknown_00_9D[0x9E];
    uint16_t index_9E;
    uint16_t value_A0;
};

extern "C" void func_002F44B0(GameLeafCommandOwner2F44B0* object,
                               GameTaskCommand24C680* command)
{
    if ((command->selector_00 & 0x10000000) == 0) return;
    sceVu0FMATRIX matrix;
    sceVu0FVECTOR translation;
    func_001241C8(matrix);
    func_001236E8(matrix, command->x_0A, command->y_0C, command->z_0E);
    func_00124C48(translation, command->x_10, command->y_14, command->z_18);
    uint32_t* target = func_002D7D10(object, command->entry_04, command->entry_06);
    if (target) func_00124048(matrix, target, matrix);
    uint16_t index = object->index_9E;
    void* primary = func_00137D70(global_003388D8[index * 3]);
    primary = func_002EA8F0(primary, -1, (command->selector_00 >> 16) & 0xFFF);
    void* secondary = global_003388D4[index * 3] ?
        func_00137D70(global_003388D4[index * 3]) : 0;
    uint8_t* state = reinterpret_cast<uint8_t*>(func_002DBBF0());
    if ((state[0x76] & 1) == 0)
        func_002F4140(primary, secondary, matrix,
                      static_cast<uint16_t>(command->selector_00), object->value_A0);
}
