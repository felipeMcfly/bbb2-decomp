#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile uint16_t, 003406E0);
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 003406E4);
extern "C" BLEACH_EE_GLOBAL(volatile uint8_t, 003406EC);
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 003406F0);

extern "C" void func_0012F390(void)
{
    volatile uint32_t* record = reinterpret_cast<volatile uint32_t*>(0x00354C10u);
    uint32_t index;

    for (index = 0; index < 0xB40u; index += 8u)
    {
        record[0] = 0;
        record[2] = 0;
        record[4] = 0;
        record[6] = 0;
        record[8] = 0;
        record[10] = 0;
        record[12] = 0;
        record[14] = 0;
        record += 16;
    }

    global_003406E4 = 0;
    global_003406EC = 0;
    global_003406E0 = 0;
    global_003406F0 = 0;
}
