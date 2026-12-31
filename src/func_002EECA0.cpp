#include "ee_integer_types.hpp"

extern "C" void func_001484E0(void*, float, float, float, float);
extern "C" void func_001484C0(float, float, float, float, uint32_t);

extern "C" void func_002EECA0(void* object, float first, float second)
{
    func_001484E0(object, first, first, first, second);
    func_001484C0(first, first, first, second, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)));
}