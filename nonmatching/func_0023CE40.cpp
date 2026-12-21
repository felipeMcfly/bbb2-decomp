#include "ee_integer_types.hpp"
extern "C" uint32_t func_0013EC20(uint32_t, uint32_t);
extern "C" void func_0013ED30(uint32_t);
extern "C" void func_0013EEB0(const void*);
extern "C" void func_00230D70(uint32_t);
extern "C" volatile uint8_t global_00389C3A[];
extern "C" volatile uint8_t global_00389C09[];
struct GameLeafObject23CE40 { uint8_t unknown_00_03[4]; int8_t state_04; uint8_t unknown_05_12F[0x12B]; uint8_t flags_130; };
extern "C" uint32_t func_0023CE40(GameLeafObject23CE40* object)
{
    if (object->state_04 == 2) {
        if (func_0013EC20(0x500, 0xFF00) == 0) {
            object->flags_130 = static_cast<uint8_t>((object->flags_130 & 0xFE) | 1);
            func_0013EEB0(reinterpret_cast<const void*>(0x0023CB70));
        }
    } else {
        if (object->state_04 != 1) {
            if (object->state_04 != 0) return 0;
            func_0013ED30(0x82);
            ++object->state_04;
        }
        uint32_t mode = 1;
        if (global_00389C3A[0] != 0 && global_00389C09[0] == 2) mode = 3;
        func_00230D70(mode);
        ++object->state_04;
    }
    return 0;
}
