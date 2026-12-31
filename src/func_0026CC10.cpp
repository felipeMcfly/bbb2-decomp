#include "ee_integer_types.hpp"

struct Func0026CC10Object
{
    uint8_t unknown_00_17[0x18];
    uint32_t nested_address_18;
};

extern "C" void func_001460C0(void*);
extern "C" void func_002D0DD0(uint32_t* field_address);

extern "C" void* func_0026CC10(void* param_1, Func0026CC10Object* param_2)
{
    uint32_t* nested = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(param_2->nested_address_18));

    func_001460C0(reinterpret_cast<void*>(nested[1]));
    func_002D0DD0(&param_2->nested_address_18);
    return param_1;
}
