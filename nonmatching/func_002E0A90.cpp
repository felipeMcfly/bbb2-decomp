#include "ee_leaf_types.hpp"
#include "pc_native_primitives.hpp"

struct GameLeafAllocation2E0A90
{
    uint8_t unknown_00_43[0x44];
    int32_t state_44;
    uint8_t unknown_48_5B[0x14];
    uint16_t first_5C;
    uint16_t second_5E;
};

extern "C" {
uint32_t func_0013EE60(const char*);
void* func_0013F220(const char*, uint32_t, uint32_t, uint32_t);
#ifndef _WIN64
void func_0011C0B0(void*, uint32_t, uint32_t);
#endif
extern volatile uint16_t global_00340A0A;
extern volatile uint16_t global_00340A08;
extern volatile uint32_t global_00340A00;
}

extern "C" void func_002E0A90(uint16_t identifier, uint16_t mode)
{
    const char* name = reinterpret_cast<const char*>(0x002E0B30u);
    if (func_0013EE60(name) != 0) {
        return;
    }

    global_00340A0A = 0xFFFFu;
    global_00340A08 = mode;
    GameLeafAllocation2E0A90* allocation =
        static_cast<GameLeafAllocation2E0A90*>(func_0013F220(name, 100, 0x1000, 0));
    func_0011C0B0(allocation, 0, 0x5C);
    allocation->state_44 = -1;
    allocation->first_5C = identifier;
    global_00340A00 = identifier;
    allocation->second_5E = mode;
}
