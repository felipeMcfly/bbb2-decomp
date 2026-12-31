#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0025CEA0(const void*);
extern "C" void func_0025C1F0(void*, uint32_t, uint64_t, uint64_t, uint64_t, uint64_t);

extern "C" void func_0025C150(void* parameter_1, uint64_t parameter_2,
                               uint64_t parameter_3, uint64_t parameter_4,
                               uint64_t parameter_5)
{
    const auto address = func_0025CEA0(parameter_1);
    const auto* record = reinterpret_cast<const void*>(static_cast<uintptr_t>(address));
    const uint32_t value = record == 0 ? 0u :
        *reinterpret_cast<const uint32_t*>(static_cast<const unsigned char*>(record) + 8);
    func_0025C1F0(parameter_1, value, parameter_2, parameter_3, parameter_4, parameter_5);
}