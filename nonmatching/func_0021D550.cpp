#include "ee_integer_types.hpp"
#include "game_leaf_wave_setup.hpp"

extern "C" void func_00156050(void);
extern "C" void func_00156FA0(uint32_t, int32_t);
extern "C" void func_00156E90(uint32_t, int32_t, int32_t);
extern "C" void func_0021D100(uint8_t*);
extern "C" uint32_t func_00152180(uint32_t, int32_t, int32_t, int32_t,
                                   int32_t, int32_t);
extern "C" void* func_001ABC80(void);
extern "C" void* func_00137D70(void*);
extern "C" void func_00152A60(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00152680(uint32_t, uint32_t);
extern "C" int32_t func_00152690(uint32_t);
extern "C" int32_t func_00305AF0(uint32_t);
extern "C" void func_00305A00(uint32_t, int32_t, int32_t);
extern "C" void func_00152420(uint32_t, int32_t);
extern "C" uint8_t global_0021D470[];
extern "C" uint8_t global_0021D430[];
extern "C" uint8_t global_0021D400[];
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" uint32_t func_0021D550(GameLeafSetup21D550* object)
{
    func_00156050();
    func_00156FA0(object->resource_00, 0);
    func_00156E90(object->resource_00, 0, 0);
    func_0021D100(reinterpret_cast<uint8_t*>(object) + 8);
    object->resource_04 = func_00152180(object->resource_00, 0, 0, 1, 0, 0);

    void* texture = func_00137D70(func_001ABC80());
    func_00152A60(object->resource_04, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(texture)), object->value_0C,
                  0xC8D, 0x14, 0x14);
    func_00152680(object->resource_04, 0x2000);
    const int32_t width = func_00152690(object->resource_04);
    const int32_t height = func_00305AF0(object->resource_04);
    func_00305A00(object->resource_04, width * -10, height * -10);
    func_00152420(object->resource_04, 0);
    func_0013F5A0(global_0021D470);
    func_0013F590(global_0021D430);
    func_0013F570(global_0021D400);
    return 1;
}
