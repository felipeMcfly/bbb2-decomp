#include "ee_integer_types.hpp"

struct GameLeafResourceRecord314620
{
    uint32_t resource_00;
    uint8_t unknown_04_0B[8];
    float value_0C;
    uint8_t unknown_10_1B[0x0C];
    uint8_t flags_1C;
    uint8_t unknown_1D_1E[2];
    uint8_t index_1F;
};

extern "C" void* func_003146D0();
extern "C" void* func_0012C720(const void* address);
extern "C" void* func_0012B830();
extern "C" void func_001265F0(void* destination, void* source, uint32_t key, const void* record);

extern "C" void* func_00314620(void* fallback, const GameLeafResourceRecord314620* record)
{
    if ((record->flags_1C & 0x04) == 0 && record->value_0C == 0.0f) {
        return func_003146D0();
    }

    const uint32_t resource = record->resource_00;
    void* source = func_0012C720((const uint8_t*)(uintptr_t)resource + record->index_1F * 0x10);
    void* destination = func_0012B830();
    func_001265F0(destination, source, (uint32_t)(uintptr_t)&func_003146D0, record);
    return fallback;
}
