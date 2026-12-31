#include "ee_integer_types.hpp"

extern "C" uint32_t* func_0013F470();
extern "C" int32_t func_002AC8C0(void*);
extern "C" int32_t func_002AC870(void*);
extern "C" void func_0013F4A0(uint32_t, uint32_t);
extern "C" uint32_t* func_00149BF0(uint32_t, int32_t, int32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, int32_t, int32_t, uint32_t*, int32_t);

extern "C" int32_t func_002D6150(uint32_t* record)
{
    uint32_t* state = func_0013F470();
    if (func_002AC8C0(state) != 0) {
        if (func_002AC870(state) == 0) {
            func_0013F4A0(0x304, 0xFFFF);
            func_0013F4A0(0x308, 0xFFFF);
        } else if (*reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(record) + 0x0C) == 0) {
            static const int32_t bones[9] = {3, 5, 6, 7, 9, 10, 11, 14, 18};
            for (int32_t i = 0; i < 9; ++i) {
                uint32_t* resource = func_00149BF0(record[0], 0, bones[i]);
                func_0027EC70(record[1], record[2], 0xE, 0, resource, 0);
            }
        }
        uint16_t* counter = reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(record) + 0x0C);
        *counter = static_cast<uint16_t>((*counter + 1) & 3);
    }
    return 0;
}
