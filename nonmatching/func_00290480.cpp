#include "ee_vu0_types.hpp"

struct GameLeafPayload290480
{
    uint8_t unknown_00_3F[0x40];
    sceVu0FMATRIX matrix_40;
    uint16_t value_80;
    uint8_t unknown_82_83[2];
    uint8_t value_84;
};

extern "C" GameLeafPayload290480* func_0013F9F0(uint32_t address, uint32_t size, uint32_t type, uint32_t tag, uint32_t flags, uint32_t alignment);

extern "C" void func_00290480(uint16_t value, const sceVu0FVECTOR* matrix)
{
    GameLeafPayload290480* payload = func_0013F9F0(0x00290290u, 0x90u, 0x415u, 0x304u, 2u, 1u);
    if (payload != 0) {
        for (uint32_t row = 0; row < 4u; ++row) {
            for (uint32_t column = 0; column < 4u; ++column) {
                payload->matrix_40[row][column] = matrix[row][column];
            }
        }
        payload->value_80 = value;
        payload->value_84 = 0;
    }
}