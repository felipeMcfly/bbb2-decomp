#include "ee_integer_types.hpp"

extern "C" int32_t func_002E0A60(void);
extern "C" void func_0021F740(void);
extern "C" int32_t func_0023BEC0(void);
extern "C" void func_001A0AA0(void);
extern "C" int32_t func_001A12D0(void);
extern "C" void func_0022B890(uint32_t, int32_t);
extern "C" void func_0013F5A0(void*);
extern "C" uint8_t global_00218000[];

extern "C" int32_t func_00218150(uint8_t* context)
{
    if (func_002E0A60() == 1)
        return 0;

    func_0021F740();
    if (func_0023BEC0() == 1) {
        func_001A0AA0();
        int32_t selection = func_001A12D0();
        if (selection >= 0 && selection <= 2) {
            uint8_t* row = context + 0x3E88 +
                *reinterpret_cast<int16_t*>(context + 0x4588) * 2 +
                *reinterpret_cast<int32_t*>(context + 0x458C) * 0x50;
            int16_t index = *reinterpret_cast<int16_t*>(row);
            uint32_t table = *reinterpret_cast<uint32_t*>(context + 0x44C8);
            uint32_t record = *reinterpret_cast<uint32_t*>(table +
                static_cast<int32_t>(index) * 4);
            uint32_t value = *reinterpret_cast<uint32_t*>(record + 0x28 + selection * 4);
            func_0022B890(value, 0);
        }
        func_0013F5A0(global_00218000);
    }
    return 0;
}
