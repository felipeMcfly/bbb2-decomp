#include "ee_integer_types.hpp"

extern "C" uint8_t func_00249490(void);
extern "C" uint8_t func_00249120(void);
extern "C" void func_0027D960(void* object);
extern "C" void func_0027D940(void* object);
extern "C" void func_001241C8(void* destination);
extern "C" void func_0027DC60(void* object, void* payload);

extern "C" int32_t func_002121B0(void* object)
{
    uint8_t mode = func_00249490();
    uint8_t temporary[0x40];
    bool use_primary;

    if (mode != 0)
    {
        use_primary = true;
    }
    else
    {
        use_primary = func_00249120() != 3;
    }

    if (use_primary)
        func_0027D960(object);
    else
        func_0027D940(object);

    func_001241C8(temporary);
    func_0027DC60(object, temporary);
    return 0;
}
