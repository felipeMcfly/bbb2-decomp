#include "ee_integer_types.hpp"
extern "C" void func_002E72B0(uint8_t*);
extern "C" void func_002E50A0(uint32_t* resources)
{
    for (int32_t i = 0; i < 10; ++i) {
        if (resources[i] != 0) { func_002E72B0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(resources[i]))); resources[i] = 0; }
    }
}
