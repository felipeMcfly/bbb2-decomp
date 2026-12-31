// Draft reconstructed from the exported instruction listing.
#include "ee_integer_types.hpp"
extern "C" void func_00152AF0(void*);
extern "C" unsigned int func_00214A40(unsigned int base, unsigned int index) {
    unsigned int offset = (index % 0x28u) * 4u + (index / 0x28u) * 0xA0u;
    if (const auto entry = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(base) + offset + 0xC88u))
        func_00152AF0(reinterpret_cast<void*>(static_cast<uintptr_t>(entry)));
    if (const auto entry = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(base) + offset + 0x3208u))
        func_00152AF0(reinterpret_cast<void*>(static_cast<uintptr_t>(entry)));
    return 1;
}
