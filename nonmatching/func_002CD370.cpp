#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_0013F470(void);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, const void*);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, const void*);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const void*);
extern "C" uint32_t func_0025CEA0(const void*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" const uint8_t global_002CCFB0[];
extern "C" const uint8_t global_002CCFA0[];
extern "C" const uint8_t global_002CCF90[];

struct GameLeafObject2CD370
{
    uint8_t unknown_00_0F[0x10];
    float value_10;
    uint8_t unknown_14_2F[0x1C];
    uint8_t subobject_30[0x90];
    sceVu0FVECTOR vector_C0;
    uint8_t unknown_D0;
    uint8_t state_D1;
    uint8_t unknown_D2_D3[2];
    uint16_t state_D4;
};

extern "C" uint32_t func_002CD370(GameLeafObject2CD370* object)
{
    uint32_t state = func_0013F470();
    uint8_t local[64];
    func_00123408(object->value_10, local);
    func_00124C38(local, object);
    void* resource_a = func_0016F170(0x2700u, 9u);
    void* resource_b = func_0016F170(0x2700u, 1u);
    func_0027DDD0(&object->subobject_30[0], resource_a, resource_b, 0, local);
    func_00291940(70.0f, 0x349u, object, 0, 0x80u);
    object->state_D1 = 1;
    func_00123FF0(10.0f, &object->vector_C0, reinterpret_cast<const void*>(state + 0x110u));
    func_00123F20(&object->vector_C0, &object->vector_C0, object);
    void* resource = reinterpret_cast<void*>(static_cast<uintptr_t>(
        func_0025CEA0(reinterpret_cast<const void*>(static_cast<uintptr_t>(state)))));
    if (resource != 0) {
        const sceVu0FVECTOR* source = reinterpret_cast<const sceVu0FVECTOR*>(
            static_cast<const uint8_t*>(resource) + 0xF0);
        object->vector_C0[0] = (*source)[0];
        object->vector_C0[1] = (*source)[1];
        object->vector_C0[2] = (*source)[2];
        object->vector_C0[3] = (*source)[3];
    }
    object->state_D4 = 5;
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(global_002CCFB0, 0x002CCFB0u));
    func_0013F590(BLEACH_EE_SYMBOL_ADDRESS(global_002CCFA0, 0x002CCFA0u));
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_002CCF90, 0x002CCF90u));
    return 1;
}
