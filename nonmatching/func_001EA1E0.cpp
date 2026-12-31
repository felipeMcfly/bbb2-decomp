#include "ee_integer_types.hpp"

extern "C" void func_0027C990(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C980(uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C8B0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(uint32_t, uint32_t);
extern "C" uint32_t func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C0E0(uint32_t);
extern "C" void func_0027C430(uint32_t, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" uint32_t func_001EA1E0(uint32_t self)
{
    func_0027C990(self + 0x90, self + 0x30, self + 0x40, 0x2328);
    func_0027C980(self + 0x90, 0x0032C320, 1);
    uint32_t* w = reinterpret_cast<uint32_t*>(self);
    func_0027C8B0(self + 0x90, w[0x7C / 4], 0x0032C340, 1, 0);
    func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(self + 0x90)), w[0x70 / 4], w[0x74 / 4]);
    func_0027C6F0(self + 0x90, w[0x80 / 4]);
    uint32_t record = func_0030C270(w[0x70 / 4], w[0x74 / 4]);
    uint32_t sub = record ? *reinterpret_cast<uint8_t*>(record + 0x1A) : 0;
    func_0027C4D0(self + 0x90, 0, sub, 0x0032C370, 1);
    func_0027C0E0(self + 0x90);
    func_0027C430(self + 0x90, 0x001F9E30, self);
    func_0013F5A0(0x001F9F90);
    func_0013F5B0(0x001F9ED0, 0x450);
    func_0013F590(0x001F9E20);
    func_0013F570(0x001F9DE0);
    return 1;
}
