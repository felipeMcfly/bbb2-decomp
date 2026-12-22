#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

struct GameLeafObject302F40
{
    uint32_t unknown_00;
    uint32_t state_04;
    uint8_t unknown_08_17[0x10];
    uint32_t resource_18;
};

extern "C" void func_00149D70(void* object);
extern "C" uint32_t func_00125B50(uint32_t value);

extern "C" void func_00302F40(GameLeafObject302F40* object)
{
    if (object != 0)
    {
        if (object->state_04 != 0u)
            func_00149D70(object);
        if (object->resource_18 != 0u)
            func_00149D70(reinterpret_cast<uint8_t*>(object) + 0x14);
        func_00125B50(bleach::pc::ee_address(object));
    }
}