#include "ee_integer_types.hpp"

struct GameLeafState233EB0
{
    union Value
    {
        float f;
        int32_t i;
        uint32_t u;
    } values[25];
};

extern "C" volatile uint32_t global_00340910;
extern "C" volatile float global_00389B90[];
extern "C" volatile float global_00389B94[];
extern "C" volatile float global_00389B98[];
extern "C" volatile int32_t global_00389B9C[];
extern "C" volatile float global_00389BA0[];
extern "C" volatile float global_00389BA4[];
extern "C" volatile int32_t global_00389BA8[];
extern "C" volatile float global_00389BAC[];
extern "C" volatile float global_00389BB0[];
extern "C" volatile float global_00389BB4[];
extern "C" volatile float global_00389BB8[];
extern "C" volatile float global_00389BBC[];
extern "C" volatile float global_00389BC0[];
extern "C" volatile float global_00389BC4[];
extern "C" volatile float global_00389BC8[];
extern "C" volatile float global_00389BCC[];
extern "C" volatile float global_00389BD0[];
extern "C" volatile float global_00389BD4[];
extern "C" volatile float global_00389BD8[];
extern "C" volatile float global_00389BDC[];
extern "C" volatile float global_00389BE0[];
extern "C" volatile float global_00389BE4[];
extern "C" volatile float global_00389BE8[];
extern "C" volatile float global_00389BEC[];
extern "C" volatile float global_00389BF0[];
extern "C" void func_0011BEF8(GameLeafState233EB0*, const void*, int32_t);

extern "C" void func_00233EB0(void)
{
    GameLeafState233EB0 state;
    const uint8_t* table = (const uint8_t*)0x00389870 + global_00340910 * 100;
    func_0011BEF8(&state, table, 100);
    global_00389B90[0] = state.values[0].f;
    global_00389B94[0] = state.values[1].f;
    global_00389B98[0] = state.values[2].f;
    global_00389B9C[0] = state.values[3].i;
    global_00389BA0[0] = state.values[4].f;
    global_00389BA4[0] = state.values[5].f;
    global_00389BA8[0] = state.values[6].i;
    global_00389BAC[0] = state.values[7].f;
    global_00389BB0[0] = state.values[8].f;
    global_00389BB4[0] = state.values[11].f;
    global_00389BB8[0] = state.values[10].f;
    global_00389BBC[0] = state.values[13].f;
    global_00389BC0[0] = state.values[12].f;
    global_00389BC4[0] = state.values[15].f;
    global_00389BC8[0] = state.values[14].f;
    global_00389BCC[0] = state.values[15].f;
    global_00389BD0[0] = state.values[16].f;
    global_00389BD4[0] = state.values[17].f;
    global_00389BD8[0] = state.values[18].f;
    global_00389BDC[0] = state.values[19].f;
    global_00389BE0[0] = state.values[20].f;
    global_00389BE4[0] = state.values[21].f;
    global_00389BE8[0] = state.values[22].f;
    global_00389BEC[0] = state.values[23].f;
    global_00389BF0[0] = state.values[24].f;
}
