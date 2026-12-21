#include "ee_integer_types.hpp"

extern "C" int32_t func_00148420(void*, uint32_t);
extern "C" void func_001484A0(void*, uint32_t, uint32_t);
extern "C" void func_00148480(void*, uint32_t, uint32_t);

extern "C" void func_0025FAB0(void* object, int32_t mode)
{
    const uint32_t mode_value = mode == 0 ? 2u : 0xFFu;
    const uint32_t active = mode == 0 ? 1u : 0u;
    if (func_00148420(object, 6) == 0) {
        return;
    }
    func_001484A0(object, 5, 0);
    func_00148480(object, 5, 0);
    if (func_00148420(object, 0x11) == 0) {
        func_001484A0(object, 6, 0xFF);
        func_00148480(object, 6, 0xFF);
        func_001484A0(object, 0x11, 0);
        func_00148480(object, 0x11, 0);
        return;
    }
    func_001484A0(object, 6, active);
    func_00148480(object, 6, active);
    func_001484A0(object, 0x11, mode_value);
    func_00148480(object, 0x11, mode_value);
    func_001484A0(object, 0x10, 0);
    func_00148480(object, 0x10, 0);
}
