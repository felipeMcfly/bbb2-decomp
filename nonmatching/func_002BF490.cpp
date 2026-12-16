#include "ee_vu0_types.hpp"

extern "C" void func_002BF490(uint8_t* object,
                                const sceVu0FVECTOR* first,
                                const sceVu0FVECTOR* second)
{
    uint8_t* bytes = object;
    sceVu0FVECTOR* destination;
    int i;

    bytes[0x1FF] = static_cast<uint8_t>((bytes[0x1FF] & 0xEFu) | 0x10u);

    destination = reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x50);
    for (i = 0; i < 4; ++i) {
        (*destination)[i] = (*first)[i];
    }

    destination = reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x40);
    for (i = 0; i < 4; ++i) {
        (*destination)[i] = (*second)[i];
    }
}
