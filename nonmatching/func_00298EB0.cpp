#include "ee_integer_types.hpp"

extern "C" int32_t func_002461C0(void);
extern "C" int32_t func_00246200(void);
extern "C" int32_t func_00246240(void);

extern "C" int32_t func_00298EB0(uint32_t selector)
{
    if (selector == 0x7002u)
        return func_002461C0();
    if (selector == 0x7001u)
        return func_00246200() + 1;
    if (selector == 0x7000u)
        return func_00246240();
    return 0;
}
