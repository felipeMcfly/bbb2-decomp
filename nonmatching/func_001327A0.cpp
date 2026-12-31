#include "ee_integer_types.hpp"

extern "C" volatile int32_t global_00340748;
extern "C" volatile uint32_t global_0034073C;
extern "C" volatile uint32_t global_00340730;
extern "C" volatile uint8_t global_00340744;
extern "C" volatile int32_t global_00340704;
extern "C" volatile int32_t global_0034022C;
extern "C" volatile int32_t global_00340228;
extern "C" volatile int32_t global_00340220;
extern "C" volatile uint32_t global_0034070C;
extern "C" volatile uint32_t global_00340718;
extern "C" volatile uint8_t global_00340740;
extern "C" volatile uint8_t global_00340741;
extern "C" volatile uint8_t global_00340742;
extern "C" volatile uint8_t global_00340743;
extern "C" void func_00138090(uint32_t);
extern "C" int32_t func_00137E10(uint32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_001349D0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00134330(uint32_t);
extern "C" void func_00136FA0(uint32_t, uint32_t);
extern "C" void func_00132D00();
extern "C" void func_00134AA0(uint32_t, int32_t);
extern "C" void func_00134C20(uint32_t);
extern "C" int32_t func_001343E0(uint32_t resource);

extern "C" void func_001327A0()
{
    switch (global_00340748) {
    case 0:
        func_00138090(0x01150000);
        ++global_00340748;
        break;
    case 1: {
        int32_t ready = func_00137E10(0x01150000);
        if (ready == 0) return;
        global_0034073C = func_00137D70(0x01150001);
        global_00340730 = func_00137D70(0x01150000);
        ++global_00340748;
    }
    case 2: {
        uint32_t base = global_00340730;
        uint8_t alpha = *(uint8_t *)(base + 0x14);
        func_001349D0(1, *(uint8_t *)(base + 0x17), alpha, alpha,
                      *(uint8_t *)(base + 0x15), *(uint8_t *)(base + 0x16), alpha, alpha);
        global_00340744 = 0;
        ++global_00340748;
    }
    case 3:
        if (global_00340744 == 0) {
            func_00132D00();
            if (global_00340704 != 0) {
                int32_t step = (global_0034022C - global_00340228) / global_00340704;
                --global_00340704;
                global_00340228 += step;
                if (global_00340220 != -1) {
                    uint32_t base = global_00340730;
                    int32_t offset = *(int32_t *)(base + 4);
                    uint8_t scale = *(uint8_t *)(base + offset + global_00340220 * 12 + 4);
                    int32_t value = (global_00340228 >> 4) * (uint32_t)scale;
                    if (value < 0) value += 0x7F;
                    func_00134AA0(0, value >> 7);
                    if (global_00340228 == 0 && global_00340220 != -1) {
                        func_00134C20(0);
                        global_0034070C = 0;
                    }
                }
            }
            struct Entry { uint32_t first; uint32_t countdown; uint32_t third; };
            Entry* entries = (Entry*)0x0035AC40;
            int i;
            for (i = 0; i < 0x20; ++i) {
                if (entries[i].first != 0) {
                    if (entries[i].countdown == 0) entries[i].first = static_cast<uint32_t>(func_001343E0(entries[i].first));
                    else --entries[i].countdown;
                }
            }
        } else {
            ++global_00340748;
        }
        break;
    case 4: {
        struct Slot { uint32_t first; uint32_t second; uint32_t third; uint32_t fourth; };
        Slot* slots = (Slot*)0x00320920;
        uint32_t i;
        for (i = 1; i < 0x6E; ++i) {
            if (slots[i].second != 0) func_00134330(*(uint32_t *)(slots[i].second + 0x10));
        }
        func_00136FA0(global_00340718, 0);
        if (global_00340220 != -1) {
            func_00134C20(0);
            global_0034070C = 0;
        }
        ++global_00340748;
        break;
    }
    case 5:
        if (global_00340744 == 1) global_00340748 = 2;
        else ++global_00340748;
        break;
    case 6:
        func_001349D0(1, (uint8_t)global_00340743, (uint8_t)global_00340740,
                      (uint8_t)global_00340740, (uint8_t)global_00340741,
                      (uint8_t)global_00340742, (uint8_t)global_00340740,
                      (uint8_t)global_00340740);
        global_00340744 = 0;
        global_00340748 = 3;
        break;
    }
}
