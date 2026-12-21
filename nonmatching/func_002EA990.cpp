#include "ee_integer_types.hpp"

struct GameLeafQueueNode2EA990
{
    uint32_t next_00;
    uint32_t key_04;
    uint16_t values_08[6];
    uint32_t value_14;
};

extern "C" int32_t func_00109620(uint32_t semaphore);
extern "C" int32_t func_00109600(uint32_t semaphore);
extern "C" void* func_0011B328(uint32_t size);
extern "C" uint32_t global_00340A30;
extern "C" uint32_t global_00340A2C;
extern "C" GameLeafQueueNode2EA990* global_003404E0;

extern "C" void func_002EA990(uint32_t key, uint16_t value_08,
                                 uint16_t value_0A, uint16_t value_0C,
                                 uint16_t value_0E, uint16_t value_10,
                                 uint16_t value_12, uint32_t value_14)
{
    if (key == 0)
    {
        return;
    }

    func_00109620(global_00340A30);
    GameLeafQueueNode2EA990* node = reinterpret_cast<GameLeafQueueNode2EA990*>(
        static_cast<uintptr_t>(global_00340A2C));
    while (node != 0 && node->key_04 != key)
    {
        node = reinterpret_cast<GameLeafQueueNode2EA990*>(
            static_cast<uintptr_t>(node->next_00));
    }
    if (node == 0)
    {
        node = static_cast<GameLeafQueueNode2EA990*>(func_0011B328(0x18));
    }

    global_003404E0->next_00 = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(node));
    global_003404E0 = node;
    node->next_00 = 0;
    node->key_04 = key;
    node->values_08[0] = value_08;
    node->values_08[1] = value_0A;
    node->values_08[2] = value_0C;
    node->values_08[3] = value_0E;
    node->values_08[4] = value_10;
    node->values_08[5] = value_12;
    node->value_14 = value_14;
    func_00109600(global_00340A30);
}
