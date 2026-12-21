#include "ee_vu0_types.hpp"

struct GameLeafAllocation2F4140
{
    uint8_t unknown_00_2F[0x30];
    uint32_t value_30;
    uint32_t value_34;
    uint8_t unknown_38_7F[0x48];
    sceVu0FMATRIX matrix_80;
    uint16_t value_C0;
    uint8_t unknown_C2_CF[0x0E];
};

extern "C" void* func_002DBBF0(void);
extern "C" uint16_t func_002DBB90(const void* resource);
extern "C" const uint8_t global_002F4200[];
extern "C" void* func_0013F9F0(const void* descriptor, uint32_t size,
                                 uint32_t parent_id, uint32_t flags,
                                 uint32_t argument_5, uint32_t argument_6);

extern "C" void func_002F4140(uint32_t value_30, uint32_t value_34,
                                const sceVu0FMATRIX matrix, uint16_t value_C0,
                                uint64_t flags)
{
    void* resource;
    uint16_t resource_id;
    GameLeafAllocation2F4140* allocation;

    resource = func_002DBBF0();
    resource_id = func_002DBB90(resource);
    allocation = static_cast<GameLeafAllocation2F4140*>(
        func_0013F9F0(global_002F4200, 0xD0, resource_id,
                      static_cast<uint32_t>((flags & 0xFFu) | 0xA00u), 0, 0));
    if (allocation != 0)
    {
        allocation->value_30 = value_30;
        allocation->value_34 = value_34;
        allocation->matrix_80[0][0] = matrix[0][0];
        allocation->matrix_80[0][1] = matrix[0][1];
        allocation->matrix_80[0][2] = matrix[0][2];
        allocation->matrix_80[0][3] = matrix[0][3];
        allocation->matrix_80[1][0] = matrix[1][0];
        allocation->matrix_80[1][1] = matrix[1][1];
        allocation->matrix_80[1][2] = matrix[1][2];
        allocation->matrix_80[1][3] = matrix[1][3];
        allocation->matrix_80[2][0] = matrix[2][0];
        allocation->matrix_80[2][1] = matrix[2][1];
        allocation->matrix_80[2][2] = matrix[2][2];
        allocation->matrix_80[2][3] = matrix[2][3];
        allocation->matrix_80[3][0] = matrix[3][0];
        allocation->matrix_80[3][1] = matrix[3][1];
        allocation->matrix_80[3][2] = matrix[3][2];
        allocation->matrix_80[3][3] = matrix[3][3];
        allocation->value_C0 = value_C0;
    }
}