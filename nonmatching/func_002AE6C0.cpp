#include "game_leaf_layouts_2a.hpp"

#ifdef _WIN64
#include "pc_runtime_memory.hpp"

extern "C" void bleach_pc_setup_model(float, void*, void*, uint32_t);
#else
extern "C" void func_00149DF0(float, GameLeafObject2AE6C0*, uint32_t, int32_t);
#endif
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, int32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" uint32_t func_002AE6C0(GameLeafObject2AE6C0* object)
{
#ifdef _WIN64
    auto* resource = bleach::pc::ee_data_pointer<uint8_t>(object->value_18);
    bleach_pc_setup_model(6.0f, object, resource, 0u);
#else
    func_00149DF0(6.0f, object, object->value_18, 0);
#endif
    func_0013F5A0(0x002AE580u);
    func_0013F5B0(0x002AE570u, 0x430);
    func_0013F590(0x002AE520u);
    func_0013F570(0x002AE510u);
    return 1;
}
