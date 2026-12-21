#include "game_leaf_layouts_2a.hpp"

extern "C" void func_00149DF0(float, GameLeafObject2AE6C0*, uint32_t, int32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" uint32_t func_002AE6C0(GameLeafObject2AE6C0* object)
{
    func_00149DF0(6.0f, object, object->value_18, 0);
    func_0013F5A0(reinterpret_cast<const void*>(0x002AE580));
    func_0013F5B0(reinterpret_cast<const void*>(0x002AE570), 0x430);
    func_0013F590(reinterpret_cast<const void*>(0x002AE520));
    func_0013F570(reinterpret_cast<const void*>(0x002AE510));
    return 1;
}
