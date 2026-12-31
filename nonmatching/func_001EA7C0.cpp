#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_0016F170(uint32_t size, int32_t kind);
extern "C" void func_0027EC70(void* first, void* second, int32_t mode,
                              GameLeafObject1EA7C0* owner, int32_t arg4, int32_t arg5);
extern "C" void func_0027C990(void* destination, void* first, void* second, int32_t duration);
extern "C" void func_0027C8B0(void* object, uint32_t resource, const void* callback,
                              int32_t enabled, int32_t arg4);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t size);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_001EA770(void);
extern "C" void func_001EA710(void);
extern "C" void func_001EA700(void);
extern "C" void func_001EA6F0(void);

extern "C" uint32_t func_001EA7C0(GameLeafObject1EA7C0* object)
{
    void* first = func_0016F170(0x2B00, 0);
    void* second = func_0016F170(0x2B00, 1);
    func_0027EC70(first, second, object->enabled_50 != 0 ? 7 : 6, object, 0, 0);

    func_0027C990((uint8_t*)object + 0x60, (uint8_t*)object + 0x30,
                  (uint8_t*)object + 0x30, 300);
    const uint32_t table = object->enabled_50 != 0 ? 0x0032C3F0u : 0x0032C3C0u;
    func_0027C8B0((uint8_t*)object + 0x60, object->value_48,
                  bleach::pc::ee_data_pointer<const uint8_t>(table), 1, 0);
    func_0027C720((uint8_t*)object + 0x60, object->resource_40, object->value_44);
    func_0027C6F0((uint8_t*)object + 0x60, object->value_4C);
    object->value_1E0 = 2;
    object->value_1E4 = object->enabled_50 != 0 ? 0x12 : 0x0D;

    func_0013F5A0(0x001EA770u);
    func_0013F5B0(0x001EA710u, 0x450);
    func_0013F590(0x001EA700u);
    func_0013F570(0x001EA6F0u);
    return 1;
}
