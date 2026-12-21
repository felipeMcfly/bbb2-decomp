#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_followup.hpp"

extern "C" void* func_0013F470();
extern "C" void* func_00149BF0(void* destination, uint32_t value,
                               uint32_t size);
extern "C" void* func_0016F170(uint32_t resource, uint32_t mode);
extern "C" void func_0027DDD0(GameLeafResourceOwner2B87F0* owner,
                               void* first, void* second, uint32_t third,
                               void* saved_value);
extern "C" void func_0013F5A0(const void* name);
extern "C" void func_0013F590(const void* name);
extern "C" void func_0013F570(const void* name);
extern "C" const uint8_t global_002B8730[];
extern "C" const uint8_t global_002B8720[];
extern "C" const uint8_t global_002B8710[];

extern "C" uint32_t func_002B87F0(GameLeafResourceOwner2B87F0* owner)
{
    uint8_t* base = static_cast<uint8_t*>(func_0013F470());
    owner->resource_84 = func_00149BF0(base + 0x28C, 0, 4);

    void* first = func_0016F170(0x2600, 2);
    void* second = func_0016F170(0x2600, 1);
    func_0027DDD0(owner, first, second, 0, owner->resource_84);

    func_0013F5A0(global_002B8730);
    func_0013F590(global_002B8720);
    func_0013F570(global_002B8710);
    return 1;
}
