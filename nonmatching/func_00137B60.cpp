#include "ee_integer_types.hpp"

struct GameLeafCallbackNode137B60
{
    uint32_t unknown_00;
    ee_address_t next_04;
    ee_address_t callback_08;
};

typedef uint32_t (*GameLeafCallback137B60)(GameLeafCallbackNode137B60* object);

extern "C" volatile ee_address_t global_0034078C;

extern "C" void func_00137B60(void)
{
    GameLeafCallbackNode137B60* node =
        reinterpret_cast<GameLeafCallbackNode137B60*>(static_cast<uintptr_t>(global_0034078C));

    while (node != 0)
    {
        GameLeafCallbackNode137B60* next =
            reinterpret_cast<GameLeafCallbackNode137B60*>(static_cast<uintptr_t>(node->next_04));
        GameLeafCallback137B60 callback =
            reinterpret_cast<GameLeafCallback137B60>(static_cast<uintptr_t>(node->callback_08));

        while (callback(node) != 0u)
        {
        }

        node = next;
    }
}
