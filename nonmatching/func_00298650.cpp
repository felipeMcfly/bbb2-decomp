#include "ee_integer_types.hpp"

struct GameLeafContext298650
{
    uint8_t unknown_000_0BF[0xC0];
    uint16_t resource_id_C0;
    uint8_t unknown_0C2_28F[0x1CE];
    uint32_t value_290;
};

extern "C" GameLeafContext298650* func_0013F470(void);
extern "C" void* func_0016F170(uint16_t, int32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_00298530[];
extern "C" const uint8_t global_002984F0[];
extern "C" const uint8_t global_002984E0[];

extern "C" uint32_t func_00298650(void* object)
{
    GameLeafContext298650* context = func_0013F470();
    void* first = func_0016F170(context->resource_id_C0, 2);
    void* second = func_0016F170(context->resource_id_C0, 1);
    func_0027DDD0(object, first, second, 0,
                  reinterpret_cast<uint8_t*>(context) + context->value_290 + 0x10);
    func_0013F5A0(global_00298530);
    func_0013F590(global_002984F0);
    func_0013F570(global_002984E0);
    return 1;
}
