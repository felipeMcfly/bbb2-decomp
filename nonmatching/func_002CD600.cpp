// Provisional C++98 reconstruction from the exported INS listing.
#include "ee_integer_types.hpp"

extern "C" void func_0030E140(void* object);

extern "C" int32_t func_002CD600(uint8_t* object)
{
    if ((object[0x366] & 1) == 0)
        func_0030E140(object + 0x1E4);
    return 0;
}
