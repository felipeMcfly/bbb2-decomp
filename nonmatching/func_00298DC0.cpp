// Provisional reconstruction from work/current_wave_slice.tsv.
#include "game_leaf_resource_layouts.hpp"

extern "C" uint32_t* func_00137D70(uint32_t size);
extern "C" void func_00285D50(void* object, uint32_t* buffer, uint32_t index);
extern "C" void func_00285D30(void* object, uint32_t value);
extern "C" void func_00285D20(void* object, uint32_t value);
extern "C" uint8_t global_003304F0[];
extern "C" void func_00298EB0(void);

extern "C" void func_00298DC0(GameResourceSetupObject* object, uint16_t index)
{
    object->value_3C = 0;
    object->resource_key_40 = 0x00030001u;
    uint32_t* const buffer = func_00137D70(object->resource_key_40);
    func_00285D50(object, buffer, static_cast<uint32_t>(index));
    func_00285D30(object, reinterpret_cast<uintptr_t>(global_003304F0));
    func_00285D20(object, reinterpret_cast<uintptr_t>(&func_00298EB0));
}