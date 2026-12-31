#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(const void* resource, uint32_t size,
                                uint32_t type, uint32_t id,
                                uint32_t flags, uint32_t mode);
extern "C" void func_001B31E0(uint32_t index, uint32_t descriptor);
extern "C" void func_00151770(int32_t value);
extern "C" void func_001570B0();
extern "C" void* func_001B3E50(void* context);
extern "C" void func_001B0C70(void* object);

extern "C" void func_00205680()
{
    void* const object = func_0013F9F0(
        reinterpret_cast<const void*>(0x00204AB0u), 0x28u, 3u, 0u, 0u, 0u);

    if (object != 0)
    {
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(object) + 4) = 0;
        func_001B31E0(7, 0);
        func_00151770(2);
        func_001570B0();
        func_001B0C70(func_001B3E50(0));
    }
}
