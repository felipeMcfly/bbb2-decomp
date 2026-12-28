#include "ee_vu0_types.hpp"
#include "pc_frame_memory.hpp"

extern volatile int8_t global_00340200;
extern volatile uint32_t global_00340600;
extern volatile int32_t global_00340610;
extern volatile int32_t global_00340614;
extern volatile uint64_t global_12001000;

extern "C" void func_00113830(int32_t value);
extern "C" void func_0010BE28(int32_t value);
extern "C" void func_00113D08(int32_t value);
extern "C" int32_t func_00111898(uint32_t address);
extern "C" int32_t func_00111860(void);
extern "C" void func_0010D658(void);
extern "C" void func_00110448(void);
extern "C" int32_t func_00111398(uint32_t path, int32_t mode, int32_t flags);
extern "C" void func_00101CF8(void);
extern "C" void func_00101DC8(int32_t first, int32_t second, int32_t third);
extern "C" void func_00101858(void);
extern "C" void func_001010D8(int32_t value);
extern "C" void func_001009A8(void);
extern "C" void func_00100808(int32_t first, int32_t second, int32_t third, int32_t fourth);
extern "C" void func_00107520(void);
extern "C" int32_t func_001094D0(void);
extern "C" void func_00109470(int32_t thread_id, int32_t priority);
extern "C" void func_001256B0(void);
extern "C" void func_00125728(uint32_t object, int32_t enabled);
extern "C" int32_t func_00125820(uint32_t object, int32_t wait);
extern "C" void func_00125DA0(void);
extern "C" void func_00131A10(void);
extern "C" void func_0012C170(void);
extern "C" void func_00114590(uint32_t address);
extern "C" void func_00138460(int32_t value);
extern "C" void func_00137C30(void);
extern "C" void func_00132A80(void);
extern "C" void func_00131440(void);
extern "C" void func_00317EE0(void);
extern "C" void func_0013F330(void);
extern "C" void func_0023B720(void);
extern "C" uint32_t func_00125870(void);
extern "C" void func_00125D20(void);
extern "C" void func_0012FDC0(void);
extern "C" void func_00138100(void);
extern "C" void func_001327A0(void);
extern "C" void func_00137B60(void);
#if defined(__MWERKS__) || defined(__mips__)
extern "C" void func_0013EF50(void);
#else
#include "pc_tasks.hpp"
using bleach::pc::func_0013EF50;
#endif
extern "C" void func_0012B670(void);
#ifndef _WIN64
extern "C" void func_0012ABD0(int32_t value, int32_t flags);
#endif

extern "C" void func_00100200(void)
{
    int32_t result;
    int32_t countdown;
    int32_t previous_value;
    int32_t current_value;

    func_00113830(0);
    func_0010BE28(0);
    func_00113D08(2);
    do
    {
        result = func_00111898(0x0033A080u);
    } while (result == 0);
    do
    {
        result = func_00111860();
    } while (result == 0);

    func_00113830(0);
    func_0010BE28(0);
    func_00113D08(2);
    func_0010D658();
    func_00110448();

    do
    {
        result = func_00111398(0x0033A0A0u, 0, 0);
    } while (result < 0);
    countdown = 10000;
    do
    {
        --countdown;
    } while (countdown != 0);
    do
    {
        result = func_00111398(0x0033A0C0u, 0, 0);
    } while (result < 0);
    countdown = 10000;
    do
    {
        --countdown;
    } while (countdown != 0);
    do
    {
        result = func_00111398(0x0033A0E0u, 0, 0);
    } while (result < 0);
    countdown = 10000;
    do
    {
        --countdown;
    } while (countdown != 0);
    do
    {
        result = func_00111398(0x0033A100u, 0, 0);
    } while (result < 0);
    countdown = 10000;
    do
    {
        --countdown;
    } while (countdown != 0);
    do
    {
        result = func_00111398(0x0033A120u, 0, 0);
    } while (result < 0);
    countdown = 10000;
    do
    {
        --countdown;
    } while (countdown != 0);
    do
    {
        result = func_00111398(0x0033A140u, 0, 0);
    } while (result < 0);
    countdown = 10000;
    do
    {
        --countdown;
    } while (countdown != 0);
    do
    {
        result = func_00111398(0x0033A160u, 0, 0);
    } while (result < 0);
    countdown = 10000;
    do
    {
        --countdown;
    } while (countdown != 0);
    do
    {
        result = func_00111398(0x0033A180u, 0, 0);
    } while (result < 0);
    countdown = 10000;
    do
    {
        --countdown;
    } while (countdown != 0);
    do
    {
        result = func_00111398(0x0033A1A0u, 0, 0);
    } while (result < 0);
    countdown = 10000;
    do
    {
        --countdown;
    } while (countdown != 0);
    do
    {
        result = func_00111398(0x0033A1C0u, 0, 0);
    } while (result < 0);
    countdown = 10000;
    do
    {
        --countdown;
    } while (countdown != 0);

    func_00101CF8();
    func_00101DC8(0, 0, 0);
    func_00101858();
    func_001010D8(1);
    func_001009A8();

    global_12001000 = 0x2000u;
    countdown = 0;
    while ((global_12001000 & 0x2000u) != 0 && countdown < 0x323A84)
        ++countdown;
    countdown = 0;
    while ((global_12001000 & 0x2000u) == 0 && countdown < 0x323A84)
        ++countdown;

    func_00100808(0, 1, 2, 0);
    func_00107520();
    func_00109470(func_001094D0(), 0x32);
    func_001256B0();
    func_00125728(0x00340B00u, 1);
    func_00125820(0x00340B00u, 1);
    func_00125DA0();
    func_00125820(0x00340B00u, 1);
    func_00131A10();
    func_00125820(0x00340B00u, 1);
    func_0012C170();
    func_00125820(0x00340B00u, 1);
    func_00114590(0x00340608u);
    func_00138460(0);
    func_00125820(0x00340B00u, 1);
    func_00137C30();
    func_00125820(0x00340B00u, 1);
    func_00132A80();
    func_00125820(0x00340B00u, 1);
    func_00125820(0x00340B00u, 1);
    func_00125820(0x00340B00u, 1);
    func_00125820(0x00340B00u, 1);
    func_00131440();
    func_00125820(0x00340B00u, 1);
    func_00317EE0();
    func_00125820(0x00340B00u, 1);
    func_00125820(0x00340B00u, 1);
    func_0013F330();
    func_0023B720();

    for (;;)
    {
        previous_value = static_cast<int32_t>(global_00340200);
        result = func_00125820(0x00340B00u, 0);
        while (result != 0)
        {
            previous_value = static_cast<int32_t>(previous_value - 1);
            result = func_00125820(0x00340B00u, 0);
        }

        result = func_00125820(0x00340B00u, 1);
        current_value = global_00340610;
        while (current_value > 0)
        {
            result = func_00125820(0x00340B00u, 1);
            current_value = static_cast<int32_t>(current_value - 1);
        }

        global_00340610 = static_cast<int32_t>(func_00125870());
        global_00340614 = static_cast<int32_t>(global_00340610 + 2 + global_00340200);
        func_00125D20();
        func_0012FDC0();
        if (previous_value != global_00340610)
        {
            func_00138100();
            func_001327A0();
            func_00137B60();
        }
        func_0013EF50();
        func_0012B670();
#ifdef _WIN64
        if (!func_0012ABD0(global_00340614)) return;
#else
        func_0012ABD0(global_00340614, 0);
#endif
        global_00340600 = global_00340600 + 1u;
    }
}
