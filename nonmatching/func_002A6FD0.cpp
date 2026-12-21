// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002A6FD0-0x002A70DB; not independently validated.
#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" uint8_t global_00330BA0[];
extern "C" uint8_t global_002A6D80[];
extern "C" uint8_t global_002A6D70[];
extern "C" uint8_t global_002A6D60[];
extern "C" uint8_t global_002A6D10[];

extern "C" uint8_t* func_0013F470(void);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0030D2B0(float, void*, uint32_t, void*);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" int32_t func_002A6FD0(GameLeafObject2A6FD0* object)
{
    uint8_t* context = func_0013F470();
    uint8_t* context_flags = context + 0x497;
    *context_flags = static_cast<uint8_t>((*context_flags & 0xFBu) | 4u);

    uint32_t first_resource = func_0016F170(0xC00u, 0x15u);
    uint32_t second_resource = func_0016F170(0xC00u, 1u);
    func_0027DDD0(reinterpret_cast<uint8_t*>(object) + 0x10,
                  first_resource, second_resource, 0u,
                  *reinterpret_cast<uint32_t*>(context + 0x290) + 0x10u);

    func_0030D2B0(1000.0f,
                  reinterpret_cast<uint8_t*>(object) + 0x94,
                  0u,
                  reinterpret_cast<uint8_t*>(object->value_14) + 0x40);
    object->value_A8 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_00330BA0));
    object->value_A2 = 1;
    func_00291940(70.0f, 0x1FDu, context + 0xF0, 0u, 0x80u);

    func_0013F5A0(global_002A6D80);
    func_0013F5B0(global_002A6D70, 0x450u);
    func_0013F590(global_002A6D60);
    func_0013F570(global_002A6D10);
    return 1;
}
