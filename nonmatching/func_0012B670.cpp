#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340660);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340664);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340668);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 0034066C);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340670);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340674);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340678);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 0034067C);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340680);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340684);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340688);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 0034068C);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340694);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340698);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 0034069C);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 003406A0);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 003406A4);
#if defined(__MWERKS__) || defined(__mips__)
extern "C" volatile int16_t global_00340204;
#endif

extern "C" void func_002EA3A0(void);

extern "C" void func_0012B670(void)
{
#if !defined(__MWERKS__) && !defined(__mips__)
    auto& global_00340204 = *bleach::pc::ee_data_pointer<volatile int16_t>(0x00340204);
#endif
    int32_t remaining;

    if (global_00340668 != 0)
    {
        remaining = global_00340668;
        global_00340668 = static_cast<int16_t>(remaining - 1);
        global_00340660 = static_cast<int16_t>(global_00340660 +
            (static_cast<int32_t>(global_00340664) - global_00340660) / remaining);
    }

    if (global_0034069C != 0)
    {
        remaining = global_0034069C;
        global_0034069C = static_cast<int16_t>(remaining - 1);
        global_00340694 = static_cast<int16_t>(global_00340694 +
            (static_cast<int32_t>(global_00340698) - global_00340694) / remaining);
    }

    if (global_0034068C != 0)
    {
        remaining = global_0034068C;
        global_0034066C = static_cast<int16_t>(global_0034066C +
            (static_cast<int32_t>(global_0034067C) - global_0034066C) / remaining);
        global_00340670 = static_cast<int16_t>(global_00340670 +
            (static_cast<int32_t>(global_00340680) - global_00340670) / remaining);
        global_00340674 = static_cast<int16_t>(global_00340674 +
            (static_cast<int32_t>(global_00340684) - global_00340674) / remaining);
        global_0034068C = static_cast<int16_t>(remaining - 1);
        global_00340678 = static_cast<int16_t>(global_00340678 +
            (static_cast<int32_t>(global_00340688) - global_00340678) / remaining);
    }

    if (global_003406A0 == 0)
    {
        if (global_003406A4 == 0)
        {
            global_00340204 = 0;
        }
        else
        {
            remaining = global_003406A4;
            global_003406A4 = static_cast<int16_t>(remaining - 1);
            global_00340204 += static_cast<int16_t>(-
                static_cast<int32_t>(global_00340204) / remaining);
        }
    }
    else
    {
        global_003406A0 = static_cast<int16_t>(global_003406A0 - 1);
    }

    func_002EA3A0();
}
