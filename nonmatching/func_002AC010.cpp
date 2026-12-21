// Provisional reconstruction from work/current_wave_slice.tsv.
#include "ee_integer_types.hpp"

extern "C" const uint8_t* func_00137D70(uint32_t resource_id);
extern "C" int32_t func_002AC150(uint16_t index);

extern "C" uint8_t func_002AC010(uint8_t kind, uint16_t index,
                                  uint16_t table_index)
{
    const uint8_t* const resource = func_00137D70(0x00040019u);
    const int32_t record_index = func_002AC150(table_index);
    const uint8_t* const record = resource + 0x10 + record_index * 0x3C;

    switch (kind) {
    case 0:
        return index == 3u ? 0u : record[index];
    case 1:
        return index == 0x0Cu ? 2u : record[index + 3u];
    case 2:
        return index == 0x0Cu ? 2u : record[index + 0x0Fu];
    case 3:
        return index == 0x1Au ? 2u : record[index + 0x1Bu];
    case 4:
        return index == 6u ? 2u : record[index + 0x35u];
    default:
        return 0u;
    }
}
