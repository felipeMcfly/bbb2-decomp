// Provisional C++98 reconstruction from the exported instruction listing.
// The extent includes the jal delay slot and remains export-derived.
#include "ee_vu0_types.hpp"

extern "C" void func_00267F30(void* object,
                              uint64_t arg_8013, uint64_t arg_8014,
                              uint64_t arg_0283, uint64_t arg_0284,
                              uint64_t arg_0285, uint16_t arg_0286,
                              uint16_t arg_0287, uint16_t arg_0288,
                              uint16_t arg_0289, uint32_t arg_028A,
                              uint32_t arg_028B, int8_t flag_0,
                              int8_t flag_1, uint8_t mode);

extern "C" void func_00266860(void* object)
{
    func_00267F30(object, 0x8013u, 0x8014u, 0x0283u, 0x0284u,
                  0x0285u, 0x0286u, 0x0287u, 0x0288u, 0x0289u,
                  0x028Au, 0x028Bu, 0, 0, 1);
}