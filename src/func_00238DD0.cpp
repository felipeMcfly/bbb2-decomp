#include "ee_leaf_types.hpp"

// The listing indexes from 0x0032E6E0, eight bytes before the
// GameLookupTable view, so the ID is at 0x10 from that indexing base.
struct GameLookupIdView
{
    uint8_t unknown_00_0F[0x10];
    uint16_t id_10;
};

extern "C" const uint8_t global_0032E6E0[];

extern "C" uint16_t func_00238DD0(uint16_t index)
{
    if (index >= 0x24u)
        return 0xFFFFu;
    const uint8_t* record = global_0032E6E0 + index * sizeof(GameLookupRecord);
    return reinterpret_cast<const volatile GameLookupIdView*>(record)->id_10;
}
