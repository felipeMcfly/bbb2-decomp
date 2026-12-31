#include "ee_integer_types.hpp"

extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t);
extern "C" void func_00148560(uint32_t);
extern "C" void func_0027C990(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C8B0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" uint32_t func_0020A100(uint32_t self)
{
    uint32_t* w = reinterpret_cast<uint32_t*>(self);
    uint32_t handle = func_0016F170(0xB00, 3);
    func_00149DF0(6.0f, reinterpret_cast<void*>(static_cast<uintptr_t>(self + 4)), handle, 0);
    func_00148620(w[2]);
    func_00148560(w[2]);
    uint32_t child = w[0];
    func_0027C990(self + 0x70, *reinterpret_cast<uint32_t*>(w[6] + 0x30), *reinterpret_cast<uint32_t*>(w[6] + 0x30), 0xFFFFFFFF);
    func_0027C8B0(self + 0x70, *reinterpret_cast<uint8_t*>(child + 0x13), 0x0032D150, 1, 0);
    func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(self + 0x70)), *reinterpret_cast<uint32_t*>(child + 0x2E0), w[0x64 / 4]);
    func_0027C6F0(self + 0x70, *reinterpret_cast<uint32_t*>(child + 8));
    w[0x1FC / 4] = 0x40200000; w[0x200 / 4] = 0; w[0x20C / 4] = 2;
    func_0013F5A0(0x0020A0F0); func_0013F5B0(0x00209C00, 0x450);
    func_0013F590(0x00209BF0); func_0013F570(0x00209BC0);
    return 1;
}
