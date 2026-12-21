#include "game_leaf_wave_slice_followup.hpp"

extern "C" uint8_t* func_002CB350(uint32_t descriptor);
extern "C" int32_t func_0013F530();
extern "C" sceVu0FMATRIX* func_00149BF0(uint8_t* resource, int32_t index, int32_t mode);
extern "C" void func_0027DDD0(uint32_t* destination, uint32_t value_04, uint32_t value_08, int32_t zero, sceVu0FMATRIX* transform);
extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);

extern "C" uint32_t func_00294780(GameLeafArenaSetup294780* setup)
{
    uint8_t* resource = func_002CB350(setup->descriptor_00);
    if (resource == 0) {
        func_0013F530();
        return 0;
    }

    uint16_t kind = *reinterpret_cast<uint16_t*>(resource + 0x0C);
    int32_t mode = (kind == 0x1900 || kind == 0x1800) ? 2 : 3;
    sceVu0FMATRIX* transform = func_00149BF0(resource + 0x28C, 0, mode);
    for (int32_t row = 0; row < 4; ++row) {
        for (int32_t column = 0; column < 4; ++column) {
            setup->transform_90[row][column] = (*transform)[row][column];
        }
    }
    func_0027DDD0(reinterpret_cast<uint32_t*>(&setup->value_04), setup->value_04, setup->value_08, 0, &setup->transform_90);
    setup->value_E2 = 0;
    func_0013F5A0(0x00294550);
    func_0013F590(0x00294510);
    func_0013F570(0x00294500);
    return 1;
}
