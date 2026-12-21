// Provisional reconstruction from work/current_wave_slice.tsv C_BEGIN/C_END and INS.
// Exported inclusive extent: 0x002BB160-0x002BB293; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_counters_b.hpp"
#include "game_leaf_record_2b.hpp"

extern "C" GameLeafCounter2BAD* func_0013F470(void);
extern "C" void* func_0016F170(int size, int mode);
extern "C" void func_001241C8(void* state);
extern "C" void func_00124C38(void* state, void* object);
extern "C" void func_0013F5A0(const void* callback);
extern "C" void func_0013F5B0(const void* resource, uint32_t size);
extern "C" void func_0013F570(const void* resource);
extern "C" void func_002BADB0(GameLeafCounter2BAD* context);
extern "C" void func_0027EC40(void* first, void* second, int value,
                                void* state, int option0, int option1);
extern "C" void func_0027C990(void* resource, void* object, void* subobject,
                               int duration);
extern "C" void func_0027C7F0(void* resource, void* object,
                               const void* descriptor, int enabled,
                               int option);
extern "C" void func_0027C8B0(void* resource, uint32_t value,
                               const void* descriptor, int enabled,
                               int option);
extern "C" void func_0027C720(void* resource, uint32_t first,
                               uint32_t second);
extern "C" void func_0027C6F0(void* resource, uint32_t value);
extern "C" int32_t func_002BB0C0(void* object);
extern "C" void func_002BB070(void* object);
extern "C" void func_002BB000(void* object);
extern "C" const uint8_t global_00331610[];

extern "C" int32_t func_002BB160(GameLeafPayload2BB2A0* object)
{
    uint8_t state[64];
    void* first_allocation;
    void* second_allocation;
    void* resource;

    func_001241C8(state);
    func_00124C38(state, object);
    func_002BADB0(func_0013F470());

    first_allocation = func_0016F170(0x3000, 0);
    second_allocation = func_0016F170(0x3000, 1);
    func_0027EC40(first_allocation, second_allocation, 0, state, 0, 0);

    resource = object->value_38;
    func_0027C990(resource, object, &object->vector_10[0], 0x12C);

    if (object->value_34 == 0)
    {
        func_0027C8B0(resource, object->values_20[2],
                      global_00331610, 1, 0);
    }
    else
    {
        func_0027C7F0(resource,
                      reinterpret_cast<void*>(static_cast<uintptr_t>(
                          object->value_34 + 0x14u)),
                      global_00331610, 1, 0);
    }

    func_0027C720(resource, object->values_20[0], object->values_20[1]);
    func_0027C6F0(resource, object->values_20[3]);
    object->countdown_30 = 0x1E;

    func_0013F5A0(reinterpret_cast<const void*>(func_002BB0C0));
    func_0013F5B0(reinterpret_cast<const void*>(func_002BB070), 0x450u);
    func_0013F570(reinterpret_cast<const void*>(func_002BB000));
    return 1;
}
