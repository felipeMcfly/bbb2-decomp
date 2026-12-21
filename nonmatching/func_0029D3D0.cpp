#include "ee_integer_types.hpp"

struct GameLeafNode29D3D0
{
    uint8_t unknown_00_45[0x46];
    uint8_t value_46;
    uint8_t value_47;
    uint8_t unknown_48_27F[0x238];
    uint8_t active_280;
};

extern "C" GameLeafNode29D3D0* func_002CBDE0(void);
extern "C" GameLeafNode29D3D0* func_002CBD30(GameLeafNode29D3D0* node);

extern "C" int32_t func_0029D3D0(uint8_t first, uint8_t second)
{
    int32_t count = 0;
    if (first != 0)
    {
        for (GameLeafNode29D3D0* node = func_002CBDE0(); node != 0;
             node = func_002CBD30(node))
        {
            if (node->active_280 != 0 && node->value_47 == first && node->value_46 == second)
            {
                ++count;
            }
        }
    }
    return count;
}
