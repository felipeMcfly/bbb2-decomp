#include "ee_integer_types.hpp"
struct GameLeafRecord22D670 { uint8_t unknown_00_43[0x44]; uint32_t counter_44; };
extern "C" void func_0013F530(void);
extern "C" int32_t func_0022D670(GameLeafRecord22D670* record)
{
    ++record->counter_44;
    if (static_cast<int32_t>(record->counter_44) >= 0x3D) func_0013F530();
    return 0;
}
