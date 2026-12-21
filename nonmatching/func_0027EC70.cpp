#include "ee_integer_types.hpp"

extern "C" uint16_t func_0013F490(void);
extern "C" int32_t func_002462A0(void);
extern "C" void func_0027EE00(uint32_t code, void* argument_1,
                                void* argument_2, uint32_t argument_3,
                                void* argument_4, uint32_t argument_5,
                                uint32_t argument_6);

extern "C" void func_0027EC70(void* argument_1, void* argument_2,
                                uint32_t argument_3, void* argument_4,
                                uint32_t argument_5, uint32_t argument_6)
{
    const uint16_t state = func_0013F490();
    uint32_t code;
    if (state == 0x030B)
    {
        code = 0x030B;
    }
    else if (state == 0x030F)
    {
        code = 0x030F;
    }
    else
    {
        code = func_002462A0() == 0 ? 0x0304 : 0x030A;
    }

    func_0027EE00(code, argument_1, argument_2, argument_3, argument_4,
                   argument_5, argument_6);
}
