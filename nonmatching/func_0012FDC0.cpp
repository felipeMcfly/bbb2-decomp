#include "ee_integer_types.hpp"

extern "C" void func_00131650(uint32_t object);
extern "C" void func_0012FE20(uint32_t object, uint32_t index);

extern "C" void func_0012FDC0(void)
{
    uint32_t index;
    uint32_t object;

    index = 0;
    object = 0x0035A640u;
    do
    {
        func_00131650(object);
        func_0012FE20(object, index);
        index += 1;
        object += 0xDCu;
    } while (index < 4u);
}
