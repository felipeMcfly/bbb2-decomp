#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0030E8B0();
extern "C" uint32_t func_00159750(uint32_t);
extern "C" void func_001531C0(uint32_t);
extern "C" void func_00153160(uint32_t, uint32_t);
extern "C" uint32_t func_00153140(const void*);
extern "C" uint32_t func_001531A0(uint32_t);
extern "C" void func_0030E7E0(void*, uint32_t, uint32_t, uint32_t);
extern "C" void func_0030E5D0(void*, void*);
extern "C" uint32_t func_00125CB0(uint32_t);
extern "C" void func_0011BEF8(uint32_t, uint32_t, uint32_t);
extern "C" void* func_00159570(void);
extern "C" void func_0030DFB0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0030D2B0(float, void*, uint32_t, uint32_t);
extern "C" void func_0014AED0(void*, uint32_t, uint32_t, uint32_t);
extern "C" void func_0030F790(void*, uint32_t, uint32_t, uint32_t);
extern "C" void func_0030E880(void*, uint32_t, uint32_t, uint32_t);
extern "C" void func_0030E870(void*, uint32_t, void*);
extern "C" void func_00310440(void*, uint32_t, uint32_t);
extern "C" uint32_t func_0030ECC0(uint32_t, uint32_t);
extern "C" void func_00310410(void*);
extern "C" void func_001991E0(float, void*, const void*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" uint32_t func_0022F280(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    const uint32_t shared = func_0030E8B0();
    const uint32_t model = func_00159750(0x16);
    func_001531C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x50)));
    func_00153160(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x50)),
                  static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)));
    func_0030E7E0(bytes + 0x110, shared, 0, func_00153140(bytes + 0x50));
    func_0030E5D0(bytes + 0x110, bytes + 0x180);
    *reinterpret_cast<void**>(bytes + 0x168) = bytes + 0xF0;
    const uint32_t work = func_00125CB0(0x30);
    *reinterpret_cast<uint32_t*>(bytes + 0x124) = work;
    bytes[0x11A] = 1;
    func_0011BEF8(work, 0x32E100, 0x30);
    func_0030DFB0(bytes + 0x110, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_00159570())), 7, 0, 0);
    func_0030D2B0(50.0f, bytes + 0x188, 1, func_00153140(bytes + 0x50));
    func_0014AED0(bytes + 0x1A0, 0, func_00153140(bytes + 0x50),
                  static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0xF0)));
    func_0030F790(bytes + 0x1A0, func_001531A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x50))), 0, 0);
    func_0030E880(bytes + 0x1D0, shared, 0x40, func_00153140(bytes + 0x50));
    func_0030E870(bytes + 0x1D0, 0x22EBF0, object);
    func_00310440(bytes + 0x230, 0x8000, func_00153140(bytes + 0x50));
    const uint32_t count = func_0030ECC0(func_001531A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x50))), 0);
    *reinterpret_cast<uint32_t*>(bytes + 0x23C) = func_00125CB0(count << 5);
    func_00310410(bytes + 0x230);
    func_001991E0(7.2f, bytes + 0x270, reinterpret_cast<const void*>(static_cast<uintptr_t>(func_00153140(bytes + 0x50))));
    *reinterpret_cast<uint32_t*>(bytes + 0x260) = 0x1C2;
    func_0013F5A0(0x22F030);
    func_0013F5B0(0x22ECC0, 0x430);
    func_0013F590(0x22EC80);
    func_0013F570(0x22EB80);
    return 1;
}
