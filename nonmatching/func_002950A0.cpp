#include "ee_vu0_types.hpp"

extern "C" void* func_0024F330(void*, uint32_t);
extern "C" void* func_00142F30(void*, uint32_t);
extern "C" void* func_0026D950(void*, uint32_t);
extern "C" void func_0024F2D0(void*, uint32_t);

extern "C" void func_002950A0(void* object, const uint32_t* values)
{
    void* result = func_0024F330(object, values[0]);
    result = func_00142F30(result, values[9]);
    result = func_0026D950(result, values[4]);
    func_0024F2D0(result, values[0]);
}
