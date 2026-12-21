// Provisional reconstruction from work/current_wave_slice.tsv INS.
// Exported inclusive extent: 0x00298E40-0x00298EAF; boundary is provisional.
#include "game_leaf_resource_layouts.hpp"

extern "C" uint32_t* func_00137D70(uint32_t size);
extern "C" void func_00285D50(void* object, uint32_t* buffer, uint32_t index);
extern "C" void func_00285D30(uint8_t* object, uint32_t value);
extern "C" void func_00285D20(uint8_t* object, uint32_t value);
extern "C" uint8_t global_003304F0[];
extern "C" void func_00298EB0(void);

extern "C" void func_00298E40(GameResourceSetupObject* object, uint16_t index)
{
    object->value_3C = 0;
    object->resource_key_40 = 0x00030000u;
    uint32_t* const buffer = func_00137D70(object->resource_key_40);
    func_00285D50(object, buffer, index);
    func_00285D30(reinterpret_cast<uint8_t*>(object),
                  reinterpret_cast<uintptr_t>(global_003304F0));
    func_00285D20(reinterpret_cast<uint8_t*>(object),
                  reinterpret_cast<uintptr_t>(&func_00298EB0));
}
