#include "ee_integer_types.hpp"

extern "C" int32_t func_00131B00(void);
extern "C" void func_00131B10(int32_t);
extern "C" int32_t func_0026C090(uint16_t, uint32_t, uint32_t);
extern "C" int32_t func_0026C2D0(uint16_t);
extern "C" void func_002DE870(uint32_t, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t, uint32_t, uint32_t, uint8_t, uint8_t);
extern "C" void func_0013F5A0(const void*);
extern "C" volatile uint32_t global_00340994;
extern "C" const uint8_t global_0026C540[];

struct GameLeafCommand26C630
{
    uint16_t command_00;
    uint8_t unknown_02_03[2];
    int32_t count_04;
    int32_t stopped_08;
    uint8_t unknown_0C_17[0x0C];
    uint8_t value_18;
};

extern "C" int32_t func_0026C630(GameLeafCommand26C630* command)
{
    if (command->stopped_08 != -1) {
        const int32_t old_count = command->count_04;
        command->count_04 = old_count + 1;
        if (old_count >= 0x5A) {
            func_00131B10(4);
        } else if (func_00131B00() == 0) {
            return 0;
        }
    }

    const uint16_t opcode = command->command_00;
    const int32_t resolved = func_0026C2D0(opcode);
    const uint16_t group = opcode & 0xFF00u;
    uint32_t selector;
    if (group == 0x0A00u) {
        selector = 0x30;
    } else if (group == 0x1400u) {
        selector = 0x2A;
    } else if (group == 0x0D00u) {
        selector = 0x1D;
    } else if (group == 0x2A00u) {
        selector = 0x24;
    } else {
        selector = static_cast<uint32_t>(func_0026C090(
            opcode, static_cast<uint32_t>(resolved), 0));
    }
    const uint32_t value = static_cast<uint32_t>(
        func_0026C090(opcode, static_cast<uint32_t>(resolved), selector));
    func_002DE870(0, static_cast<uint32_t>(resolved), value, 0, 0x900,
                  0x80, command->value_18, 0, 0, 0);
    global_00340994 = 1;
    func_0013F5A0(global_0026C540);
    return 1;
}
