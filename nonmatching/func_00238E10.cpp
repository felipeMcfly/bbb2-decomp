#include "ee_leaf_types.hpp"
extern "C" uint32_t func_00238E10(uint32_t index, uint8_t selector)
{
    if ((index & 0xFFFFu) >= 0x24u) return 0;
    const volatile GameLookupTable* table = reinterpret_cast<const volatile GameLookupTable*>(BLEACH_GAME_LOOKUP_TABLE_0032E6E8);
    const volatile GameLookupRecord& record = table->records[index & 0xFFFFu];
    return selector == 0 ? record.value_0C : record.value_10;
}
