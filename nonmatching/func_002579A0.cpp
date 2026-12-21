#include "ee_vu0_types.hpp"

extern "C" void* func_0013F470(void);
extern "C" void* func_0016F170(uint16_t group, uint16_t id);
extern "C" void func_0027DDD0(sceVu0FVECTOR* transform, void* resource_a,
                               void* resource_b, uint16_t mode, uint32_t flags);
extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);

extern "C" uint32_t func_002579A0(uint8_t* record)
{
    uint8_t* const context = static_cast<uint8_t*>(func_0013F470());
    const uint16_t group = *reinterpret_cast<uint16_t*>(context + 0x0C);
    void* const resource_a = func_0016F170(group, *reinterpret_cast<uint16_t*>(record));
    void* const resource_b = func_0016F170(
        *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(resource_a) + 0x0C), 1);

    func_0027DDD0(reinterpret_cast<sceVu0FVECTOR*>(record + 0x10), resource_a,
                  resource_b, *reinterpret_cast<uint16_t*>(record + 0x04),
                  *reinterpret_cast<uint32_t*>(record + 0x08));
    func_0013F5A0(0x002578F0u);
    func_0013F590(0x002578E0u);
    func_0013F570(0x002578D0u);
    return 1;
}
