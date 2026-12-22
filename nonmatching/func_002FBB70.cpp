#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_002F9770(void* record);
extern "C" void func_002FBC10(void* owner);
extern "C" void func_001265F0(uint32_t mode, uint32_t size, uint32_t callback,
                                void* context);

extern "C" void func_002FBB70(uint8_t* owner)
{
    uint8_t flags = 0;
    if (*reinterpret_cast<uint32_t*>(owner + 0xC4) != 0)
    {
        flags = owner[0xC4 + 0x4BC];
    }

    if (*reinterpret_cast<uint32_t*>(owner + 0xC4) != 0 &&
        ((flags & 1u) != 0 || (flags & 8u) != 0))
    {
        return;
    }

    func_002F9770(owner);
    func_002F9770(owner + 0x4C);
    func_001265F0(0, 0x28,
                  BLEACH_EE_SYMBOL_ADDRESS(&func_002FBC10, 0x002FBC10u), owner);
}
