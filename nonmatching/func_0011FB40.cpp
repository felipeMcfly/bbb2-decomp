#include "ee_integer_types.hpp"

extern "C" uint64_t func_0011FB40(uint64_t left, uint64_t right)
{
    uint64_t low_product = (left & 0xFFFFFFFFull) * (right & 0xFFFFFFFFull);
    uint32_t high_product = static_cast<uint32_t>(low_product >> 32);
    high_product += static_cast<uint32_t>(static_cast<int64_t>(
        static_cast<int32_t>(left)) * static_cast<int32_t>(right >> 32));
    high_product += static_cast<uint32_t>(static_cast<int64_t>(
        static_cast<int32_t>(left >> 32)) * static_cast<int32_t>(right));
    return (low_product & 0xFFFFFFFFull) |
        (static_cast<uint64_t>(high_product) << 32);
}
