#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice.hpp"

struct GameLeafCallback303FF0
{
    uint8_t unknown_00_97[0x98];
    uint32_t subobject_98;
    uint32_t owner_9C;
    uint32_t subobject_A0;
    uint32_t unknown_A4;
    uint32_t resource_A8;
    uint32_t resource_AC;
    uint32_t value_B0;
    uint32_t unknown_B4;
};

extern "C" uint32_t func_002D7D10(void* owner, uint32_t unused,
                                    int32_t index);
extern "C" int32_t func_003040D0(void);
extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);

extern "C" void func_00303FF0(GameLeafOwner303AA0* owner, int32_t group,
                                int32_t id, int32_t flags, uint32_t value)
{
    uint8_t* const subobject = reinterpret_cast<uint8_t*>(owner) + 0x28C;
    const uint32_t first_resource = func_002D7D10(subobject, 2u, 3);
    const uint32_t second_resource = func_002D7D10(subobject, 2u, 0);
    GameLeafCallback303FF0* const callback =
        bleach::pc::ee_data_pointer<GameLeafCallback303FF0>(func_0013F9F0(
            0x003040D0u, 0xB8, group, id, flags, 6));

    if (callback != 0) {
        callback->subobject_98 = static_cast<uint32_t>(
            reinterpret_cast<uintptr_t>(subobject));
        callback->unknown_B4 = 0;
        callback->subobject_A0 = static_cast<uint32_t>(
            reinterpret_cast<uintptr_t>(subobject));
        callback->unknown_A4 = 0;
        callback->resource_A8 = second_resource;
        callback->resource_AC = first_resource;
        callback->owner_9C = 0;
        callback->value_B0 = value;
        callback->owner_9C = static_cast<uint32_t>(
            reinterpret_cast<uintptr_t>(owner));
    }
}
