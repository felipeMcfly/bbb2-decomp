#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint8_t global_003396B0[];
extern "C" uint8_t global_00339670[];

static uint8_t* align_descriptor(uint8_t* address)
{
    while ((reinterpret_cast<uintptr_t>(address) & 0x0Fu) != 0) {
        *reinterpret_cast<uint16_t*>(address) = 0;
        address[2] = 0;
        address[3] = 0;
        address += 4;
    }
    return address;
}

extern "C" uint8_t* func_00310600(uint8_t* output, const uint32_t* second, const uint32_t* first)
{
    *reinterpret_cast<uint16_t*>(output + 0x00) = 7;
    output[0x02] = 0;
    output[0x03] = 0x10;
    *reinterpret_cast<uint32_t*>(output + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(output + 0x08) = 0x00010101;
    *reinterpret_cast<uint32_t*>(output + 0x0C) = 0x68038001;
    *reinterpret_cast<uint32_t*>(output + 0x10) = first[0];
    *reinterpret_cast<uint32_t*>(output + 0x14) = first[1];
    *reinterpret_cast<uint32_t*>(output + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(output + 0x1C) = first[2];
    *reinterpret_cast<uint32_t*>(output + 0x20) = first[3];
    *reinterpret_cast<uint32_t*>(output + 0x24) = 1;
    *reinterpret_cast<uint32_t*>(output + 0x28) = first[4];
    *reinterpret_cast<uint32_t*>(output + 0x2C) = first[5];
    *reinterpret_cast<uint32_t*>(output + 0x30) = 2;

    uint8_t* first_end = align_descriptor(output + 0x34);
    *reinterpret_cast<uint16_t*>(output) = static_cast<uint16_t>((first_end - output) / 16 - 1);
    *reinterpret_cast<uint16_t*>(first_end + 0x00) = 1;
    first_end[0x02] = 0;
    first_end[0x03] = 0x30;
    *reinterpret_cast<uint32_t*>(first_end + 0x04) = BLEACH_EE_SYMBOL_ADDRESS(global_003396B0, 0x003396B0u);
    *reinterpret_cast<uint32_t*>(first_end + 0x08) = 0x00000101;
    *reinterpret_cast<uint32_t*>(first_end + 0x0C) = 0x00018000;

    uint8_t* second_descriptor = first_end + 0x10;
    *reinterpret_cast<uint16_t*>(second_descriptor + 0x00) = 7;
    second_descriptor[0x02] = 0;
    second_descriptor[0x03] = 0x10;
    *reinterpret_cast<uint32_t*>(second_descriptor + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(second_descriptor + 0x08) = 0x00010102;
    *reinterpret_cast<uint32_t*>(second_descriptor + 0x0C) = 0x6C038001;
    for (uint32_t i = 0; i < 12; ++i)
        *reinterpret_cast<uint32_t*>(second_descriptor + 0x20 + i * 4) = second[i];

    uint8_t* second_end = align_descriptor(second_descriptor + 0x50);
    *reinterpret_cast<uint16_t*>(second_descriptor + 0x10) = static_cast<uint16_t>((second_end - second_descriptor) / 16 - 1);
    *reinterpret_cast<uint16_t*>(second_end + 0x00) = 4;
    second_end[0x02] = 0;
    second_end[0x03] = 0x30;
    *reinterpret_cast<uint32_t*>(second_end + 0x04) = BLEACH_EE_SYMBOL_ADDRESS(global_00339670, 0x00339670u);
    *reinterpret_cast<uint32_t*>(second_end + 0x08) = 0x00010102;
    *reinterpret_cast<uint32_t*>(second_end + 0x0C) = 0x00018000;
    return second_end + 0x10;
}
