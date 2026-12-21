#include "ee_integer_types.hpp"

extern "C" {
extern volatile uint32_t global_00340A9C;
// The EE uses absolute addressing here. Incomplete arrays keep these globals out of small data.
extern volatile uint32_t global_0038B090[];
extern volatile int8_t global_0038B094[];
extern volatile int8_t global_0038B095[];
extern volatile uint8_t global_0038B097[];
extern volatile uint32_t global_0038B098[];
int32_t func_00109600(uint32_t);
}

extern "C" uint32_t func_003178F0(uint8_t value, uint32_t argument)
{
    const int8_t state = global_0038B095[0];
    if (state == 1)
        return 1u;

    if (state != 0) {
        if (state != 2)
            return 1u;
        if (global_0038B094[0] == 2) {
            global_0038B095[0] = 0;
            return global_0038B090[0];
        }
    }

    global_0038B094[0] = 2;
    global_0038B095[0] = 1;
    global_0038B098[0] = argument;
    global_0038B097[0] = value;
    func_00109600(global_00340A9C);
    return 1u;
}