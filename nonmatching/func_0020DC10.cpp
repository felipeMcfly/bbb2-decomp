#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

extern "C" unsigned char global_0020DB30[];
extern "C" unsigned char global_0020DA90[];
extern "C" unsigned char global_0020DA80[];
extern "C" unsigned char global_0020DA50[];
extern "C" unsigned char global_0032D2B0[];

extern "C" void* func_0016F170(uint32_t size, uint32_t kind);
extern "C" void func_0027DDD0(void* object, void* first, void* second,
                                uint32_t flags, void* owner);
extern "C" void func_0027DC60(void* object, void* owner);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR output, float x, float y, float z);
#endif
extern "C" void func_0027C990(void* object, const sceVu0FVECTOR position,
                                const sceVu0FVECTOR direction, uint32_t duration);
extern "C" void func_0027C8B0(void* object, uint32_t value, const void* table,
                                uint32_t count, uint32_t flags);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void func_0013F5A0(const void* address);
extern "C" void func_0013F5B0(const void* address, uint32_t size);
extern "C" void func_0013F590(const void* address);
extern "C" void func_0013F570(const void* address);

struct GameLeafSetupObject20DC10
{
    uint8_t unknown_00_1F[0x20];
    float x_20;
    uint8_t unknown_24_27[4];
    float z_28;
    uint8_t unknown_2C_2F[4];
    float x_30;
    float y_34;
    float z_38;
    uint32_t value_3C;
    sceVu0FVECTOR vector_40;
    uint32_t value_50;
    uint32_t value_54;
    uint32_t value_58;
    uint32_t value_5C;
    uint8_t subobject_60[0x80];
    uint8_t subobject_E0[1];
};

extern "C" int32_t func_0020DC10(GameLeafSetupObject20DC10* object)
{
    void* resource_a = func_0016F170(0x2A00, 0xB);
    void* resource_b = func_0016F170(0x2A00, 1);
    func_0027DDD0(reinterpret_cast<uint8_t*>(object) + 0x60,
                  resource_a, resource_b, 0, object);
    func_0027DC60(reinterpret_cast<uint8_t*>(object) + 0x60, object);

    const float x = object->x_30 - 10.0f * object->x_20;
    const float y = object->y_34;
    const float z = object->z_38 - 10.0f * object->z_28;
    func_00124C48(object->vector_40, x, y, z);
    func_0027C990(reinterpret_cast<uint8_t*>(object) + 0xE0,
                  reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(object) + 0x30),
                  object->vector_40, 300);
    func_0027C8B0(reinterpret_cast<uint8_t*>(object) + 0xE0, object->value_58,
                  global_0032D2B0, 5, 0);
    func_0027C720(reinterpret_cast<uint8_t*>(object) + 0xE0,
                  object->value_50, object->value_54);
    func_0027C6F0(reinterpret_cast<uint8_t*>(object) + 0xE0, object->value_5C);
    func_0013F5A0(global_0020DB30);
    func_0013F5B0(global_0020DA90, 0x450);
    func_0013F590(global_0020DA80);
    func_0013F570(global_0020DA50);
    return 1;
}
