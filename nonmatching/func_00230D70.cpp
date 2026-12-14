#include "ee_integer_types.hpp"

extern "C" void func_00246330(void*);
extern "C" int func_002837B0(void);
extern "C" void* func_0013F9F0(const char*, int, int, int, int, int);
extern "C" void func_00231340(void*);
extern "C" void func_00151770(int);
extern const char global_002309B0[];

extern "C" void func_00230D70(void* owner)
{
    unsigned char temp[0x40];
    int retry = 0;
    int i;
    func_00246330(temp);
    for (i = 0; i < 3; ++i) {
        if (*reinterpret_cast<uint16_t*>(temp + 0x34 + i * 2) == 0xFFFF && func_002837B0() == 0) {
            retry = 1;
            break;
        }
    }
    if (retry != 0) {
        void* item = func_0013F9F0(global_002309B0, 0x14, 0xD00, 0x500, 0x200, 0);
        if (item != 0) {
            *reinterpret_cast<void**>(static_cast<unsigned char*>(item) + 0x10) = owner;
            func_00231340(item);
            func_00151770(0x1D);
        }
    }
}
