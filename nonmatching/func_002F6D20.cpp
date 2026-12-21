#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" void* func_002DBD30(const void*, uint32_t);
extern "C" uint32_t* func_002DBD10(void*);
extern "C" uint32_t func_002EEF00(void);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" uint32_t global_003387B0[];

extern "C" void func_002F6D20(uint32_t unused, const void* lookup_key,
                               GameLeafResult2F6D20* result)
{
    result->resource_00 = 0;
    void* lookup = func_002DBD30(lookup_key, 0);
    if (lookup == 0) {
        result->resource_00 = func_00137D70(global_003387B0[0]);
    } else {
        uint32_t* index = func_002DBD10(lookup);
        if (func_002EEF00() <= *index) {
            *index = 0;
        }
        result->resource_00 =
            func_00137D70(global_003387B0[*index]);
    }

    result->value_18 = 0;
    result->flags_36 = 0;
    result->flags_37 = 0;
    result->value_0C = 0;
    result->value_10 = 0;
    result->value_28 = -1;
    result->value_2A = -1;
    result->value_2C = 0;
    result->flags_39 = 0;
}
