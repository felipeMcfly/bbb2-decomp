#include "ee_integer_types.hpp"

// The EE uses absolute addressing here. Incomplete arrays keep these globals out of small data.
extern "C" volatile uint8_t global_0038B094[];
extern "C" volatile uint8_t global_0038B095[];
extern "C" volatile uint8_t global_0038B096[];
extern "C" volatile uint8_t global_0038B097[];
extern "C" volatile uint32_t global_0038B090[];
extern "C" volatile uint32_t global_00340A9C;
extern "C" int32_t func_00109600(uint32_t semaphore, uint8_t value, int32_t signal);

extern "C" uint32_t func_003176F0(uint8_t param_1, uint8_t param_2)
{
    if (global_0038B095[0] != 1) {
        if (global_0038B095[0] != 0) {
            if (global_0038B095[0] != 2) {
                return 1;
            }
            if (global_0038B094[0] == 5) {
                global_0038B095[0] = 0;
                return global_0038B090[0];
            }
        }
        global_0038B094[0] = 5;
        global_0038B095[0] = 1;
        global_0038B096[0] = param_2;
        global_0038B097[0] = param_1;
        func_00109600(global_00340A9C, param_2, 1);
    }
    return 1;
}
