#include "ee_vu0_types.hpp"

extern "C" int32_t func_0027C1A0(void*);
extern "C" int32_t func_002CB350(int32_t);
extern "C" void func_0013F530();
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, int32_t);
extern "C" int32_t func_0030C270(int32_t, int32_t);
extern "C" void* func_0016F170(int32_t, int32_t);
extern "C" void func_0027EC70(void*, void*, int32_t, void*, void*, int32_t);
extern "C" void func_00123F20(void*, void*, void*);
extern "C" void func_00123918(void*, void*, void*);
extern "C" void func_00124C38(void*, void*);

extern "C" int32_t func_00208890(uint32_t* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    if (func_0027C1A0(bytes + 0xE0) == 0) {
        if (object[0x98] == 1) {
            for (int32_t i = 0; i < 4; ++i) object[0x34 + i] = object[0x10 + i];
            func_00123F20(object + 0x10, object + 0x10, object + 0x24);
            if (*reinterpret_cast<int32_t*>(bytes + 0x330) < 1) {
                int32_t mode = object[0];
                int32_t selector = mode == 0 ? 0xC : (mode == 1 || mode == 2) ? 0xD : 0xE;
                void* first = func_0016F170(0xB00, 0);
                void* second = func_0016F170(0xB00, 1);
                func_0027EC70(first, second, selector, 0, object + 0x14, 0);
                *reinterpret_cast<int32_t*>(bytes + 0x330) = 6;
            } else --*reinterpret_cast<int32_t*>(bytes + 0x330);
        } else if (object[0x98] == 0) {
            int32_t* state = reinterpret_cast<int32_t*>(func_002CB350(object[0x2B]));
            if (state == 0 || object[0x99] != *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(state) + 0x27A)) {
                func_0013F530();
                return 0;
            }
            uint32_t owner = object[0x2C];
            if (owner != 0 && *reinterpret_cast<int32_t*>(owner) == 1) {
                func_0027C720(bytes + 0xE0, object[0x28], 0x16);
                func_0027C6F0(bytes + 0xE0, object[0x2B]);
                int32_t record = func_0030C270(object[0x28], object[0x29]);
                object[0x85] = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(record) + 0x1A);
                bytes[0xFC] = 1;
                bytes[0xFD] = 0;
                void* first = func_0016F170(0xB00, 0);
                void* second = func_0016F170(0xB00, 1);
                func_0027EC70(first, second, 0x12, object + 4, 0, 0);
                ++object[0x98];
            }
        }
        func_00123918(object + 0x14, object + 0x10, object + 0x34);
        func_00124C38(object + 0x14, object + 0x10);
    } else {
        func_0013F530();
    }
    return 0;
}
