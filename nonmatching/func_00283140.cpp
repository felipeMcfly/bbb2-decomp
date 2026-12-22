#include "pc_runtime_memory.hpp"
#include "ee_leaf_types.hpp"

extern "C" unsigned char* func_001A09C0(void);
extern "C" int32_t func_001A0C40(void);
extern "C" int32_t func_001A0C70(void);
extern "C" BLEACH_EE_GLOBAL_ARRAY(uint8_t, 00389C90);

static inline void or_state_byte(uint32_t offset, uint8_t mask)
{
    unsigned char* state = func_001A09C0();
    state[offset] = static_cast<uint8_t>(state[offset] | mask);
}

static inline void set_input_bit(uint32_t bit_number)
{
    if (bit_number == 0xFFFFu)
        return;

    uint32_t bit_index = bit_number & 0x7FFFu;
    if ((bit_number & 0x8000u) == 1u)
    {
        if (bit_index < 0x100u)
        {
            volatile uint8_t* byte = &global_00389C90[bit_index >> 3];
            *byte = static_cast<uint8_t>(*byte | (1u << (bit_number & 7u)));
        }
    }
    else if ((bit_number & 0x8000u) == 0u && bit_index < 10000u)
    {
        unsigned char* state = func_001A09C0();
        uint8_t* byte = state + (bit_index >> 3);
        *byte = static_cast<uint8_t>(*byte | (1u << (bit_number & 7u)));
    }
}

extern "C" void func_00283140(void)
{
    unsigned char* state = func_001A09C0();
    for (uint32_t i = 0; i < 0x4E2u; ++i)
        state[i] = 0;

    or_state_byte(0x00, 0x02u);
    or_state_byte(0x0C, 0x10u);
    or_state_byte(0x0D, 0x02u);
    or_state_byte(0x0D, 0x40u);
    or_state_byte(0x0E, 0x01u);
    or_state_byte(0x0E, 0x02u);
    or_state_byte(0x0E, 0x04u);
    or_state_byte(0x0E, 0x08u);
    or_state_byte(0x0E, 0x10u);
    or_state_byte(0x0E, 0x80u);
    or_state_byte(0x0F, 0x80u);
    or_state_byte(0x10, 0x40u);
    or_state_byte(0x10, 0x01u);
    or_state_byte(0x0F, 0x10u);
    or_state_byte(0x0F, 0x20u);
    or_state_byte(0x1E, 0x01u);
    or_state_byte(0x1B, 0x10u);
    or_state_byte(0x1B, 0x20u);
    or_state_byte(0x1B, 0x40u);
    or_state_byte(0x1B, 0x80u);
    or_state_byte(0x1C, 0x01u);
    or_state_byte(0x1C, 0x02u);
    or_state_byte(0x1C, 0x04u);
    or_state_byte(0x1C, 0x80u);
    or_state_byte(0x1D, 0x02u);
    or_state_byte(0x28, 0x01u);
    or_state_byte(0x28, 0x02u);
    or_state_byte(0x28, 0x04u);
    or_state_byte(0x28, 0x08u);
    or_state_byte(0x28, 0x10u);
    or_state_byte(0x28, 0x20u);
    or_state_byte(0x28, 0x40u);
    or_state_byte(0x47, 0x04u);
    or_state_byte(0x47, 0x08u);
    or_state_byte(0x47, 0x10u);
    or_state_byte(0x47, 0x20u);
    or_state_byte(0x47, 0x40u);
    or_state_byte(0x47, 0x80u);
    or_state_byte(0x48, 0x01u);
    or_state_byte(0x16, 0x10u);

    int32_t row = func_001A0C40();
    int32_t column = func_001A0C70();
    set_input_bit(static_cast<uint32_t>(column + row * 0x28 + 0x8FC));

    row = func_001A0C40();
    column = func_001A0C70();
    set_input_bit(static_cast<uint32_t>(column + row * 0x28 + 0x5DC));

    row = func_001A0C40();
    column = func_001A0C70();
    set_input_bit(static_cast<uint32_t>(column + row * 0x28 + 0x157C));
}
