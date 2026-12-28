#include "game_task_layouts.hpp"

#ifdef _WIN64
extern "C" ee_address_t func_00137D70(uint32_t);
extern "C" void func_0013F5A0(ee_address_t);
extern "C" void func_0013F5B0(ee_address_t, int32_t);
extern "C" void func_0013F590(ee_address_t);
extern "C" void func_0013F570(ee_address_t);
#else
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
#endif

extern "C" int32_t func_001E20E0(GameTaskObject* object)
{
#ifdef _WIN64
    object->resource_020 = func_00137D70(0x05E90003u);
#else
    object->resource_020 = bleach::pc::ee_address(func_00137D70(0x05E90003u));
#endif
    object->value_01C = 0;

#ifdef _WIN64
    func_0013F5A0(0x001E1EC0u);
    func_0013F5B0(0x001E1EB0u, 0x460);
    func_0013F590(0x001E1690u);
    func_0013F570(0x001E1680u);
#else
    func_0013F5A0(func_001E1EC0);
    func_0013F5B0(global_001E1EB0, 0x460u);
    func_0013F590(global_001E1690);
    func_0013F570(global_001E1680);
#endif
    return 1;
}
