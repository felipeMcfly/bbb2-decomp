#include "ee_integer_types.hpp"

struct GameD1550ResourceOwner
{
    uint8_t unknown_00_07[8];
    void* resource_08;
};

extern "C" uint8_t func_0026D8F0(const void* object);
extern "C" void func_0026D960(void* object, int32_t enabled);

extern "C" void func_002D1550(GameD1550ResourceOwner* owner)
{
    void* resource = owner->resource_08;

    if (func_0026D8F0(resource) == 0)
    {
        func_0026D960(resource, 1);
    }
}
