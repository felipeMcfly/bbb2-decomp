#include "ee_integer_types.hpp"

extern "C" void func_00138590(int16_t value)
{
    ee_address_t node = *reinterpret_cast<volatile ee_address_t*>(0x0034077Cu);
    const ee_address_t last = *reinterpret_cast<volatile ee_address_t*>(0x00340780u);

    while (node != 0u)
    {
        uint8_t* const bytes = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(node));
        if (*reinterpret_cast<int16_t*>(bytes + 0x0Au) == value)
        {
            ++*reinterpret_cast<uint32_t*>(bytes + 0x0Cu);
            return;
        }
        node = *reinterpret_cast<ee_address_t*>(bytes + 4u);
    }

    node = *reinterpret_cast<volatile ee_address_t*>(0x00340784u);
    uint32_t* const words = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(node));
    *reinterpret_cast<volatile ee_address_t*>(0x00340784u) = words[1];
    words[1] = 0u;
    *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(words) + 0x0Au) = value;
    words[3] = 1u;
    words[4] = 0u;
    words[0] = last;
    reinterpret_cast<uint8_t*>(words)[8] = 0u;
    reinterpret_cast<uint8_t*>(words)[9] = 1u;

    if (last == 0u)
        *reinterpret_cast<volatile ee_address_t*>(0x0034077Cu) = node;
    else
        *reinterpret_cast<ee_address_t*>(static_cast<uintptr_t>(last + 4u)) = node;
    *reinterpret_cast<volatile ee_address_t*>(0x00340780u) = node;
}
