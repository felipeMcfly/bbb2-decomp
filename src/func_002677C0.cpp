#include "ee_integer_types.hpp"

extern "C" int32_t func_00266FC0(void*, int32_t, int32_t, int32_t, int32_t,
                                  int32_t, int32_t, int32_t, int32_t, int32_t);

extern "C" void func_002677C0(void* object, int32_t mode, int32_t argument)
{
    func_00266FC0(object, mode, 0x20D, 0x20E, 0x214, 0x20F,
                  argument, argument, -1, 0);
}