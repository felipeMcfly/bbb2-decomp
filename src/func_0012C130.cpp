#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

#if !defined(_WIN32)
extern "C" void func_00109860(int32_t value);
extern "C" void func_001254E0(const uint8_t* destination, const void* source, int32_t count);
extern "C" BLEACH_EE_GLOBAL_ARRAY(const uint8_t, 00353EB0);
#endif

extern "C" void func_0012C130(void* param_1)
{
    uint8_t* bytes = static_cast<uint8_t*>(param_1);
    uint16_t* halfword = reinterpret_cast<uint16_t*>(bytes + 0x1A);
    int32_t value = 1;

    *halfword = static_cast<uint16_t>(value);
#if !defined(_WIN32)
    func_00109860(0);
    func_001254E0(global_00353EB0, &param_1, 1);
#endif
}
