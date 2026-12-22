#include "ee_integer_types.hpp"

extern "C" void func_00138630(int16_t value)
{
    ee_address_t head = *reinterpret_cast<ee_address_t*>(0x0034077Cu);
    const ee_address_t free_node = *reinterpret_cast<ee_address_t*>(0x00340784u);

    while (head != 0)
    {
        uint32_t* tail = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(head));
        if (*reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(tail) + 0x0Au) == value)
        {
            ++tail[3];
            return;
        }
        head = tail[1];
    }

    if (free_node != 0)
    {
        uint32_t* node = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(free_node));
        *reinterpret_cast<ee_address_t*>(0x00340784u) = node[1];
        node[1] = 0;
        *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(node) + 0x0Au) = value;
        node[3] = 1;
        node[4] = 0;
        node[0] = *reinterpret_cast<uint32_t*>(0x00340780u);
        reinterpret_cast<uint8_t*>(node)[8] = 0;
        reinterpret_cast<uint8_t*>(node)[9] = 0;

        {
            const ee_address_t last = *reinterpret_cast<ee_address_t*>(0x00340780u);
            if (last == 0)
            {
                *reinterpret_cast<ee_address_t*>(0x0034077Cu) = free_node;
            }
            else
            {
                reinterpret_cast<ee_address_t*>(static_cast<uintptr_t>(last))[1] = free_node;
            }
            *reinterpret_cast<ee_address_t*>(0x00340780u) = free_node;
        }
    }
}
