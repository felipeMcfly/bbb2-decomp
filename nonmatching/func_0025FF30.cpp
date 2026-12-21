#include "ee_integer_types.hpp"

extern "C" void func_001484A0(void*, int32_t, uint32_t);
extern "C" void func_00148480(void*, int32_t, uint32_t);

extern "C" void func_0025FF30(void* object)
{
    int32_t index;

    for (index = 0; index < 0x14; ++index) {
        func_001484A0(object, index, 0);
    }
    for (index = 0; index < 0x14; ++index) {
        func_00148480(object, index, 0);
    }

    func_001484A0(object, 0, 0xFF);
    func_00148480(object, 0, 0xFF);
    func_001484A0(object, 1, 0xFF);
    func_00148480(object, 1, 0xFF);
    func_001484A0(object, 5, 0xFF);
    func_00148480(object, 5, 0xFF);
    func_001484A0(object, 0xD, 0xFF);
    func_00148480(object, 0xD, 0xFF);
}
