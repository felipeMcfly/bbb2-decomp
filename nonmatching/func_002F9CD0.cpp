#include "ee_integer_types.hpp"

struct GameFloatArray2F9CD0
{
    uint8_t unknown_00_17[0x18];
    int32_t count_18;
    float* values_1C;
};

extern "C" float func_002F9CD0(const GameFloatArray2F9CD0* object)
{
    const uint32_t raw_count_plus_one = static_cast<uint32_t>(object->count_18) + 1u;
    const int32_t count_plus_one = raw_count_plus_one <= 0x7FFFFFFFu
        ? static_cast<int32_t>(raw_count_plus_one)
        : -1 - static_cast<int32_t>(~raw_count_plus_one);
    int32_t index = 0;
    float sum = 0.0f;

    if (count_plus_one > 0) {
        if (count_plus_one > 8) {
            if (count_plus_one < 0x7FFFFFFF) {
                const int32_t block_end = count_plus_one - 8;
                do {
                    sum += object->values_1C[index + 0];
                    sum += object->values_1C[index + 1];
                    sum += object->values_1C[index + 2];
                    sum += object->values_1C[index + 3];
                    sum += object->values_1C[index + 4];
                    sum += object->values_1C[index + 5];
                    sum += object->values_1C[index + 6];
                    sum += object->values_1C[index + 7];
                    index += 8;
                } while (index < block_end);
            }
        }
        while (index < count_plus_one) {
            sum += object->values_1C[index];
            ++index;
        }
    }
    return sum;
}
