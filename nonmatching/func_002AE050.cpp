#include "game_leaf_layouts_2a.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" void func_00124100(sceVu0FVECTOR*, const sceVu0FVECTOR*,
                               const sceVu0FVECTOR*);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*,
                               const sceVu0FVECTOR*);
extern "C" void* func_0016F170(int32_t, int32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void func_0027C990(void*, const sceVu0FVECTOR*, const sceVu0FVECTOR*, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, void*, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" uint32_t func_002CB350(uint32_t);
extern "C" void func_0013F5A0(void*);
extern "C" void func_0013F5B0(void*, int32_t);
extern "C" void func_0013F590(void*);
extern "C" void func_0013F570(void*);
extern "C" uint8_t global_002ADFB0[];
extern "C" uint8_t global_002ADF70[];
extern "C" uint8_t global_002ADF60[];
extern "C" uint8_t global_002ADF30[];
extern "C" uint8_t global_00331090[];

extern "C" int32_t func_002AE050(GameLeafObject2AE370* object)
{
    sceVu0FVECTOR offset;
    func_00124C48(0.0f, -10.0f, -20.0f, &offset);
    func_00124100(&object->vector_10, &object->vector_10, &offset);
    func_00123F20(&object->vector_40, &object->vector_40, &offset);
    void* resource_a = func_0016F170(0, 0);
    void* resource_b = func_0016F170(0, 1);
    func_0027DDD0(reinterpret_cast<uint8_t*>(object) + 0x80,
                  resource_a, resource_b, 8, &object->vector_10);
    object->vector_50[0] = object->vector_40[0];
    object->vector_50[1] = object->vector_40[1];
    object->vector_50[2] = object->vector_40[2];
    object->vector_50[3] = object->vector_40[3];
    func_0027C990(reinterpret_cast<uint8_t*>(object) + 0x100,
                  &object->vector_40, &object->vector_50, 300);
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    func_0027C8B0(bytes + 0x100, *reinterpret_cast<uint32_t*>(bytes + 0x78),
                  global_00331090, 3, 1);
    func_0027C720(bytes + 0x100, *reinterpret_cast<uint32_t*>(bytes + 0x70),
                  *reinterpret_cast<uint32_t*>(bytes + 0x74));
    func_0027C6F0(bytes + 0x100, object->value_00);
    uint32_t owner = object->value_00;
    uint32_t result = func_002CB350(owner);
    if (result != 0 &&
        (*reinterpret_cast<uint8_t*>(result + 0x4C4) & 0x80) != 0)
        bytes[0x14E] = 1;
    func_0013F5A0(global_002ADFB0);
    func_0013F5B0(global_002ADF70, 0x450);
    func_0013F590(global_002ADF60);
    func_0013F570(global_002ADF30);
    return 1;
}
