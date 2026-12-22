#ifndef BLEACH_EE_RUNTIME_MEMORY_COMPAT_HPP
#define BLEACH_EE_RUNTIME_MEMORY_COMPAT_HPP

#include "ee_integer_types.hpp"

#if defined(__MWERKS__) || defined(__mips__)
namespace bleach {
namespace pc {

template <typename T>
inline T* ee_data_pointer(ee_address_t address)
{
    return reinterpret_cast<T*>(static_cast<uintptr_t>(address));
}

} // namespace pc
} // namespace bleach
#else
extern "C" void* bleach_pc_map_ee_bytes(ee_address_t address, uint32_t size);

namespace bleach {
namespace pc {

template <typename T>
inline T* ee_data_pointer(ee_address_t address)
{
    return static_cast<T*>(bleach_pc_map_ee_bytes(address, static_cast<uint32_t>(sizeof(T))));
}

} // namespace pc
} // namespace bleach
#endif

#ifdef __MINGW32__
#define BLEACH_EE_GLOBAL(type, address) type& global_##address __asm__("bleach_pc_global_" #address)
#else
#define BLEACH_EE_GLOBAL(type, address) type& global_##address
#endif

#endif
