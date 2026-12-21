#include "ee_vu0_types.hpp"

struct GameLeafObject27F790
{
    uint32_t owner_00;
    uint32_t unknown_04_0F[3];
    sceVu0FVECTOR vector_10;
    uint8_t unknown_020_03F[0x20];
    sceVu0FVECTOR vector_40;
    sceVu0FVECTOR vector_50;
    sceVu0FMATRIX matrix_60;
    uint8_t unknown_0A0_0F3[0x54];
    uint8_t subobject_F4[0x10];
    uint32_t unknown_104;
    uint32_t resource_108;
    uint8_t unknown_10C_12D[0x22];
    uint8_t flag_12E;
    uint8_t unknown_12F_163[0x35];
    uint8_t subobject_164[8];
    uint32_t resource_16C;
    uint8_t unknown_170_175[6];
    uint8_t flag_176;
};

extern "C" void* func_0016F170(uint32_t resource, uint32_t mode);
extern "C" void func_0027DDD0(void* destination, void* first, void* second,
                               uint32_t flags, void* source);
extern "C" void func_00124C48(void* destination, float x, float y, float z,
                               void* source);
extern "C" void func_00124100(void* destination, void* source, void* vector);
extern "C" void func_00123F20(void* destination, void* source, void* vector);
extern "C" void* func_0030E8B0(void);
extern "C" void func_0030E7E0(void* object, void* resource, uint32_t count,
                               void* transform);
extern "C" void func_0030E5D0(void* object, void* source);
extern "C" void* func_00125CB0(uint32_t size);
extern "C" void func_0011BEF8(void* destination, const void* source,
                               uint32_t size);
extern "C" void func_0030DFB0(void* object, uint32_t value_50,
                               uint32_t value_54, uint32_t flag,
                               uint32_t owner);
extern "C" uint32_t func_002CB350(uint32_t owner);
extern "C" void func_0013F5A0(const void* resource);
extern "C" void func_0013F5B0(const void* resource, uint32_t size);
extern "C" void func_0013F590(const void* resource);
extern "C" void func_0013F570(const void* resource);
extern "C" void func_0027F6D0(void);
extern "C" void func_0027F660(void);
extern "C" void func_0027F650(void);
extern "C" void func_0027F610(void);
extern "C" const uint8_t global_0032F9C0[];

extern "C" int32_t func_0027F790(GameLeafObject27F790* object)
{
    const uint32_t mode = object->flag_176 != 0 ? 0x10u : 8u;
    void* const first = func_0016F170(0, mode);
    void* const second = func_0016F170(0, 1);
    func_0027DDD0(&object->matrix_60[1], first, second, 0, object->vector_10);

    func_00124C48(object->matrix_60, 0.0f, 0.0f, 10.0f, object->vector_10);
    func_00124100(object->matrix_60, object->matrix_60, object->vector_10);
    func_00123F20(object->matrix_60, object->matrix_60, object->vector_40);

    func_0030E7E0(object->subobject_F4, func_0030E8B0(),
                  *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x58),
                  object->matrix_60);
    func_0030E5D0(object->subobject_F4, object->subobject_164);

    object->resource_16C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_00125CB0(0x30)));
    func_0011BEF8(reinterpret_cast<void*>(static_cast<uintptr_t>(object->resource_16C)),
                  global_0032F9C0, 0x30);
    object->resource_108 = object->resource_16C;
    object->flag_12E = 1;
    func_0030DFB0(object->subobject_F4, *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x50),
                  *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x54),
                  1, object->owner_00);
    func_00124100(reinterpret_cast<void*>(static_cast<uintptr_t>(object->resource_108)),
                  reinterpret_cast<void*>(static_cast<uintptr_t>(object->resource_108)),
                  object->vector_10);

    const uint32_t owner = func_002CB350(object->owner_00);
    if (owner != 0 &&
        (*reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(owner) + 0x4C4) & 1u) != 0)
    {
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(object) + 0x12E) = 1;
    }

    func_0013F5A0(reinterpret_cast<const void*>(&func_0027F6D0));
    func_0013F5B0(reinterpret_cast<const void*>(&func_0027F660), 0x450);
    func_0013F590(reinterpret_cast<const void*>(&func_0027F650));
    func_0013F570(reinterpret_cast<const void*>(&func_0027F610));
    return 1;
}