#include "ee_integer_types.hpp"

extern "C" void func_00155FF0(void*);
extern "C" void func_001B1D10(void);
extern "C" void func_001B1D50(void);
extern "C" volatile uint8_t global_003408E4;
extern "C" volatile uint8_t global_003408E8;

struct GameLeafRecord20E2C0
{
    uint32_t unknown_00;
    int32_t state_04;
};

extern "C" void func_0020E2C0(GameLeafRecord20E2C0* object)
{
    func_00155FF0(object);
    global_003408E4 = 0;
    global_003408E8 = 0;

    if (object->state_04 == 3 || object->state_04 == 2)
        func_001B1D10();
    else if (object->state_04 == 1 || object->state_04 == 0)
        func_001B1D50();
}
