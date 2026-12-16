#include "ee_vu0_types.hpp"

extern "C" void func_002EAB40(uint32_t);
extern "C" void func_00125B50(void);

extern "C" void func_002EAC30(uint32_t unused_0, uint32_t unused_1, int32_t* value)
{
    func_002EAB40(static_cast<uint32_t>(*value));
    if (*value != 0) {
        func_00125B50();
    }
    *value = 0;
}
