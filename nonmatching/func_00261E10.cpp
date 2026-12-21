#include "ee_vu0_types.hpp"

struct GameLeafObject261E10
{
    uint32_t unknown_00;
    void* resource_04;
    uint8_t unknown_08_1B[0x14];
    uint8_t value_1C;
    uint8_t value_1D;
    uint8_t flags_1E;
};

extern "C" void func_00249350(uint32_t value);
extern "C" void func_00144DA0(uint32_t value);
extern "C" uint8_t func_00249490(void);
extern "C" volatile uint8_t global_00340980;

extern "C" int32_t func_00261E10(GameLeafObject261E10* object)
{
    func_00249350(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object->resource_04)));
    func_00144DA0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object->resource_04)));

    if (object->value_1C == func_00249490())
    {
        if (global_00340980 == object->value_1D)
        {
            object->flags_1E = static_cast<uint8_t>(object->flags_1E & 0xFD);
        }
        else
        {
            object->flags_1E = static_cast<uint8_t>((object->flags_1E & 0xFD) | 0x02);
        }
    }
    return 0;
}
