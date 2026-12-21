#include "ee_integer_types.hpp"

extern "C" uint32_t func_00148420(void* object, uint32_t selector);
extern "C" void func_001484A0(void* object, uint32_t selector, uint32_t value);
extern "C" void func_00148480(void* object, uint32_t selector, uint32_t value);

extern "C" void func_0025FBF0(void* object, int32_t enabled)
{
    const uint32_t active = enabled == 0 ? 1 : 0;
    const uint32_t mode = enabled == 0 ? 2 : 0xFF;
    if (func_00148420(object, 0x10) != 0) {
        func_001484A0(object, 0, active);
        func_00148480(object, 0, active);
        func_001484A0(object, 5, active);
        func_00148480(object, 5, active);
        func_001484A0(object, 0x10, mode);
        func_00148480(object, 0x10, mode);
    } else {
        func_001484A0(object, 0, 0xFF);
        func_00148480(object, 0, 0xFF);
        func_001484A0(object, 5, 0xFF);
        func_00148480(object, 5, 0xFF);
        func_001484A0(object, 0x10, 0);
        func_00148480(object, 0x10, 0);
    }
    func_001484A0(object, 6, 0);
    func_00148480(object, 6, 0);
    func_001484A0(object, 0x11, 0);
    func_00148480(object, 0x11, 0);
}
