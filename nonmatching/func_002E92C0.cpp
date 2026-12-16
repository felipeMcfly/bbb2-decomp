#include "ee_integer_types.hpp"

extern "C" {
void* func_002EA6E0(void);
void* func_00137D70(void*);
int32_t func_0030A940(void*, int32_t, int32_t);
void func_0030ABB0(int32_t, int32_t, int32_t);
int32_t func_001319B0(void);
void func_0030AC60(int32_t, uint8_t, uint8_t, uint8_t);
void func_0030AA30(int32_t, int32_t);
int32_t func_0030A1B0(int32_t);
void func_0030A1C0(int32_t, int32_t);
float func_002D7C80(void);
}

extern volatile uint8_t global_00340410;
extern volatile uint8_t global_00340411;
extern volatile uint8_t global_00340412;
extern volatile uint8_t global_00340418[6];

extern "C" uint32_t func_002E92C0(uint32_t* entries)
{
    for (int32_t index = 0; index < 0x14; ++index) {
        if (entries[index] != 0) {
            continue;
        }
        const int32_t created = func_0030A940(
            func_00137D70(func_002EA6E0()), 0x12, 0x3F);
        entries[index] = static_cast<uint32_t>(created);
        int32_t random = func_001319B0();
        int32_t random_y = func_001319B0();
        int32_t signed_y = random_y & 0x7F;
        if (random_y < 0 && signed_y != 0) {
            signed_y -= 0x80;
        }
        func_0030ABB0(created, (random % 0x280 - 0x140) * 0x10,
                      (signed_y - 0x80) * 0x10);

        uint8_t palette[6];
        uint8_t channels[3];
        for (int32_t i = 0; i < 3; ++i) {
            palette[i * 2] = global_00340418[i * 2];
            palette[i * 2 + 1] = global_00340418[i * 2 + 1];
        }
        channels[0] = global_00340410;
        channels[1] = global_00340411;
        channels[2] = global_00340412;
        const uint8_t mask = palette[func_001319B0() % 6];
        uint8_t red = 0;
        uint8_t green = 0;
        uint8_t blue = 0;
        if (((mask >> 2) & 1) != 0) {
            red = channels[func_001319B0() % 3];
        }
        if (((mask >> 1) & 1) != 0) {
            green = channels[func_001319B0() % 3];
        }
        if ((mask & 1) != 0) {
            blue = channels[func_001319B0() % 3];
        }
        func_0030AC60(created, blue, green, red);
        if ((func_001319B0() & 1) != 0) {
            func_0030AA30(created, 1);
        }
        const int32_t start_time = func_0030A1B0(created);
        const int32_t sign = (func_001319B0() & 1) == 0 ? -1 : 1;
        const int32_t duration = static_cast<int32_t>(func_002D7C80() * 1000.0f);
        func_0030A1C0(created, start_time + sign * duration);
        return 1;
    }
    return 0;
}
