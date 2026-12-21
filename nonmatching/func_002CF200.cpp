#include "game_leaf_layouts_2d.hpp"

typedef int32_t (*GameLeafCallback2CF)(GameLeafObject2CF110*);

extern "C" void* func_0013F470(void);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" float func_0030C0D0(void*);
extern "C" void func_00123408(float, sceVu0FVECTOR);
extern "C" void func_00124C38(sceVu0FVECTOR, const void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, const void*);
extern "C" void func_0027C990(void*, void*, void*, int32_t);
extern "C" void func_0027C7F0(void*, void*, const void*, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0030E5E0(void*);
extern "C" int32_t func_002CF110(GameLeafObject2CF110*);
extern "C" void func_0013F5A0(GameLeafCallback2CF);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_003332B0[];
extern "C" const uint8_t global_002CF0D0[];
extern "C" const uint8_t global_002CF0C0[];
extern "C" const uint8_t global_002CF090[];

extern "C" int32_t func_002CF200(GameLeafObject2CF110* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    const uint32_t* const values =
        reinterpret_cast<const uint32_t*>(object->unknown_20_3F);
    sceVu0FVECTOR temporary;
    void* const first = func_0013F470();
    float scalar;
    void* allocation_a;
    void* allocation_b;

    func_00123F20(bytes + 0x10, bytes + 0x20, object);
    scalar = func_0030C0D0(bytes + 0x20);
    func_00123408(scalar, temporary);
    func_00124C38(temporary, bytes + 0x10);
    allocation_a = func_0016F170(0x2800u, 5u);
    allocation_b = func_0016F170(0x2800u, 1u);
    func_0027DDD0(bytes + 0x40, allocation_a, allocation_b, 0, temporary);
    func_0027C990(bytes + 0xC0, object, bytes + 0x10, 300);
    func_0027C7F0(bytes + 0xC0, static_cast<uint8_t*>(first) + 0x580,
                   global_003332B0, 1, 0);
    func_0027C720(bytes + 0xC0, values[4], values[5]);
    func_0027C6F0(bytes + 0xC0, values[7]);
    func_0030E5E0(bytes + 0xD4);
    func_0013F5A0(func_002CF110);
    func_0013F5B0(global_002CF0D0, 0x450u);
    func_0013F590(global_002CF0C0);
    func_0013F570(global_002CF090);
    return 1;
}
