#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

struct GameLeafReleaseOwner2E74E0
{
    GameLeafRecord2E74A0 resources;
    uint8_t unknown_08_2F[0x28];
    void* owner_30;
};

extern "C" int32_t func_0030AC20(uint32_t resource, uint8_t* present);
extern "C" void func_003084B0(void* owner, uint32_t resource);

extern "C" void func_002E74E0(GameLeafReleaseOwner2E74E0* object)
{
    uint8_t present;

    if (object->resources.resource_04 != 0)
    {
        func_0030AC20(reinterpret_cast<uint32_t>(
                          object->resources.resource_04),
                      &present);
        if (present != 0)
        {
            func_003084B0(object->owner_30, reinterpret_cast<uint32_t>(
                                                   object->resources.resource_04));
        }
    }

    func_0030AC20(reinterpret_cast<uint32_t>(object->resources.resource_00),
                  &present);
    if (present != 0)
        func_003084B0(object->owner_30, reinterpret_cast<uint32_t>(
                                           object->resources.resource_00));
}
