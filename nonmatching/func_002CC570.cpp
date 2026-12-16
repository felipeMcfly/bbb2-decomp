#include "ee_integer_types.hpp"

extern "C" void func_0027DBF0(uint8_t*);

extern "C" void func_002CC570(uint8_t* object)
{
    if ((object[0x302] & 0x08) == 0) {
        func_0027DBF0(object + 0x80);
    }
    func_0027DBF0(object + 0x100);
}
