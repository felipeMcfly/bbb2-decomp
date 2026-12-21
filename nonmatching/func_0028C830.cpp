#include "ee_integer_types.hpp"
#include "game_leaf_wave_setup.hpp"

extern "C" uint32_t func_00249E50(uint8_t);
extern "C" uint32_t func_0024B820(uint8_t);
extern "C" GameLeafResource278E30* func_00310340(
    GameLeafResource278E30*, uint32_t);

extern "C" GameLeafResource278E30* func_0028C830(GameLeafObject28C830* object)
{
    if (object->resource_8B4 == 0)
        return 0;

    const uint32_t buttons = func_00249E50(object->id_12);
    uint32_t mask = 0x3C0;
    if ((buttons & 0x800) != 0)
        mask = 0x380;
    if ((buttons & 0x1000) != 0)
        mask &= 0xFF7F;
    if ((buttons & 0x2000) != 0)
        mask &= 0xFEFF;
    if ((buttons & 0x4000) != 0)
        mask &= 0xFDFF;

    GameLeafResource278E30* result = func_00310340(0, mask);
    if (result != 0)
        return result;

    const uint32_t fallback_buttons = func_00249E50(object->id_12);
    uint32_t fallback_mask = ~fallback_buttons & 0x7809;
    if (func_0024B820(object->id_12) != 0)
        fallback_mask = ~fallback_buttons & 0x7801;

    do
    {
        result = func_00310340(result, fallback_mask);
        if (result == 0)
            return 0;
    } while (*reinterpret_cast<uint32_t*>(
                 reinterpret_cast<uint8_t*>(result) + 0x28) !=
             object->resource_8B4);
    return result;
}
