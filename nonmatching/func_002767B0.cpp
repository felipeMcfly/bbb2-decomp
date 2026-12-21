#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" uint32_t func_0025B130(void);
extern "C" uint32_t func_002C6820(int16_t value);

extern "C" uint32_t func_002767B0(const GameLeafObject267B0* object)
{
    if ((object->flags_48F & 0x20u) != 0 ||
        (object->flags_492 & 0x02u) != 0)
        return 0;

    if (func_0025B130() != 0)
        return 0;

    if ((object->flags_4BD & 0x08u) != 0)
        return 1;

    if (object->state_280 == 0)
    {
        if ((func_002C6820(object->value_0E) & 0x100u) != 0)
            return 1;
    }
    else if ((object->flags_8EE & 0x04u) != 0)
    {
        return 1;
    }

    return 0;
}
