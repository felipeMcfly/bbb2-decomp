#include "ee_integer_types.hpp"

extern "C" uint32_t func_0012A890(void);
extern "C" void func_0013EEB0(const void* address);
extern "C" uint32_t func_00303960(uint32_t index);
extern "C" void func_00138090(uint32_t resource);

extern "C" uint32_t func_002FEC90(uint32_t* object)
{
    uint32_t resource;
    uint32_t count;

    if (func_0012A890() != 0)
        return 0;

    func_0013EEB0(reinterpret_cast<const void*>(0x002FED40));
    object[1] = 1;
    object[0] = object[1];
    object[6] = 0;
    resource = func_00303960(object[6]);
    object[7] = resource;
    if (resource != 0)
    {
        count = object[0x89];
        object[count + 9] = resource;
        object[0x89] = count + 1;
    }

    object[6] = object[6] + 1;
    object[8] = func_00303960(object[6]);
    func_00138090(object[7]);
    return 1;
}
