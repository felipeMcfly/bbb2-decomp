// Provisional C++98 reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0027FC30-0x0027FCD3; boundary remains provisional.
#include "ee_integer_types.hpp"

struct GameLeafInput27FC30
{
    uint16_t key_00;
    int16_t row_02;
    int16_t column_04;
};

struct GameLeafObject27FC30
{
    uint32_t unknown_00;
    uint32_t resource_04;
    uint8_t unknown_08_13[0x0C];
    uint8_t destination_14[0x2C];
    uint8_t fallback_40[1];
};

extern "C" uint32_t func_00313410(void*, uint16_t);
extern "C" void func_003133D0(void*, uint32_t, void*);
extern "C" int32_t func_00149D00(void*, int32_t, int32_t);
extern "C" uint32_t func_00145960(uint32_t);

extern "C" void func_0027FC30(GameLeafObject27FC30* object,
                               const GameLeafInput27FC30* input)
{
    const uint32_t key = func_00313410(object->destination_14, input->key_00);
    if (object->resource_04 == 0 || input->row_02 == -1)
    {
        func_003133D0(object->destination_14, key, object->fallback_40);
    }
    else
    {
        const int32_t index = func_00149D00(object, input->row_02, input->column_04);
        const uint32_t base = func_00145960(object->resource_04);
        const uint32_t address = base + static_cast<uint32_t>(index) * 0x40u;
        func_003133D0(object->destination_14, key,
                      reinterpret_cast<void*>(static_cast<uintptr_t>(address)));
    }
}
