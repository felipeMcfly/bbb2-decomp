#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" bool func_002E7BD0(const uint16_t*);
extern "C" bool func_002E7EC0(const GameLeafRecord2E7EC0*);
extern "C" bool func_002E8060(const GameLeafRecord2E8060*);
extern "C" bool func_002E84B0(const GameLeafRecord2E84B0*);

extern "C" bool func_002E7220(uint8_t* object)
{
    if (func_002E7BD0(reinterpret_cast<const uint16_t*>(object + 0x0C)) != 0)
    {
        return 1;
    }
    if (func_002E7EC0(reinterpret_cast<const GameLeafRecord2E7EC0*>(object + 0x08)) != 0)
    {
        return 1;
    }
    if (func_002E8060(reinterpret_cast<const GameLeafRecord2E8060*>(object + 0x1E)) != 0)
    {
        return 1;
    }
    if (*reinterpret_cast<uint16_t*>(object + 0x48) != 0)
    {
        return 1;
    }
    if (*reinterpret_cast<uint16_t*>(object + 0x40) != 0)
    {
        return 1;
    }
    return func_002E84B0(reinterpret_cast<const GameLeafRecord2E84B0*>(object + 0x26));
}
