#include "ee_integer_types.hpp"

extern "C"
{
uint64_t FUN_00121990(uint32_t* param_1, uint32_t* param_2, uint32_t* param_3)
{
    uint32_t kind_a = param_1[0];
    uint32_t kind_b;
    uint32_t exponent_a;
    uint32_t exponent_b;
    uint64_t significand_a;
    uint64_t significand_b;
    uint32_t difference;
    uint32_t sign;
    uint64_t magnitude;
    int64_t signed_difference;
    uint32_t* result = param_1;

    if (kind_a <= 1) {
        return reinterpret_cast<uintptr_t>(param_1);
    }
    kind_b = param_2[0];
    result = param_2;
    if (kind_b <= 1) {
        return reinterpret_cast<uintptr_t>(param_2);
    }
    if (kind_a == 4) {
        if (kind_b == 4 && param_1[1] != param_2[1]) {
            return 0x0033bc18u;
        }
        return reinterpret_cast<uintptr_t>(param_1);
    }
    if (kind_b == 4) {
        return reinterpret_cast<uintptr_t>(param_2);
    }
    if (kind_b == 2) {
        if (kind_a != 2) {
            return reinterpret_cast<uintptr_t>(param_1);
        }
        *reinterpret_cast<uint64_t*>(param_3) = *reinterpret_cast<uint64_t*>(param_1);
        *reinterpret_cast<uint64_t*>(param_3 + 2) = *reinterpret_cast<uint64_t*>(param_1 + 2);
        *reinterpret_cast<uint64_t*>(param_3 + 4) = *reinterpret_cast<uint64_t*>(param_1 + 4);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(param_3) + 4) = param_1[1] & param_2[1];
        return reinterpret_cast<uintptr_t>(param_3);
    }
    if (kind_a == 2) {
        return reinterpret_cast<uintptr_t>(result);
    }

    exponent_a = param_1[2];
    exponent_b = param_2[2];
    significand_a = *reinterpret_cast<uint64_t*>(param_1 + 4);
    significand_b = *reinterpret_cast<uint64_t*>(param_2 + 4);
    difference = exponent_a - exponent_b;
    if (static_cast<int32_t>(difference) < 0) {
        difference = 0u - difference;
    }
    if (difference < 0x40) {
        if (static_cast<int32_t>(exponent_b) < static_cast<int32_t>(exponent_a)) {
            difference = exponent_a - exponent_b;
            do {
                --difference;
                significand_b = (significand_b & 1u) | (significand_b >> 1);
            } while (difference != 0);
            exponent_b = exponent_a;
        } else if (static_cast<int32_t>(exponent_a) < static_cast<int32_t>(exponent_b)) {
            do {
                ++exponent_a;
                significand_a = (significand_a & 1u) | (significand_a >> 1);
            } while (static_cast<int32_t>(exponent_a) < static_cast<int32_t>(exponent_b));
            exponent_a = exponent_b;
        }
    } else if (static_cast<int32_t>(exponent_b) < static_cast<int32_t>(exponent_a)) {
        significand_b = 0;
    } else {
        significand_a = 0;
        exponent_a = exponent_b;
    }

    sign = param_1[1];
    if (sign == param_2[1]) {
        magnitude = significand_a + significand_b;
        param_3[1] = sign;
        param_3[2] = exponent_a;
        *reinterpret_cast<uint64_t*>(param_3 + 4) = magnitude;
    } else {
        signed_difference = static_cast<int64_t>(significand_b - significand_a);
        if (sign == 0) {
            signed_difference = static_cast<int64_t>(significand_a - significand_b);
        }
        if (signed_difference < 0) {
            param_3[1] = 1;
            param_3[2] = exponent_a;
            magnitude = static_cast<uint64_t>(-signed_difference);
        } else {
            param_3[1] = 0;
            param_3[2] = exponent_a;
            magnitude = static_cast<uint64_t>(signed_difference);
        }
        *reinterpret_cast<uint64_t*>(param_3 + 4) = magnitude;
        while (magnitude - 1 < 0x0fffffffffffffffull) {
            magnitude <<= 1;
            --param_3[2];
            *reinterpret_cast<uint64_t*>(param_3 + 4) = magnitude;
        }
    }

    param_3[0] = 3;
    if (magnitude > 0x1fffffffffffffffULL) {
        magnitude = (magnitude & 1u) | (magnitude >> 1);
        *reinterpret_cast<uint64_t*>(param_3 + 4) = magnitude;
        ++param_3[2];
    }
    return reinterpret_cast<uintptr_t>(param_3);
}
}
