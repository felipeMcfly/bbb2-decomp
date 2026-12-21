#include "ee_integer_types.hpp"
#include "game_leaf_task_record.hpp"

extern "C" int32_t func_0024B7F0(void);
extern "C" uint8_t* func_002CB1D0(int32_t player);

static bool has_resource(GameLeafTaskRecord* player)
{
    if (player == 0 || (player->flags_48F & 0x80) != 0)
        return false;
    return player->value_498 != 0;
}

extern "C" int32_t func_0023BB40(void)
{
    const int32_t active = func_0024B7F0();
    const bool first = has_resource(
        reinterpret_cast<GameLeafTaskRecord*>(func_002CB1D0(0)));
    const bool second = has_resource(
        reinterpret_cast<GameLeafTaskRecord*>(func_002CB1D0(1)));
    if (active != 0)
        return first || second;
    return first || second;
}
