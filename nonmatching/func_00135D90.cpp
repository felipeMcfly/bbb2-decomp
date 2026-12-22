#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 00340764);

struct GameSemaRecord135D90
{
    uint16_t index_00;
    uint8_t unknown_02;
    uint8_t kind_03;
    uint32_t unknown_04;
    uint32_t unknown_08;
    uint32_t tag_0C;
};

extern "C" uint32_t func_00135D90(uint32_t end_address);

extern "C" uint32_t func_00135D90(uint32_t end_address)
{
    GameSemaRecord135D90* const record =
        reinterpret_cast<GameSemaRecord135D90*>(global_00340764);
    const uint32_t index = ((end_address - global_00340764) >> 4) - 1u;
    const uint32_t tag = index | 0x50000000u;

    record->index_00 = static_cast<uint16_t>(index);
    record->kind_03 = 0x10u;
    record->unknown_02 = 0u;
    record->unknown_04 = 0u;
    record->unknown_08 = 0u;
    record->tag_0C = tag;
    return tag;
}
