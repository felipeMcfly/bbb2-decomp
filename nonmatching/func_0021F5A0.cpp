#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_0013EEC0(uint32_t, uint32_t);
typedef void (*CallbackAddress)(void);
extern "C" void func_0021F210(void);
extern "C" void func_0013EEB0(CallbackAddress);
extern "C" uint32_t func_00139850(uint32_t, uint32_t);
extern "C" void func_003078F0(int32_t*, int32_t*, uint32_t, uint32_t);
extern "C" void func_001542C0(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00154120(float, float, void*);

extern "C" int32_t func_0021F5A0(void* object)
{
    uint8_t* self = static_cast<uint8_t*>(object);
    const uint32_t first = func_00137D70(0x1000A);
    const uint32_t second = func_00137D70(0x1000B);
    func_0013EEC0(0, 0);
    const uint32_t resource = func_00139850(first, 0);
    int32_t x = 0;
    int32_t y = 0;
    func_003078F0(&x, &y, resource, 2);
    func_001542C0(self + 0x10, first, 0, 0, 0xCAF, 0xF);
    func_001542C0(self + 0xB0, first, 1, 0, 0xCAF, 0xF);
    func_00154120(static_cast<float>(x), static_cast<float>(y), self + 0xB0);
    *reinterpret_cast<float*>(self + 0x338) = static_cast<float>(x);
    *reinterpret_cast<float*>(self + 0x33C) = static_cast<float>(y);
    func_001542C0(self + 0x150, first, 3, 0, 0xCAF, 0xF);
    const uint32_t resource2 = func_00139850(second, 0);
    func_003078F0(&x, &y, resource2, 2);
    func_001542C0(self + 0x1F0, second, 1, 0, 0xCAF, 0xF);
    func_00154120(static_cast<float>(x), static_cast<float>(y), self + 0x1F0);
    func_001542C0(self + 0x290, second, 0, 0, 0xCAF, 0xF);
    func_00154120(static_cast<float>(x), static_cast<float>(y), self + 0x290);
    *reinterpret_cast<uint32_t*>(self + 0x330) = 0;
    func_0013EEB0(func_0021F210);
    return 0;
}
