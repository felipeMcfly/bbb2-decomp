#include "ee_integer_types.hpp"

extern "C" void *func_00256E00(void *owner, void *key);
extern "C" void *func_00302EB0(void *table, int32_t index);
extern "C" int16_t func_001A09D0(uint16_t, uint8_t);
extern "C" void func_0025F090(void *owner, void *key, void *value,
                               int32_t first_index, int32_t second_index,
                               void *first_match, void *second_match,
                               void *options);

extern "C" void func_0025EF60(void *owner, void *key, void *value,
                               void *options, int32_t use_default_indices,
                               int32_t reject_flagged_matches)
{
    int32_t first_index;
    int32_t second_index;
    void *table;
    void *first_match;
    void *second_match;

    if (use_default_indices == 0) {
        first_index = func_001A09D0(static_cast<uint16_t>(reinterpret_cast<uintptr_t>(key)), 0);
        second_index = func_001A09D0(static_cast<uint16_t>(reinterpret_cast<uintptr_t>(key)), 1);
    } else {
        first_index = -1;
        second_index = -1;
    }

    table = func_00256E00(key, value);
    first_match = func_00302EB0(table, first_index);
    second_match = func_00302EB0(table, second_index);

    if (reject_flagged_matches != 0) {
        if (first_match != 0 && *((uint8_t *)first_match + 0x2E) != 0) {
            first_match = 0;
        }
        if (second_match != 0 && *((uint8_t *)second_match + 0x2E) != 0) {
            second_match = 0;
        }
    }

    func_0025F090(owner, key, value, first_index, second_index,
                  first_match, second_match, options);
}
