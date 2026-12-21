#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafRenderState2A99D0
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vectors_10[4];
};

struct GameLeafContext2A99D0
{
    uint8_t unknown_000_28F[0x290];
    GameLeafRenderState2A99D0* render_state_290;
};

extern "C" GameLeafContext2A99D0* func_0013F470(void);
extern "C" int32_t func_0027C1A0(sceVu0FVECTOR*);
extern "C" void func_0013F530(void);

extern "C" int32_t func_002A99D0(sceVu0FVECTOR* output)
{
    GameLeafRenderState2A99D0* state = func_0013F470()->render_state_290;
    for (uint32_t i = 0; i < 4; ++i)
    {
        for (uint32_t j = 0; j < 4; ++j)
        {
            output[i][j] = state->vectors_10[i][j];
        }
    }

    if (func_0027C1A0(output + 6) == 0)
    {
        uint16_t* counter = reinterpret_cast<uint16_t*>(output + 0x36);
        *counter = static_cast<uint16_t>(*counter - 1);
        if (*counter == 0)
        {
            func_0013F530();
        }
    }
    else
    {
        func_0013F530();
    }
    return 0;
}
