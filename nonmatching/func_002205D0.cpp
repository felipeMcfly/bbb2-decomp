#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct Func002205D0Object
{
    uint8_t unknown_000_02F[0x30];
    sceVu0FVECTOR position_030;
    sceVu0FVECTOR target_040;
    uint8_t unknown_050_05F[0x10];
    uint32_t resource_060;
    uint32_t index_064;
    uint32_t resource_068;
    uint32_t value_06C;
    uint8_t unknown_070_0EF[0x80];
    sceVu0FMATRIX transform_0F0;
};

extern "C" uint8_t global_0032D930[];
extern "C" uint8_t global_0032D950[];
extern "C" uint8_t global_0032D980[];
extern "C" uint8_t global_002204C0[];
extern "C" uint8_t global_00220440[];
extern "C" uint8_t global_00220430[];
extern "C" uint8_t global_00220400[];
extern "C" void* func_0016F170(uint32_t, int32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void* func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, const void*, const void*, int32_t);
extern "C" void func_0027C980(void*, const void*, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint8_t, const void*, int32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" int32_t func_002205D0(Func002205D0Object* object)
{
    void* first = func_0016F170(0x1000, 0x14);
    void* second = func_0016F170(0x1000, 1);
    func_0027DDD0(reinterpret_cast<uint8_t*>(object) + 0x70, first, second, 0, object);
    func_0027DC60(reinterpret_cast<uint8_t*>(object) + 0x70, object);
    func_0027C990(object->transform_0F0, object->position_030, object->target_040, 300);
    func_0027C980(object->transform_0F0, global_0032D930, 1);
    func_0027C8B0(object->transform_0F0, object->resource_068, global_0032D950, 1, 0);
    func_0027C720(object->transform_0F0, object->resource_060, object->index_064);
    func_0027C6F0(object->transform_0F0, object->value_06C);
    void* record = func_0030C270(object->resource_060, object->index_064);
    func_0027C4D0(object->transform_0F0, object->resource_068,
                  *(static_cast<uint8_t*>(record) + 0x1A), global_0032D980, 1);
    func_0013F5A0(global_002204C0);
    func_0013F5B0(global_00220440, 0x450);
    func_0013F590(global_00220430);
    func_0013F570(global_00220400);
    return 1;
}
