#include "ee_integer_types.hpp"

extern "C" uint32_t func_0016EE80();
extern "C" uint32_t func_00137D70(uint32_t value);
extern "C" void func_00149DF0(float scale, void* object, uint32_t value,
                               uint32_t flags);
extern "C" void func_0013F5A0(uint32_t value);
extern "C" void func_0013F590(uint32_t value);
extern "C" void func_0013F570(uint32_t value);

extern "C" uint32_t func_002D4AA0(void* object)
{
    uint32_t value = func_00137D70(func_0016EE80());
    func_00149DF0(6.0f, object, value, 0u);
    uint32_t nested = *reinterpret_cast<uint32_t*>(
        static_cast<uint8_t*>(object) + 4);
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(
        reinterpret_cast<void*>(static_cast<uintptr_t>(nested))) + 0x44) = 0x3F800000u;
    func_0013F5A0(0x002D4A60u);
    func_0013F590(0x002D4A00u);
    func_0013F570(0x002D49F0u);
    return 1u;
}