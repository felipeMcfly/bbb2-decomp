#include "ee_integer_types.hpp"

extern "C" void func_001B01E0(uint32_t* resource);
extern "C" void func_001568D0(uint32_t handle);

extern "C" void func_002261E0(uint32_t* object)
{
    uint32_t index;
    for (index = 0; index < 3; ++index)
    {
        func_001B01E0(object + 4 + index * 6);
    }

    func_001B01E0(object + 0x16);
    func_001B01E0(object + 0x1C);
    func_001B01E0(object + 0x22);
    func_001B01E0(object + 0x28);
    func_001B01E0(object + 0x2E);
    func_001568D0(object[0]);
}
