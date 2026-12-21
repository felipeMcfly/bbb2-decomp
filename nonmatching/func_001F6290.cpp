#include "ee_integer_types.hpp"

extern "C" void* func_002CB350(uint32_t);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, void*, uint32_t,
                                uint32_t);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t,
                                uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F530(void);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_0032CAA0[];
extern "C" const uint8_t global_001F61E0[];
extern "C" const uint8_t global_001F6180[];
extern "C" const uint8_t global_001F6170[];
extern "C" const uint8_t global_001F6160[];

extern "C" int32_t func_001F6290(uint8_t* object)
{
    void* const resource = func_002CB350(
        *reinterpret_cast<uint32_t*>(object + 0x4C));
    if (resource == 0) {
        func_0013F530();
        return 0;
    }
    void* const first = func_0016F170(0x2500, 0);
    void* const second = func_0016F170(0x2500, 1);
    func_0027EC70(first, second, 3, object, 0, 0);
    func_0027C990(object + 0x50, object + 0x30,
                  static_cast<uint8_t*>(resource) + 0xF0, 300);
    func_0027C8B0(object + 0x50,
                  *reinterpret_cast<uint32_t*>(object + 0x48),
                  global_0032CAA0, 1, 0);
    func_0027C720(object + 0x50,
                  *reinterpret_cast<uint32_t*>(object + 0x40),
                  *reinterpret_cast<uint32_t*>(object + 0x44));
    func_0027C6F0(object + 0x50,
                  *reinterpret_cast<uint32_t*>(object + 0x4C));
    func_00291940(70.0f, 0x33D, object + 0x30, 0, 0x80);
    *reinterpret_cast<uint32_t*>(object + 0x1D0) = 0;
    *reinterpret_cast<uint32_t*>(object + 0x1D4) = 0x0C;
    func_0013F5A0(global_001F61E0);
    func_0013F5B0(global_001F6180, 0x450);
    func_0013F590(global_001F6170);
    func_0013F570(global_001F6160);
    return 1;
}
