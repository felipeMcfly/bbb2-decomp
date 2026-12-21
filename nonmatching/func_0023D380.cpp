#include "game_state_globals.hpp"
#include "ee_integer_types.hpp"

struct GameLeafObject23D380
{
    uint8_t unknown_000_003[4];
    uint8_t enabled_004;
    uint8_t unknown_005_12F[0x12B];
    uint8_t flags_130;
};

extern "C" int32_t func_0013EC20(uint32_t size, uint32_t alignment);
extern "C" int32_t func_0012A890(void);
extern "C" int32_t func_0024C550(void);
extern "C" void func_002D5110(uint32_t value);
extern "C" void func_00244C60(GameLeafObject23D380* object, uint32_t value);

extern "C" uint32_t func_0023D380(GameLeafObject23D380* object)
{
    if (object->enabled_004 == 0 &&
        func_0013EC20(0x2100u, 0xFFFFu) == 0 &&
        func_0012A890() == 0)
    {
        if ((object->flags_130 & 0x80u) != 0)
        {
            func_002D5110(4);
            func_00244C60(object, 0x0Eu);
        }
        else if (func_0024C550() == 1)
        {
            if (global_003402E0 == 6)
                func_00244C60(object, 0x19u);
            else
                func_00244C60(object, 0x0Bu);
        }
        else
        {
            func_00244C60(object, 0x0Cu);
        }
        return 1;
    }
    return 0;
}