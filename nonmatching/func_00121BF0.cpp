#include "ee_integer_types.hpp"

extern "C" {
void FUN_001218d0(uint64_t*, uint32_t*);
uint32_t* FUN_00121990(uint8_t*, uint8_t*, uint8_t*);
uint64_t FUN_001217f8(uint32_t*);
}

extern "C" void FUN_00121bf0(uint64_t left, uint64_t right)
{
    uint8_t left_parts[32];
    uint8_t right_parts[32];
    uint8_t result_parts[32];
    uint64_t left_value = left;
    uint64_t right_value = right;
    uint32_t* result;

    FUN_001218d0(&left_value, reinterpret_cast<uint32_t*>(left_parts));
    FUN_001218d0(&right_value, reinterpret_cast<uint32_t*>(right_parts));
    result = FUN_00121990(left_parts, right_parts, result_parts);
    FUN_001217f8(result);
}
