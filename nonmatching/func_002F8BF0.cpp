#include "ee_integer_types.hpp"
extern "C" void func_002DBCB0(const void*, const uint8_t**, const uint8_t**, int32_t);
extern "C" const uint8_t* func_002DBD10(void);
extern "C" void func_002F8BF0(int32_t value, const void* record, uint32_t* output)
{
    const uint8_t* current_key = 0;
    const uint8_t* next_key = 0;
    int32_t offset = *reinterpret_cast<const int32_t*>(
        reinterpret_cast<const uint8_t*>(record) + 4);
    func_002DBCB0(record, &current_key, &next_key, value - offset);
    if (current_key != 0) {
        const uint8_t* match = func_002DBD10();
        output[1] = match[1];
    }
}
