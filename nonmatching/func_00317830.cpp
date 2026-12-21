#include "ee_integer_types.hpp"

extern "C" volatile uint32_t global_00340A98;
extern "C" volatile uint32_t global_00340A9C;
extern "C" volatile uint32_t global_0038B090[];
extern "C" volatile uint8_t global_0038B094[];
extern "C" volatile uint8_t global_0038B095[];
extern "C" volatile uint8_t global_0038B096[];
extern "C" volatile uint8_t global_0038B097[];
extern "C" uint32_t func_00317D10(uint32_t semaphore, uint32_t argument);
extern "C" void func_00109600(uint32_t semaphore);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00317830-0x003178EF; boundary remains provisional.
extern "C" uint32_t func_00317830(uint8_t first, uint32_t argument)
{
    const uint8_t state = global_0038B095[0];
    if (state == 1u)
        return 1u;
    if (state != 0u)
    {
        if (state != 2u)
            return 1u;
        global_0038B095[0] = 0u;
        if (global_0038B094[0] == 3u)
            return global_0038B090[0];
    }

    func_00317D10(global_00340A98, argument);
    global_0038B094[0] = 3u;
    global_0038B095[0] = 1u;
    global_0038B096[0] = static_cast<uint8_t>(argument);
    global_0038B097[0] = first;
    func_00109600(global_00340A9C);
    return 1u;
}
