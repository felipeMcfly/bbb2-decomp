#include "ee_vu0_types.hpp"

extern "C" void func_001460C0(void*);

extern "C" void func_0026DA30(uint8_t* record)
{
    uint32_t destination_address = *reinterpret_cast<uint32_t*>(record + 0x04);
    uint32_t source_address = *reinterpret_cast<uint32_t*>(record + 0x14);
    sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(static_cast<uintptr_t>(destination_address));
    const sceVu0FVECTOR* source = reinterpret_cast<const sceVu0FVECTOR*>(static_cast<uintptr_t>(source_address));

    destination[1][0] = source[0][0];
    destination[1][1] = source[0][1];
    destination[1][2] = source[0][2];
    destination[1][3] = source[0][3];
    destination[2][0] = source[1][0];
    destination[2][1] = source[1][1];
    destination[2][2] = source[1][2];
    destination[2][3] = source[1][3];
    destination[3][0] = source[2][0];
    destination[3][1] = source[2][1];
    destination[3][2] = source[2][2];
    destination[3][3] = source[2][3];
    destination[4][0] = source[3][0];
    destination[4][1] = source[3][1];
    destination[4][2] = source[3][2];
    destination[4][3] = source[3][3];

    func_001460C0(reinterpret_cast<void*>(destination_address));
    record[0x1C] = static_cast<uint8_t>(record[0x1C] & 0xFDu);
}
