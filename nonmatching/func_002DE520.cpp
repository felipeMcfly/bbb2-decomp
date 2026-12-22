#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_00137D70(uint32_t);
extern "C" void func_0011BEF8(void*, const void*, uint32_t);
extern "C" int32_t func_001319B0(void);
extern "C" const uint8_t global_00333B58[];
extern "C" const uint8_t global_05E90001[];

struct GameLeafLookupEntry2DE520
{
    int16_t key_00;
    int16_t key_02;
    int32_t value_04;
    int32_t alternate_08;
};

extern "C" int32_t func_002DE520(uint32_t index, int16_t key)
{
    if (index >= 0x8Fu) {
        return -1;
    }
    uint32_t resource_id = *reinterpret_cast<const uint32_t*>(global_00333B58 + index * 0x10u);
    void* resource = func_00137D70(resource_id);
    uint8_t local[0x14];
    if (resource != 0) {
        func_0011BEF8(local, resource, 0x14u);
    }
    int16_t copied_key = *reinterpret_cast<const int16_t*>(local + 4);
    const int16_t* table = static_cast<const int16_t*>(func_00137D70(
        BLEACH_EE_SYMBOL_ADDRESS(global_05E90001, 0x05E90001u)));
    int16_t count = table[0];
    const GameLeafLookupEntry2DE520* entries =
        reinterpret_cast<const GameLeafLookupEntry2DE520*>(
            reinterpret_cast<const uint8_t*>(table) + 0x10);
    for (int32_t i = 0; i < count; ++i) {
        if (entries[i].key_00 == copied_key && entries[i].key_02 == key) {
            if (entries[i].alternate_08 == -1) {
                return entries[i].value_04;
            }
            uint32_t choice = static_cast<uint32_t>(func_001319B0()) & 1u;
            return choice != 0 ? entries[i].alternate_08 : entries[i].value_04;
        }
    }
    return 0;
}
