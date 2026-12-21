#include "ee_integer_types.hpp"

extern "C" int32_t func_00137D70();
extern "C" int32_t func_0030A940(int32_t, int32_t, int32_t);
extern "C" int32_t func_00125CB0(uint32_t);
extern "C" int32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, int32_t, int32_t);
extern "C" uint8_t func_001319B0();
extern "C" void func_002DA680(void*, int32_t);
extern "C" float func_002D7C80();
extern "C" void func_0030A400(uint32_t, int32_t);
extern "C" void func_0030A720();
// These EE addresses lie outside the signed GP-relative range.
extern "C" uint32_t global_002D86C0[];

extern "C" int32_t func_002D83A0(uint32_t initial_value, uint32_t arg1,
                                  uint32_t arg2, uint16_t selector,
                                  int32_t external_owner, int8_t randomize)
{
    int32_t allocator = func_00137D70();
    if (allocator == 0) return 0;
    int32_t resources[4];
    bool all_ready = true;
    for (int i = 0; i < 4; ++i) {
        resources[i] = func_0030A940(allocator, 0, 0x3F);
        if (resources[i] == 0) all_ready = false;
    }
    if (!all_ready) {
        for (int i = 0; i < 4; ++i) if (resources[i] != 0) func_0030A720();
        return 0;
    }
    uint8_t* record = reinterpret_cast<uint8_t*>(external_owner == 0 ?
        static_cast<uintptr_t>(func_00125CB0(0xD0)) :
        static_cast<uintptr_t>(func_0013F9F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_002D86C0)), 0xD0, arg1, arg2, 0, 0)));
    if (record == 0) return 0;
    *reinterpret_cast<uint16_t*>(record + 4) = 0;
    record[6] = 0; record[7] = 0x50;
    *reinterpret_cast<uint16_t*>(record + 0x84) = 0;
    for (int i = 0; i < 2; ++i) {
        uint8_t* slot = record + 0x48 + i * 0x14;
        *reinterpret_cast<uint32_t*>(slot + 0) = 0;
        *reinterpret_cast<uint32_t*>(slot + 4) = 0;
        *reinterpret_cast<uint32_t*>(slot + 8) = 0;
        *reinterpret_cast<uint32_t*>(slot + 0xC) = 0;
        *reinterpret_cast<uint32_t*>(slot + 0x10) = 0;
    }
    record[0x74] = 0;
    record[0x76] = (func_001319B0() & 0xF) + 1;
    *reinterpret_cast<uint32_t*>(record + 0xA0) = initial_value;
    record[0xB4] = record[0xB5] = record[0xB6] = 0x80;
    *reinterpret_cast<uint32_t*>(record + 0x8C) = 0;
    *reinterpret_cast<uint32_t*>(record + 0x90) = 0x3F800000;
    *reinterpret_cast<uint16_t*>(record + 0xAC) = selector;
    *reinterpret_cast<uint16_t*>(record + 0xA4) = 0;
    *reinterpret_cast<uint16_t*>(record + 0xA8) = 0;
    *reinterpret_cast<uint16_t*>(record + 0xA6) = 0;
    *reinterpret_cast<uint16_t*>(record + 0xAA) = 0;
    *reinterpret_cast<uint32_t*>(record + 0x9C) = 0xC85;
    *reinterpret_cast<uint32_t*>(record + 0x88) = 0x12;
    *reinterpret_cast<uint32_t*>(record + 0x94) = 0x3F800000;
    *reinterpret_cast<uint16_t*>(record + 0xBE) = 0;
    *reinterpret_cast<uint32_t*>(record + 0xC4) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(record + 0xC8) = 0;
    if (external_owner != 0) *reinterpret_cast<uint32_t*>(record + 0x88) |= 0x40;
    func_002DA680(record + 0x78, 0);
    if (randomize != 0) {
        float scaled = func_002D7C80() * 70.0f;
        int16_t adjustment = static_cast<int16_t>(scaled);
        *reinterpret_cast<int16_t*>(record + 0xAE) = static_cast<int16_t>(100 - adjustment);
        *reinterpret_cast<uint32_t*>(record + 0x88) |= 8;
    }
    *reinterpret_cast<uint32_t*>(record + 8) = static_cast<uint32_t>(resources[0]);
    *reinterpret_cast<uint32_t*>(record + 0x14) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(record));
    *reinterpret_cast<uint32_t*>(record + 0xCC) = 0;
    func_0030A400(static_cast<uint32_t>(resources[0]), 0);
    *reinterpret_cast<uint32_t*>(record + 0x10) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(record + 0x0C) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(record + 0x18) = static_cast<uint32_t>(resources[1]);
    *reinterpret_cast<uint32_t*>(record + 0x24) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(record));
    *reinterpret_cast<uint32_t*>(record + 0x20) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(record + 0x1C) = 1;
    *reinterpret_cast<uint32_t*>(record + 0x28) = static_cast<uint32_t>(resources[2]);
    *reinterpret_cast<uint32_t*>(record + 0x34) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(record));
    *reinterpret_cast<uint32_t*>(record + 0x30) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(record + 0x2C) = 2;
    if (resources[3] != 0) func_0030A720();
    *reinterpret_cast<uint32_t*>(record + 0x38) = 0;
    *reinterpret_cast<uint32_t*>(record + 0x44) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(record));
    *reinterpret_cast<uint32_t*>(record + 0x40) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(record + 0x3C) = 0xFFFFFFFFu;
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(record));
}
