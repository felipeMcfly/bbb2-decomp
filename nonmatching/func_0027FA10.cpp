#include "ee_vu0_types.hpp"

struct GameObject27FA10
{
    uint32_t value_00;
    uint32_t resource_04;
    uint8_t unknown_08_13[0xC];
};

extern "C" void func_00142800(uint32_t, uint32_t);
extern "C" void func_00310810(void* member);

extern "C" void func_0027FA10(GameObject27FA10* object)
{
    if (object->resource_04 != 0)
        func_00142800(0, object->resource_04);
    func_00310810(reinterpret_cast<uint8_t*>(object) + 0x14);
}
