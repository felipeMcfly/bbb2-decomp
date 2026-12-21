#include "game_task_layouts.hpp"

typedef void (*GameLeafCallback)(void);

extern "C" void func_001E1EC0(void);
extern "C" void* func_00137D70(uint32_t);
extern "C" void func_0013F5A0(GameLeafCallback);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" const uint8_t global_001E1EB0[];
extern "C" const uint8_t global_001E1690[];
extern "C" const uint8_t global_001E1680[];

extern "C" int32_t func_001E20E0(GameTaskObject* object)
{
    object->resource_020 = func_00137D70(0x05E90003u);
    object->value_01C = 0;

    func_0013F5A0(func_001E1EC0);
    func_0013F5B0(global_001E1EB0, 0x460u);
    func_0013F590(global_001E1690);
    func_0013F570(global_001E1680);
    return 1;
}