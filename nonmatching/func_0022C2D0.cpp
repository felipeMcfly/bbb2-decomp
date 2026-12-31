#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_candidates.hpp"

extern "C" {
uint32_t func_00159750(uint32_t);
void func_00149DF0(float, void*, uint32_t, uint32_t);
void func_001460C0(void*);
void func_0027C990(void*, void*, void*, int32_t);
void func_0027C980(void*, const char*, int32_t);
void func_0027C8B0(void*, void*, const char*, int32_t, int32_t);
void* func_00159570();
void func_0027C720(void*, uint32_t, uint32_t);
void func_0027C6F0(void*, void*);
void* func_0030C270(void*, int32_t);
void func_0027C4D0(void*, int32_t, uint8_t, const char*, int32_t);
void func_0027C0E0(void*);
void func_00310440(void*, uint32_t, void*);
int32_t func_0030ECC0(void*, int32_t);
uint32_t func_00125CB0(uint32_t);
void func_00310410(void*);
void func_001991E0(float, void*, const void*);
float func_00122B70(void*);
void func_0013F5A0(const char*);
void func_0013F5B0(const char*, int32_t);
void func_0013F590(const char*);
void func_0013F570(const char*);
}

extern "C" int32_t func_0022C2D0(GameLeafObject22C2D0* object)
{
    void* allocation = reinterpret_cast<void*>(static_cast<uintptr_t>(func_00159750(0x10)));
    func_00149DF0(6.0f, &object->subobject_05C, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(allocation)), 0);

    uint32_t* source = reinterpret_cast<uint32_t*>(object);
    uint32_t* destination = reinterpret_cast<uint32_t*>(object->resource_060) + 4;
    for (int32_t i = 0; i < 8; ++i)
    {
        destination[i] = source[i];
    }
    func_001460C0(reinterpret_cast<void*>(object->resource_060));
    func_0027C990(&object->subobject_080, reinterpret_cast<void*>(object->resource_060 + 0x40),
                  &object->subobject_070, -1);
    func_0027C980(&object->subobject_080, reinterpret_cast<const char*>(0x0032DE60u), 1);
    func_0027C8B0(&object->subobject_080, 0, reinterpret_cast<const char*>(0x0032DE80u), 1, 0);
    func_0027C720(&object->subobject_080, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_00159570())), 1);
    func_0027C6F0(&object->subobject_080, 0);
    uint8_t mode = *(reinterpret_cast<uint8_t*>(func_0030C270(func_00159570(), 1)) + 0x1A);
    func_0027C4D0(&object->subobject_080, 0x40, mode,
                  reinterpret_cast<const char*>(0x0032DEB0u), 1);
    func_0027C0E0(&object->subobject_080);
    func_00310440(&object->subobject_200, 0x8000,
                  reinterpret_cast<void*>(object->resource_060 + 0x40));
    uint32_t count = static_cast<uint32_t>(func_0030ECC0(&object->subobject_05C, 0));
    object->value_20C = func_00125CB0(count << 5);
    func_00310410(&object->subobject_200);
    func_001991E0(5.0f, &object->subobject_240, reinterpret_cast<void*>(object->resource_060 + 0x40));
    if (func_00122B70(&object->vector_040) < 0.5f)
    {
        object->value_22C = 1;
        object->value_230 = 8;
    }
    else
    {
        object->value_230 = 0;
    }
    func_0013F5A0(reinterpret_cast<const char*>(0x0022C0F0u));
    func_0013F5B0(reinterpret_cast<const char*>(0x0022C080u), 0x430);
    func_0013F590(reinterpret_cast<const char*>(0x0022C040u));
    func_0013F570(reinterpret_cast<const char*>(0x0022BFD0u));
    return 1;
}
