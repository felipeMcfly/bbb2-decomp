// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"

extern "C" void func_002DE870(uint32_t index,
                              uint32_t zero_arg_1,
                              uint32_t zero_arg_2,
                              uint32_t arg_1,
                              uint32_t arg_2,
                              uint32_t arg_3,
                              uint32_t zero_arg_3,
                              uint32_t zero_arg_4,
                              uint8_t flag1, uint8_t flag2);

extern "C" void func_002DEA90(uint32_t index,
                              uint32_t arg_1,
                              uint32_t arg_2,
                              uint32_t arg_3)
{
    func_002DE870(index, 0u, 0u, arg_1, arg_2, arg_3, 0u, 0u, 0u, 0u);
}
