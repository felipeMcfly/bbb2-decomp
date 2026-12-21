#include "ee_integer_types.hpp"

struct GameLeafObject2B8B00
{
    uint8_t unknown_00_0F[0x10];
    uint8_t subobject_10[1];
    uint8_t unknown_11_6F[0x5F];
    uint8_t transform_70[1];
};

extern "C" void* func_0016F170(uint32_t bytes, int32_t clear);
extern "C" void* func_00139850(void* resource, int32_t index);
extern "C" void func_0029B3C0(float scale, float limit, void* destination,
                               int32_t count, void* resource, int32_t mode, int32_t enabled);
extern "C" void func_001241C8(void* object);
extern "C" void func_0013F5A0(const char* message);
extern "C" void func_0013F590(const char* message);
extern "C" void func_0013F570(const char* message);
extern "C" const char global_002B88D0[];
extern "C" const char global_002B88C0[];
extern "C" const char global_002B88B0[];

extern "C" int32_t func_002B8B00(GameLeafObject2B8B00* object)
{
    void* resource = func_0016F170(0x2600, 1);
    resource = func_00139850(resource, 1);
    func_0029B3C0(0.7f, 1.0f, object->transform_70, 0x10, resource, 6, 1);
    func_001241C8(object->subobject_10);
    func_0013F5A0(global_002B88D0);
    func_0013F590(global_002B88C0);
    func_0013F570(global_002B88B0);
    return 1;
}
