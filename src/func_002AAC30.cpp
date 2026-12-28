#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" GameLeafOwner303AA0* func_0013F470(void);
extern "C" void* func_00149BF0(void*, uint32_t, uint32_t);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" void func_001240D0(void*, void*, void*);
extern "C" void func_0027EC70(void*, void*, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_00279840(GameLeafOwner303AA0*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" uint8_t global_002AA9E0[];
extern "C" uint8_t global_002AA9D0[];
extern "C" uint8_t global_002AA990[];

extern "C" int32_t func_002AAC30(uint8_t* object)
{
    GameLeafOwner303AA0* owner = func_0013F470();
    void* resource = func_00149BF0(&owner->subobject_28C, 0, 0x15);
    void* first = func_0016F170(0x100, 0xE);
    void* second = func_0016F170(0x100, 1);
    func_0027DDD0(object, first, second, 0, resource);

    func_00124C48(0.0f, 0.0f, 0.0f, object + 0x80);
    func_001240D0(object + 0x80, object + 0x80, resource);
    func_00124C48(0.0f, 0.0f, -15.0f, object + 0x90);
    func_001240D0(object + 0x90, object + 0x90, resource);

    first = func_0016F170(0x100, 0);
    second = func_0016F170(0x100, 1);
    func_0027EC70(first, second, 0xB, resource, 0, 0);
    func_00279840(owner);
    func_0013F5A0(global_002AA9E0);
    func_0013F590(global_002AA9D0);
    func_0013F570(global_002AA990);
    return 1;
}
