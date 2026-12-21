#include "ee_vu0_types.hpp"

struct GameLeafResourceArray2F7AB0
{
    uint32_t fallback[20];
    uint32_t resource[20];
    uint32_t active;
};

extern "C" uint32_t func_00125B50(uint32_t resource);
extern "C" uint32_t func_0030A720(uint32_t fallback);

extern "C" void func_002F7AB0(uint32_t unused0, uint32_t unused1,
                                GameLeafResourceArray2F7AB0* array)
{
    (void)unused0;
    (void)unused1;
    if (array->active == 0)
    {
        return;
    }

    for (uint32_t i = 0; i < 20; ++i)
    {
        uint32_t resource = array->resource[i];
        if (resource != 0 && *reinterpret_cast<uint16_t*>(resource + 0x20) < 20000)
        {
            array->resource[i] = func_00125B50(resource);
        }

        if (array->fallback[i] != 0)
        {
            array->fallback[i] = func_0030A720(array->fallback[i]);
        }
    }
}
