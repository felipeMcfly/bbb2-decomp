#include "ee_vu0_types.hpp"
#include "game_leaf_resource_layouts.hpp"

extern "C" void* func_00137D70(uint32_t key);
extern "C" void func_00285D50(void* object, void* resource, uint32_t index);
extern "C" void func_00285D30(void* object, const void* source);
extern "C" void func_00285D20(void* object, const void* callback);
extern "C" uint8_t global_003304F0[];
extern "C" int32_t func_00298EB0(uint32_t selector);

extern "C" void func_00298D40(GameResourceSetupObject* object, uint16_t index)
{
    object->value_3C = 0;
    object->resource_key_40 = 0x00030002u;
    void* const resource = func_00137D70(object->resource_key_40);
    func_00285D50(object, resource, index);
    func_00285D30(object, global_003304F0);
    func_00285D20(object, reinterpret_cast<const void*>(&func_00298EB0));
}
