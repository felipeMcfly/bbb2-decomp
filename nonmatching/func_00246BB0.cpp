#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void* func_0012CA50(void);
extern "C" void func_0011BEF8(void* destination, void* source, uint32_t size);
extern "C" uint32_t func_00262090(void);

extern "C" bool func_00246BB0(float amount, sceVu0FMATRIX* matrix)
{
    func_0011BEF8(matrix, func_0012CA50(), 0x50);
    if ((func_00262090() & 0xFFu) != 9)
        return false;

    const float one = 1.0f;
    (*matrix)[0][0] = (one - (*matrix)[0][0]) * amount + (*matrix)[0][0];
    (*matrix)[0][1] = (one - (*matrix)[0][1]) * amount + (*matrix)[0][1];
    (*matrix)[0][2] = (one - (*matrix)[0][2]) * amount + (*matrix)[0][2];
    (*matrix)[1][0] = (one - (*matrix)[1][0]) * amount + (*matrix)[1][0];
    (*matrix)[1][1] = (one - (*matrix)[1][1]) * amount + (*matrix)[1][1];
    (*matrix)[1][2] = (one - (*matrix)[1][2]) * amount + (*matrix)[1][2];
    (*matrix)[2][0] = (one - (*matrix)[2][0]) * amount + (*matrix)[2][0];
    (*matrix)[2][1] = (one - (*matrix)[2][1]) * amount + (*matrix)[2][1];
    (*matrix)[2][2] = (one - (*matrix)[2][2]) * amount + (*matrix)[2][2];
    (*matrix)[3][0] = (one - (*matrix)[3][0]) * amount + (*matrix)[3][0];
    (*matrix)[3][1] = (one - (*matrix)[3][1]) * amount + (*matrix)[3][1];
    (*matrix)[3][2] = (one - (*matrix)[3][2]) * amount + (*matrix)[3][2];
    return true;
}
