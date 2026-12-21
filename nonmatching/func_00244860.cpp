#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0012FCD0(int32_t);
extern "C" uint32_t func_0012FD20(int32_t);
extern "C" uint8_t func_00248010(uint8_t);
extern "C" uint8_t func_00248090(uint8_t);
extern "C" int32_t func_00248110(uint8_t);
extern "C" int32_t func_00248140();
extern "C" uint32_t func_00247F50(uint32_t);
extern "C" void func_0013E600(int32_t, int32_t, int32_t, int32_t, uint32_t);
extern "C" void func_00248000(uint8_t);
extern "C" void func_0013EEB0(const char*);
extern "C" void func_0013EE40(const char*, const char*);
extern "C" const char global_002443D0[];
extern "C" const char global_0023C6B0[];
extern "C" const char global_0023C250[];

extern "C" int32_t func_00244860(uint8_t* self)
{
    if (func_0012FCD0(0) & 0x10) *reinterpret_cast<uint8_t*>(self + 4) = func_00248010(self[4]);
    if (func_0012FCD0(0) & 0x40) *reinterpret_cast<uint8_t*>(self + 4) = func_00248090(self[4]);
    if ((func_0012FD20(0) & 0x2000) && func_00248110(self[4]) != 0) {
        func_00248000(self[4]);
        self[4] = 0;
        func_0013EEB0(global_002443D0);
    }
    if ((func_0012FD20(0) & 0x4000) == 0) {
        int32_t option = 0;
        int32_t y = -0x96;
        int32_t count = func_00248140();
        for (int32_t i = 0; i < count; ++i) {
            int32_t selected = (option == static_cast<int8_t>(self[4])) ? 2 : 0;
            uint32_t value = func_00247F50(static_cast<uint32_t>(option) & 0xFFFF);
            func_0013E600(-0x1E, y, selected, 0xC, value);
            option = static_cast<int32_t>(func_00248090(static_cast<uint8_t>(option)));
            y += 0xC;
            count = func_00248140();
        }
        for (int32_t offset = 0x1C; offset <= 0x2A; offset += 2) {
            *reinterpret_cast<uint16_t*>(self + offset) = 0xFFFF;
            *reinterpret_cast<uint16_t*>(self + offset + 8) = 0xFFFF;
        }
        *reinterpret_cast<uint16_t*>(self + 0x1C) = 0;
        *reinterpret_cast<uint16_t*>(self + 0x1E) = 0;
    } else {
        func_0013EE40(global_0023C6B0, global_0023C250);
    }
    return 0;
}
