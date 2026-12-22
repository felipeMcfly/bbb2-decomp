#include "ee_integer_types.hpp"

#if !defined(__MWERKS__) && !defined(__mips__)
#include "pc_audio_commands.hpp"

extern "C" void func_00134280(uint32_t mode)
{
    // The Windows engine and audio consumer run on the same frame thread.
    pc_hal::set_audio_mono(mode != 0);
}
#else

extern "C" void WaitSema(uint32_t semaphore);
extern "C" void SignalSema(uint32_t semaphore);
extern "C" void func_00109600(uint32_t semaphore);

extern "C" volatile uint32_t global_0034074C;
extern "C" volatile uint32_t global_00340754;
extern "C" volatile uint32_t global_0034075C;
extern "C" volatile uint32_t global_00340760;

extern "C" void func_00134280(uint32_t word_00,
                               uint32_t word_04, uint32_t word_08,
                               uint32_t word_0C, uint32_t word_10,
                               uint32_t word_14, uint32_t word_18,
                               uint32_t word_1C, uint32_t word_20,
                               uint32_t word_24, uint32_t word_28,
                               uint32_t word_2C, uint32_t word_30,
                               uint32_t word_34)
{
    const uint32_t input_words[14] = {
        word_00, word_04, word_08, word_0C, word_10, word_14, word_18,
        word_1C, word_20, word_24, word_28, word_2C, word_30, word_34
    };
    uint32_t slot;
    uint32_t i;
    volatile uint32_t* output;

    WaitSema(global_00340754);
    for (;;)
    {
        slot = (global_0034075C & 0x3Fu) * 0x40u + 0x0035D140u;
        if (((global_0034075C + 1u) & 0x3Fu) != global_00340760)
        {
            break;
        }
    }

    output = reinterpret_cast<volatile uint32_t*>(
        static_cast<uintptr_t>(slot));
    for (i = 0; i < 14u; ++i)
    {
        output[i] = input_words[i];
    }
    output[14] = 0x00010016u;
    output[15] = 0;

    global_0034075C = (global_0034075C + 1u) & 0x3Fu;
    SignalSema(global_0034074C);
    SignalSema(global_00340754);
}
#endif
