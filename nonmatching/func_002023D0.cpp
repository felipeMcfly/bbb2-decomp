#include "ee_integer_types.hpp"

extern "C" void* func_001517F0(uint32_t, int32_t, int32_t);
extern "C" uint32_t func_001537C0(uint32_t, uint32_t);
extern "C" void func_00153870(uint32_t, int32_t);
extern "C" void func_00154110(float, void*);
extern "C" void func_00154120(float, float, void*);
extern "C" int32_t func_001B1E20(uint16_t);
extern "C" int32_t func_001B1E50(uint16_t);
extern "C" uint32_t func_001B30A0(int32_t);
extern "C" uint32_t func_001B30F0(int32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" uint32_t func_00139850(uint32_t, int32_t);
extern "C" void func_003078F0(int32_t*, int32_t*, uint32_t, int32_t);
extern "C" int32_t func_00305AF0(uint32_t);
extern "C" void func_00305A00(uint32_t, int32_t, int32_t);
extern "C" void func_001527E0(uint32_t, uint32_t, uint32_t);

extern "C" void func_002023D0(uint32_t* state)
{
    const int32_t row = static_cast<int32_t>(state[0x28]);
    const int32_t column = static_cast<int32_t>(state[0x29]);
    if (row == static_cast<int32_t>(state[0x2A]) &&
        column == static_cast<int32_t>(state[0x2B])) return;

    const uint32_t* const row_data = state + row * 5 + column + 5;
    const uint32_t owner = state[0];
    void* item = func_001517F0(owner, 0, 7);
    func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item)), row + 9);
    item = func_001517F0(owner, 0, 8);
    func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item)), static_cast<int32_t>(state[0x28]) + 0x68);
    item = func_001517F0(owner, 0, 9);
    func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item)), static_cast<int32_t>(state[0x28]) + 0x6F);

    const uint8_t* const fields = reinterpret_cast<const uint8_t*>(row_data);
    const int16_t value0 = *reinterpret_cast<const int16_t*>(fields + 4);
    const int16_t value1 = *reinterpret_cast<const int16_t*>(fields + 6);
    const int16_t value2 = *reinterpret_cast<const int16_t*>(fields + 8);
    const bool has0 = value0 != -1;
    const bool has1 = value1 != -1;
    const bool has2 = value2 != -1;
    const int32_t count = static_cast<int32_t>(has0) + static_cast<int32_t>(has1) +
                          static_cast<int32_t>(has2);

    void* const a0 = func_001517F0(owner, 0, 0x57);
    void* const a1 = func_001517F0(owner, 0, 0x5A);
    void* const a2 = func_001517F0(owner, 0, 0x5D);
    void* const a3 = func_001517F0(owner, 0, 0x60);
    func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a0)), has0); func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a1)), has0);
    func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a2)), has0); func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a3)), has0);
    int32_t seen = 0;
    if (has0) {
        const int32_t x = (count - 1) * -0x60;
        func_00154110(static_cast<float>(x), a0);
        func_00154110(static_cast<float>(x), a1);
        func_00154120(static_cast<float>(x), 56.0f, a2);
        func_00154120(static_cast<float>(x + 0x56), 88.0f, a3);
        func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a2)), func_001B1E20(static_cast<uint16_t>(value0)));
        func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a3)), func_001B1E50(static_cast<uint16_t>(value0)));
        seen = 1;
    }

    void* const b0 = func_001517F0(owner, 0, 0x58);
    void* const b1 = func_001517F0(owner, 0, 0x5B);
    void* const b2 = func_001517F0(owner, 0, 0x5E);
    void* const b3 = func_001517F0(owner, 0, 0x61);
    func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b0)), has1); func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b1)), has1);
    func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b2)), has1); func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b3)), has1);
    if (has1) {
        const int32_t x = (count - 1) * -0x60 + seen * 0xC0;
        func_00154120(static_cast<float>(x), 12.0f, b0);
        func_00154120(static_cast<float>(x), 12.0f, b1);
        func_00154120(static_cast<float>(x), 56.0f, b2);
        func_00154120(static_cast<float>(x + 0x46), 84.0f, b3);
        func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b2)), func_001B1E20(static_cast<uint16_t>(value1)));
        func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b3)), func_001B1E50(static_cast<uint16_t>(value1)));
        ++seen;
    }

    void* const c0 = func_001517F0(owner, 0, 0x59);
    void* const c1 = func_001517F0(owner, 0, 0x5C);
    void* const c2 = func_001517F0(owner, 0, 0x5F);
    void* const c3 = func_001517F0(owner, 0, 0x62);
    func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(c0)), has2); func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(c1)), has2);
    func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(c2)), has2); func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(c3)), has2);
    if (has2) {
        const int32_t x = (count - 1) * -0x60 + seen * 0xC0;
        func_00154120(static_cast<float>(x), 12.0f, c0);
        func_00154120(static_cast<float>(x), 12.0f, c1);
        func_00154120(static_cast<float>(x), 56.0f, c2);
        func_00154120(static_cast<float>(x + 0x46), 84.0f, c3);
        func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(c2)), func_001B1E20(static_cast<uint16_t>(value2)));
        func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(c3)), func_001B1E50(static_cast<uint16_t>(value2)));
    }

    item = func_001517F0(owner, 0, 0x86);
    func_00154110(static_cast<float>(column * 0x78 - 0xF0), item);
    const bool row_enabled = state[0x28] != 0 && state[state[0x28] * 5 + 0x29] != 0;
    func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_001517F0(owner, 0, 0x87))), row_enabled);
    func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_001517F0(owner, 0, 0x89))), row_enabled);
    const uint32_t row_count = state[0x28];
    const bool column_enabled = row_count != 6 && state[row_count * 5 + 0x33] != 0;
    func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_001517F0(owner, 0, 0x88))), column_enabled);
    func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_001517F0(owner, 0, 0x8A))), column_enabled);

    uint32_t allocation = func_00137D70(func_001B30A0(4));
    func_001527E0(state[4], allocation, static_cast<uint32_t>(column + row * 5));
    allocation = func_00137D70(func_001B30F0(4));
    allocation = func_00139850(allocation, 0);
    int32_t left, top;
    func_003078F0(&left, &top, allocation, 0x1F);
    const int32_t height = func_00305AF0(state[4]);
    func_00305A00(state[4], left - 10,
        static_cast<int32_t>((static_cast<float>(top) + 32.0f) - static_cast<float>(height * 10)));
    state[0x2A] = state[0x28];
    state[0x2B] = state[0x29];
}
