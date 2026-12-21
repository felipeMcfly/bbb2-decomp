#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2a.hpp"
#include "game_task_layouts.hpp"

extern "C" const uint8_t global_00292690[];
extern "C" void* func_0013F9F0(const void* resource, uint32_t size,
                                uint32_t heap, uint32_t type,
                                uint32_t alignment, uint32_t flags);
extern "C" void func_002A8DB0(uint8_t* output, uint16_t model, uint8_t selector);

struct GameLeafColorResult292A00
{
    uint8_t selector;
    uint8_t padding[3];
    float values[3];
};

extern "C" void func_00292A00(GameTaskObject* owner, uint32_t value_04,
                                uint16_t value_06, uint8_t selector,
                                int32_t count_x, int32_t count_y,
                                int32_t count_z)
{
    GameLeafAllocation292A00* const object =
        static_cast<GameLeafAllocation292A00*>(
            func_0013F9F0(global_00292690, 0x310, 0x410, 0x30A, 2, 7));
    if (object == 0)
        return;

    object->owner_2D4 = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(owner));
    object->value_2F6 = owner->value_27A;
    object->value_2F2 = value_06;
    object->value_300 = value_04;

    object->values_2BC[0] = count_x < 0
        ? static_cast<float>(static_cast<uint32_t>(count_x))
        : static_cast<float>(count_x);
    object->values_2BC[1] = count_y < 0
        ? static_cast<float>(static_cast<uint32_t>(count_y))
        : static_cast<float>(count_y);
    object->values_2BC[2] = count_z < 0
        ? static_cast<float>(static_cast<uint32_t>(count_z))
        : static_cast<float>(count_z);
    object->flags_2CC = selector;

    GameLeafColorResult292A00 color;
    func_002A8DB0(reinterpret_cast<uint8_t*>(&color), owner->value_00C,
                  *reinterpret_cast<const uint8_t*>(
                      reinterpret_cast<const uint8_t*>(owner) + 0x498));
    object->flags_2CC = color.selector;
    object->values_2BC[0] = color.values[0] / 255.0f;
    object->values_2BC[1] = color.values[1] / 255.0f;
    object->values_2BC[2] = color.values[2] / 255.0f;
}