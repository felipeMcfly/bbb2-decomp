#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_candidates.hpp"
#include "pc_runtime_memory.hpp"

extern "C" {
extern BLEACH_EE_GLOBAL(volatile uint32_t, 00340A90);
extern BLEACH_EE_GLOBAL(volatile uint32_t, 00340A8C);
uint32_t func_001A14C0();
int32_t func_001A1410(void*, uint32_t);
}

extern "C" int32_t func_003153A0()
{
    auto* block = bleach::pc::ee_data_pointer<GameLeafChecksumBlock3153A0>(global_00340A90);
    const uint32_t size = global_00340A8C;
    if (block->data_size_08 != size || block->revision_0C != func_001A14C0())
        return -1;

    uint32_t checksum = 0;
    uint32_t offset = 4;
    while (offset + 8 < size)
    {
        const uint8_t* bytes = reinterpret_cast<const uint8_t*>(block) + offset;
        checksum += bytes[0] + bytes[1] + bytes[2] + bytes[3] +
                    bytes[4] + bytes[5] + bytes[6] + bytes[7];
        offset += 8;
    }
    while (offset < size)
        checksum += reinterpret_cast<const uint8_t*>(block)[offset++];

    if (block->checksum_00 != checksum) return -1;
    return func_001A1410(&block->data_10[0], block->revision_0C) == 0 ? 1 : 0;
}
