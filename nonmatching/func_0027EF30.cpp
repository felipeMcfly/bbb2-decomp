#include "ee_integer_types.hpp"

extern "C" int16_t func_0013F490(void);
extern "C" void func_0027EFA0(uint32_t kind, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

extern "C" void func_0027EF30(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t kind = 0x30Au;
    if (static_cast<uint16_t>(func_0013F490()) == 0x30Bu)
    {
        kind = 0x30Bu;
    }
    func_0027EFA0(kind, arg0, arg1, arg2, arg3);
}
