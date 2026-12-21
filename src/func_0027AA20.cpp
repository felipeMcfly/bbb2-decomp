#include "ee_vu0_types.hpp"

extern "C" void func_0025A2A0(void*, int32_t);
extern "C" void func_0025A290(void*, int32_t);
extern "C" void func_0027B1B0(void*, int32_t);

extern "C" uint64_t func_0027AA20(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    if (*reinterpret_cast<uint32_t*>(bytes + 0x498) != 0) {
        func_0025A2A0(object, 0xF);
        func_0025A290(object, 0x2D);
    }
    func_0027B1B0(object, 0x4010);
    return 0;
}
