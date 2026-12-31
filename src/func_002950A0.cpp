#include "ee_vu0_types.hpp"

extern "C" void* func_0024F330(void*, uint32_t);
extern "C" uint32_t func_00142F30(uint32_t, uint32_t);
extern "C" uint32_t func_0026D950(uint32_t, uint32_t);
extern "C" void func_0024F2D0(void*, uint32_t);

extern "C" void func_002950A0(void* object, const uint32_t* values)
{
    void* result = func_0024F330(object, values[0]);
    result = reinterpret_cast<void*>(static_cast<uintptr_t>(func_00142F30(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(result)), values[9])));
    result = reinterpret_cast<void*>(static_cast<uintptr_t>(func_0026D950(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(result)), values[4])));
    func_0024F2D0(result, values[0]);
}
