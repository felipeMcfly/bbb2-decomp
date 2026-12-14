#include "ee_integer_types.hpp"

struct ComparisonFields
{
    uint8_t unknown_00[4];
    int32_t word_04;
    uint16_t code_08;
};

extern "C" int func_00257B70(
    const ComparisonFields* fields, int32_t expectedWord, uint16_t expectedCode)
{
    if (fields->word_04 == expectedWord)
    {
        const uint16_t code = fields->code_08;
        if (code == expectedCode)
            return 1;
    }
    return 0;
}
