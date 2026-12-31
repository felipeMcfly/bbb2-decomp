#include "ee_integer_types.hpp"

extern "C" void* func_0013F470(void);
extern "C" uint32_t func_00256E00(uint16_t, uint8_t);
extern "C" uint32_t func_003031D0(uint32_t, uint32_t, int32_t);
extern "C" void* func_001C0E40(void);
extern "C" void func_00148400(uint32_t, uint32_t);
extern "C" void func_001482F0(void*, uint32_t);
extern "C" void func_001482C0(void*);
extern "C" void func_00148290(void*);
extern "C" void func_00148260(void*);
extern "C" void func_0013F530(void);
extern "C" void func_0013F5A0(void*);
extern "C" void func_0013F590(void*);
extern "C" void func_0013F570(void*);
extern "C" unsigned char global_002CFFB0[];
extern "C" unsigned char global_002CFF00[];
extern "C" unsigned char global_002CFED0[];

extern "C" int32_t func_002D00F0(uint32_t* record)
{
    unsigned char* bytes = reinterpret_cast<unsigned char*>(record);
    unsigned char* owner = static_cast<unsigned char*>(func_0013F470());
    record[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(owner));
    record[2] = func_00256E00(*reinterpret_cast<uint16_t*>(owner + 0x0C), owner[0x498]);
    record[1] = func_003031D0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(owner + 0x28C)), record[2],
                               *reinterpret_cast<int16_t*>(bytes + 0x0C));
    if (record[1] == 0) {
        func_0013F530();
        return 0;
    }

    unsigned char* entry = reinterpret_cast<unsigned char*>(record[1]);
    uint32_t children[2] = {
        *reinterpret_cast<uint32_t*>(entry + 4),
        *reinterpret_cast<uint32_t*>(entry + 0x18)
    };
    for (int32_t i = 0; i < 2; ++i) {
        if (children[i] != 0) {
            void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(children[i]));
            func_00148400(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(child)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_001C0E40())));
            func_001482F0(child, *reinterpret_cast<uint32_t*>(owner + 0x290));
            func_001482C0(child);
            func_00148290(child);
            func_00148260(child);
        }
    }
    func_0013F5A0(global_002CFFB0);
    func_0013F590(global_002CFF00);
    func_0013F570(global_002CFED0);
    return 1;
}
