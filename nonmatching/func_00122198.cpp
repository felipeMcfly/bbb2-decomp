#include "ee_integer_types.hpp"

extern void FUN_001218D0(const void* value, void* digits);
extern uint32_t FUN_00122078(const void* left, const void* right);

uint32_t FUN_00122198(uint64_t left_value, uint64_t right_value)
{
    uint64_t left_copy = left_value;
    uint64_t right_copy = right_value;
    unsigned char left_digits[32];
    unsigned char right_digits[32];

    FUN_001218D0(&left_copy, left_digits);
    FUN_001218D0(&right_copy, right_digits);
    return FUN_00122078(left_digits, right_digits);
}
