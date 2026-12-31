#include "ee_integer_types.hpp"

struct GameLeafReleasePair2FFC80
{
    uint32_t enabled_00;
    uint32_t resource_04;
};

struct GameLeafOwner2FFC80
{
    uint32_t unknown_00;
    GameLeafReleasePair2FFC80 first_04[13];
    GameLeafReleasePair2FFC80 second_6C[8];
    GameLeafReleasePair2FFC80 third_AC[8];
    uint8_t unknown_EC_159[0x6E];
    uint16_t count_15A;
};

extern "C" void func_003084B0(uint32_t resource, uint32_t value);
extern "C" void func_00305AD0(uint32_t resource, uint32_t enabled);

extern "C" void func_002FFC80(GameLeafOwner2FFC80* object)
{
    for (int32_t i = 0; i < 13; ++i) {
        if (object->first_04[i].enabled_00 != 0) {
            func_003084B0(object->first_04[i].resource_04, object->first_04[i].enabled_00);
        }
    }

    uint32_t count = object->count_15A;
    if (count > 8u) {
        count = 8u;
    }
    for (uint32_t i = 0; i < count; ++i) {
        if (object->second_6C[i].enabled_00 != 0) {
            func_00305AD0(object->second_6C[i].resource_04,
                          object->second_6C[i].enabled_00);
        }
    }
    for (uint32_t i = 0; i < count; ++i) {
        if (object->third_AC[i].enabled_00 != 0) {
            func_00305AD0(object->third_AC[i].resource_04,
                          object->third_AC[i].enabled_00);
        }
    }
}
