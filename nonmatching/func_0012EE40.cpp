#include "ee_runtime_memory_compat.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 003406E0);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 003406E4);
extern "C" BLEACH_EE_GLOBAL(volatile uint16_t, 003406E8);
extern "C" BLEACH_EE_GLOBAL(volatile uint8_t, 003406EC);
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 003406F0);

extern "C" uint32_t func_0012EE40(int32_t count)
{
    int32_t index = 0;
    int16_t cursor = 0;

    global_003406E4 = 0;
    global_003406E8 = 0x3480u;
    global_003406F0 = global_003406F0 + 1u;

    if (count > 0) {
        if (count > 8 && count < 0x7FFFFFFF) {
            while (index < count - 8) {
                int32_t item;
                for (item = 0; item < 8; ++item) {
                    const ee_address_t address = 0x00354C10u +
                        static_cast<uint32_t>(static_cast<int16_t>(cursor + item)) * 8u;
                    *bleach::pc::ee_data_pointer<volatile uint32_t>(address) = 0;
                }
                index += 8;
                cursor = static_cast<int16_t>(cursor + 8);
                global_003406E4 = cursor;
            }
        }

        while (index < count) {
            const ee_address_t address =
                0x00354C10u + static_cast<uint32_t>(cursor) * 8u;
            *bleach::pc::ee_data_pointer<volatile uint32_t>(address) = 0;
            ++index;
            cursor = static_cast<int16_t>(cursor + 1);
            global_003406E4 = cursor;
        }
    }

    global_003406E0 = static_cast<int16_t>(count);
    global_003406EC = 1;
    return 0x3480u;
}
