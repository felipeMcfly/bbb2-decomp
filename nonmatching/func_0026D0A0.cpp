#include "ee_integer_types.hpp"

struct Func0026D0A0Object
{
    uint32_t object_address_00;
    uint32_t unknown_04;
    uint32_t secondary_address_08;
};

struct Func0026D0A0Secondary
{
    uint32_t unknown_00;
    uint32_t value_04;
};

extern "C" void* func_0024F330(void* param_1, void* object);
extern "C" uint32_t func_00142F30(uint32_t, uint32_t);
extern "C" void func_0024F2D0(void* param_1, void* object);

extern "C" void func_0026D0A0(void* param_1, Func0026D0A0Object* param_2)
{
    void* object = reinterpret_cast<void*>(
        static_cast<uintptr_t>(param_2->object_address_00));
    Func0026D0A0Secondary* secondary = reinterpret_cast<Func0026D0A0Secondary*>(
        static_cast<uintptr_t>(param_2->secondary_address_08));
    void* result = func_0024F330(param_1, object);
    result = reinterpret_cast<void*>(static_cast<uintptr_t>(func_00142F30(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(result)), secondary->value_04)));
    func_0024F2D0(result, object);
}
