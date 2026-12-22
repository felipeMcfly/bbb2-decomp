#include "ee_integer_types.hpp"

extern "C" void func_0011DFA8(uint32_t, uint64_t, const uint64_t*);

extern "C" void func_0011D2B8(uint64_t callback,
                               uint64_t arg1,
                               uint64_t arg2,
                               uint64_t arg3,
                               uint64_t arg4,
                               uint64_t arg5,
                               uint64_t arg6,
                               uint64_t arg7)
{
    uint32_t runtime = *reinterpret_cast<uint32_t*>(0x0031F000u);
    uint32_t current = *reinterpret_cast<uint32_t*>(runtime + 8u);
    *reinterpret_cast<uint32_t*>(current + 0x54u) = runtime;

    uint64_t arguments[7];
    arguments[0] = arg1;
    arguments[1] = arg2;
    arguments[2] = arg3;
    arguments[3] = arg4;
    arguments[4] = arg5;
    arguments[5] = arg6;
    arguments[6] = arg7;
    func_0011DFA8(current, callback, arguments);
}
