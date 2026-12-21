#include "ee_integer_types.hpp"

extern "C" void func_0025EE30(void*, int);
extern "C" int func_0025EE20(void*);
extern "C" void func_00221B80(void*);
extern "C" int func_002CBE80(uint32_t);
extern "C" int func_00277AC0(void*);
extern "C" int func_002600F0(void*, int);

extern "C" int func_00262390(void* object)
{
    uint8_t* p = static_cast<uint8_t*>(object);
    int countdown;
    if (static_cast<int8_t>(p[0x27E]) != 1) {
        if (static_cast<int8_t>(p[0x27E]) != 0) {
            countdown = *reinterpret_cast<int32_t*>(p + 0xA48);
            goto update_countdown;
        }
        if ((p[0x48F] & 0x20) != 0)
            return func_002600F0(object, 0x201C);
        func_0025EE30(object, 0x8000);
        func_0025EE20(object);
        func_00221B80(object);
        *reinterpret_cast<int32_t*>(p + 0xA48) = 0xF;
        *reinterpret_cast<int32_t*>(p + 0xA4C) = 0x1E;
        ++p[0x27E];
    }

    if (*reinterpret_cast<int32_t*>(p + 0xA4C) == 0) {
        if (func_002CBE80(*reinterpret_cast<uint32_t*>(p + 0x42C)) == 0) {
            if (func_00277AC0(object) == 0)
                return func_002600F0(object, 0x201C);
            return func_002600F0(object, 0x200E);
        }
    } else {
        --*reinterpret_cast<int32_t*>(p + 0xA4C);
    }
    countdown = *reinterpret_cast<int32_t*>(p + 0xA48);
update_countdown:
    if (countdown == 0) {
        p[0x4BC] = static_cast<uint8_t>((p[0x4BC] & 0xF7) | 8);
        p[0x4BC] = static_cast<uint8_t>((p[0x4BC] & 0xFE) | 1);
    } else {
        --*reinterpret_cast<int32_t*>(p + 0xA48);
    }
    p[0x4B9] = static_cast<uint8_t>((p[0x4B9] & 0xFB) | 4);
    return 0;
}
