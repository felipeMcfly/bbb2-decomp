#include "ee_integer_types.hpp"

struct GameLeafRecord2FA030
{
    uint8_t unknown_00_2B[0x2C];
    uint32_t value_2C;
    uint8_t flags_30;
};

extern "C" void func_002FA030(GameLeafRecord2FA030* destination,
                                const GameLeafRecord2FA030* source)
{
    destination->value_2C = source->value_2C;
    destination->flags_30 = static_cast<uint8_t>(
        (destination->flags_30 & static_cast<uint8_t>(~0x04u)) | 0x04u);
}
