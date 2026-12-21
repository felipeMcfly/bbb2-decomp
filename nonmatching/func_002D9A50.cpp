#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" float func_002D7C80();
extern "C" int64_t func_0030A170(uint32_t);

extern "C" void func_002D9A50(GameRecordDA1B0* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    if ((*reinterpret_cast<uint32_t*>(bytes + 0x88) & 8) == 0)
        return;
    int16_t& state = *reinterpret_cast<int16_t*>(bytes + 0xAE);
    --state;
    if (state < 0)
        state = static_cast<int16_t>(100 - static_cast<int16_t>(func_002D7C80() * 70.0f));

    if (object == 0)
        return;
    uint32_t* const parameter = reinterpret_cast<uint32_t*>(bytes + 0x28);
    if (state == 2)
    {
        int64_t value = func_0030A170(*parameter);
        if (value >= 0)
            value = 0;
        else if (value < 0)
            value = func_0030A170(*parameter);
        *reinterpret_cast<uint32_t*>(bytes + 0x30) = value < -1
            ? 0xFFFFFFFFu
            : (func_0030A170(*parameter) < 0 ?
                static_cast<uint32_t>(func_0030A170(*parameter)) : 0u);
    }
    else if (state == 1)
    {
        int64_t value = func_0030A170(*parameter);
        if (value > 0)
            value = 1;
        else if (value < 1)
            value = func_0030A170(*parameter);
        *reinterpret_cast<uint32_t*>(bytes + 0x30) = value < -1
            ? 0xFFFFFFFFu
            : static_cast<uint32_t>(value < 1 ? func_0030A170(*parameter) : 1);
    }
    else if (state == 0)
    {
        int64_t value = func_0030A170(*parameter);
        if (value >= -1)
            value = -1;
        else
            value = func_0030A170(*parameter);
        *reinterpret_cast<uint32_t*>(bytes + 0x30) = value < -1
            ? static_cast<uint32_t>(func_0030A170(*parameter)) : 0xFFFFFFFFu;
    }
}
