// Provisional C++98 draft from the exported instruction listing.
// Extent includes the return delay slot; it remains export-derived.
#include "ee_integer_types.hpp"

extern "C" void func_00267F30(void* object,
                              uint32_t arg1, uint32_t arg2, uint32_t arg3,
                              uint32_t arg4, uint32_t arg5, uint32_t arg6,
                              uint32_t arg7, uint32_t arg8, uint32_t arg9,
                              uint32_t arg10, uint32_t arg11);

extern "C" void func_00264B70(void* object)
{
    func_00267F30(object, 0x8005, 0x8008, 0x215, 0x216, 0x217,
                  0x218, 0x219, 0x21A, 0x21B, 0x21C, 0x21D);
}
