#include "ee_integer_types.hpp"

extern "C" void func_00307970(const void* descriptor,
                              int32_t first_index,
                              int32_t second_index,
                              int32_t* output_0,
                              int32_t* output_1,
                              int32_t* output_2,
                              int32_t* output_3);

extern "C" void func_00307950(const void* descriptor,
                              int32_t first_index,
                              int32_t second_index,
                              int32_t* output_0,
                              int32_t* output_1)
{
    int32_t output_2;
    int32_t output_3;

    func_00307970(descriptor,
                  first_index,
                  second_index,
                  output_0,
                  output_1,
                  &output_2,
                  &output_3);
}
