#include "ee_integer_types.hpp"

struct GameLeafResourceCleanup26C4A0
{
    uint32_t unknown_00_07[2];
    int32_t state_08;
    uint32_t resource_0C;
    uint32_t resource_10;
    uint32_t resource_14;
};

extern volatile uint32_t global_0034098C;
extern volatile uint32_t global_0034030C;

extern "C" void func_0013EDD0(uint32_t, uint32_t);
extern "C" void func_00131B10(uint32_t);
extern "C" void func_00137EA0(uint32_t);

extern "C" void func_0026C4A0(GameLeafResourceCleanup26C4A0* object)
{
    func_0013EDD0(0x900u, 0xFF00u);
    func_0013EDD0(0xA00u, 0xFF00u);

    if (object->state_08 != -1)
    {
        func_00131B10(4u);
    }

    func_00137EA0(object->resource_0C);
    if (object->resource_10 != 0)
    {
        func_00137EA0(object->resource_10);
    }
    if (object->resource_14 != 0)
    {
        func_00137EA0(object->resource_14);
    }

    global_0034098C = 0;
    global_0034030C = 0;
}