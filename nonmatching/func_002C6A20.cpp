#include "ee_integer_types.hpp"

extern "C" uint32_t func_0024C610(void);
extern "C" void func_002C6A50(void* object);

extern "C" void func_002C6A20(void)
{
    const uint32_t object = func_0024C610();
    if (object != 0u) {
        func_002C6A50(reinterpret_cast<void*>(object + 0x24u));
    }
}
