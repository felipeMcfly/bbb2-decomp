#include "ee_integer_types.hpp"
#ifdef _WIN64
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint16_t,
                                  uint16_t, uint32_t, uint32_t);
#else
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t,
                               uint32_t, uint32_t, uint32_t);
extern "C" void func_00261EB0(void);
#endif

extern "C" void func_00261F90(uint32_t owner, uint8_t type, uint8_t flags)
{
#ifdef _WIN64
    const auto address = func_0013F9F0(0x00261EB0u, 0x20u, 0x100u, 0x202u, 0x40u, 0u);
    if (!address) return;
    auto* payload = bleach::pc::ee_data_pointer<uint8_t>(address);
#else
    uint8_t* const payload = static_cast<uint8_t*>(func_0013F9F0(
        reinterpret_cast<const void*>(&func_00261EB0), 0x20u, 0x100u,
        0x202u, 0x40u, 0u));
#endif
    *reinterpret_cast<uint32_t*>(payload + 0x18) = owner;
    payload[0x1C] = type;
    payload[0x1D] = flags;
}
