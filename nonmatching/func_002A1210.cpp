#include "game_leaf_layouts_2a.hpp"

extern "C" void* func_0027D580(void);
extern "C" uint32_t func_0027D500(uint32_t);
extern "C" void* func_0027D5B0(void);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_0030BA40(uint32_t, uint16_t);
extern "C" void func_0030BCE0(uint32_t, const void*);
extern "C" void func_00313650(void*, void*, int32_t);
extern "C" void func_001241C8(void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_002A1080[];
extern "C" const uint8_t global_002A10C0[];
extern "C" const uint8_t global_002A10F0[];
extern "C" const uint8_t global_002A1140[];

extern "C" int32_t func_002A1210(GameLeafObject2A1210* object)
{
    void* const setup = func_0027D580();
    func_00149DF0(6.0f, object, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(setup)), 0);
    func_0030BA40(object->value_08,
                  static_cast<uint16_t>(func_0027D500(0x1Du)));
    func_0030BCE0(object->value_08, global_002A1080);
    func_00313650(object->member_14, func_0027D5B0(), 0);
    func_001241C8(object->subobject_50);
    {
        const sceVu0FVECTOR* const source = reinterpret_cast<const sceVu0FVECTOR*>(
            static_cast<uintptr_t>(object->resource_48) + 0x30u);
        uint32_t component;
        for (component = 0; component < 4; ++component)
            object->vector_80[component] = (*source)[component];
    }
    func_0013F5A0(global_002A1140);
    func_0013F590(global_002A10F0);
    func_0013F570(global_002A10C0);
    return 1;
}
