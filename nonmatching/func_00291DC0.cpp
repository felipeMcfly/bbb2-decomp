#include "ee_integer_types.hpp"
#include "game_leaf_records_299b.hpp"

extern "C" const uint8_t global_00291CC0[];
extern "C" void* func_0013F9F0(const void* resource, uint32_t size,
                                uint32_t heap, uint32_t type,
                                uint32_t alignment, uint32_t flags);
extern "C" void func_00123408(void* object, float value);
extern "C" void func_00124C38(void* object, void* owner);

extern "C" void func_00291DC0(void* owner, float value,
                                uint32_t value_40, uint32_t value_44,
                                uint32_t value_48, uint32_t value_4C)
{
    GameLeafAllocation291DC0* const object =
        static_cast<GameLeafAllocation291DC0*>(
            func_0013F9F0(global_00291CC0, 0x160, 0x240, 0x0309, 2, 7));
    if (object == 0)
        return;

    func_00123408(object, value);
    func_00124C38(object, owner);
    object->values_40[0] = value_40;
    object->values_40[1] = value_44;
    object->values_40[2] = value_48;
    object->values_40[3] = value_4C;
}
