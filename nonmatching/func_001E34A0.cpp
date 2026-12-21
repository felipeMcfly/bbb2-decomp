#include "ee_vu0_types.hpp"

extern "C" void func_002FC010(void*, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void* func_00139850(void*, uint32_t);
extern "C" void func_0014B3B0(void*, void*, uint32_t);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" uint32_t func_001E34A0(void* object)
{
    uint8_t* p = static_cast<uint8_t*>(object);
    const bool alternate = *reinterpret_cast<uint32_t*>(p + 0x50) != 0;
    func_002FC010(object, alternate ? 2 : 1, 0x240, 0x304, 2, 0);
    void* model = func_0016F170(0x2F00, 1);
    model = func_00139850(model, 1);
    func_0014B3B0(p + 0x1F0, model, 4);
    const uint32_t extent = alternate ? 0x41A00000 : 0x41700000;
    *reinterpret_cast<uint32_t*>(p + 0x20C) = extent;
    *reinterpret_cast<uint32_t*>(p + 0x210) = extent;
    *reinterpret_cast<uint32_t*>(p + 0x224) = 0xC0A00000;
    *reinterpret_cast<uint32_t*>(p + 0x228) = 0x40A00000;
    *reinterpret_cast<uint32_t*>(p + 0x1F0) = *reinterpret_cast<uint32_t*>(p + 0x30);
    *reinterpret_cast<uint32_t*>(p + 0x1F4) = *reinterpret_cast<uint32_t*>(p + 0x34);
    *reinterpret_cast<uint32_t*>(p + 0x1F8) = *reinterpret_cast<uint32_t*>(p + 0x38);
    *reinterpret_cast<uint32_t*>(p + 0x1FC) = *reinterpret_cast<uint32_t*>(p + 0x3C);
    *reinterpret_cast<uint16_t*>(p + 0x206) = 1;
    *reinterpret_cast<uint32_t*>(p + 0x214) = 0x3F800000;
    *reinterpret_cast<uint32_t*>(p + 0x218) = 0x3F800000;
    *reinterpret_cast<uint32_t*>(p + 0x21C) = 0x3F800000;
    func_0027C990(p + 0x60, p + 0x30, p + 0x30, 300);
    func_0027C8B0(p + 0x60, *reinterpret_cast<uint32_t*>(p + 0x48),
                  alternate ? reinterpret_cast<const void*>(0x32C0E0) : reinterpret_cast<const void*>(0x32C0B0), 1, 0);
    func_0027C720(p + 0x60, *reinterpret_cast<uint32_t*>(p + 0x40), *reinterpret_cast<uint32_t*>(p + 0x44));
    func_0027C6F0(p + 0x60, *reinterpret_cast<uint32_t*>(p + 0x4C));
    *reinterpret_cast<uint32_t*>(p + 0x1E0) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x1E4) = 0x14;
    *reinterpret_cast<uint32_t*>(p + 0x234) = 0;
    func_0013F5A0(0x1E33B0);
    func_0013F5B0(0x1E3350, 0x450);
    func_0013F590(0x1E3330);
    func_0013F570(0x1E3320);
    return 1;
}
