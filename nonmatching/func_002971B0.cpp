#include "ee_integer_types.hpp"
extern "C" void* func_0013F9F0(void* entry, uint32_t size, uint32_t heap, uint32_t flags, uint32_t priority, uint32_t option);
extern "C" uint32_t func_0027D580(void);
extern "C" uint32_t func_0027D5B0(void);
extern "C" uint32_t func_0027D500(int32_t value);
extern "C" uint8_t global_00296F10[];
extern "C" void func_002971B0(void)
{
    uint32_t* const record = static_cast<uint32_t*>(func_0013F9F0(global_00296F10, 0x10u, 0x415u, 0x304u, 2u, 7u));
    if (record != 0) {
        record[0] = func_0027D580();
        record[1] = func_0027D5B0();
        record[2] = func_0027D500(0x1A);
    }
}
