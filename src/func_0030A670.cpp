#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_0030A400(uint32_t* param_1, uint32_t param_2);

extern "C" void func_0030A670(uint32_t* param_1, uint8_t* param_2,
                               uint32_t param_3, uint32_t param_4)
{
    if (param_2 != 0)
    {
        param_1[0] = bleach::pc::ee_address(param_2 + 4);
        param_1[1] = param_3;
        param_1[4] = 0x1000;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(param_1) + 0x14) = 0;
        func_0030A400(param_1, param_4);
    }
}
