#include "ee_integer_types.hpp"

extern "C" void func_0011A6B8(uint32_t);
extern "C" uint32_t func_0011E020(uint32_t, uint32_t, uint64_t, const uint64_t*);

extern "C" uint32_t func_0011DFA8(uint32_t object,
                                   uint64_t callback,
                                   const uint64_t* arguments)
{
    uint32_t runtime = *reinterpret_cast<uint32_t*>(0x0031F000u);
    uint8_t* bytes = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(object));
    uint32_t instance = *reinterpret_cast<uint32_t*>(bytes + 0x54);

    if (instance == 0)
    {
        instance = runtime;
        *reinterpret_cast<uint32_t*>(bytes + 0x54) = runtime;
    }
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(instance) + 0x38) == 0)
    {
        func_0011A6B8(instance);
    }
    return func_0011E020(instance, object, callback, arguments);
}
