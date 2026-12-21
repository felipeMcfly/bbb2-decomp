#include "ee_integer_types.hpp"

extern "C" uint32_t func_00245450(void);
extern "C" uint32_t func_00245430(void);
extern "C" uint32_t func_002461A0(void);
extern "C" uint32_t func_00245890(void);
extern "C" void func_0013F530(void);
extern "C" void func_00144DA0(uint32_t);

extern "C" int32_t func_002B7A10(const uint8_t *object)
{
    bool should_update = false;
    if (func_00245450() == 0 && func_00245430() == 0) {
        // The state byte is only read when either singleton is available.
    } else {
        const uint8_t state = object[0x18];
        if (state != 5 && state != 1 && state != 0)
            should_update = true;
    }

    if (func_002461A0() != 0) {
        should_update = true;
    } else if (func_00245890() != 0) {
        should_update = true;
    }

    if (should_update)
        func_0013F530();
    else {
        const uint32_t *const resource_slot = reinterpret_cast<const uint32_t *>(object + 4);
        func_00144DA0(*resource_slot);
    }
    return 0;
}
