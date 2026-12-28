// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002DEAD0-0x002DEC5F; boundary remains provisional.
#include "game_leaf_layouts_2d.hpp"
#include "pc_runtime_memory.hpp"

extern "C" ee_address_t func_00137D70(uint32_t);
extern "C" GameLeafNodeDAC10* func_002DAC10(GameLeafListDAC10* owner,
                                               uint32_t value_04,
                                               uint32_t value_08,
                                               uint32_t value_0C,
                                               uint16_t value_20);
extern "C" uint16_t func_002DA9D0(const GameRecordDA9D0Owner* owner);
extern "C" GameRecordDA990Node* func_002DA990(GameRecordDA990Owner* owner,
                                                 int32_t key);
extern "C" GameRecordDA990Node* func_002DA8D0(
    GameRecordDA990Owner* owner, ee_address_t* link,
    uint32_t value, uint32_t payload_size);
extern "C" void func_0011BEF8(void* destination, const void* source,
                               uint32_t size);

extern "C" void func_002DEAD0(uint32_t enabled, GameLeafListDAC10* owner)
{
    if (enabled == 0u)
        return;

    const ee_address_t address = func_00137D70(enabled);
    if (!address) return;
    const GameLeafArchiveHeaderDEAD0* const archive =
        bleach::pc::ee_data_pointer<GameLeafArchiveHeaderDEAD0>(address);
    if (archive == 0 || archive->magic_00 != 0x4442u)
        return;

    const uint32_t* const record_offsets = archive->record_offsets_10;
    for (uint32_t i = 0; i < archive->record_count_04; ++i) {
        const uint8_t* const archive_bytes =
            reinterpret_cast<const uint8_t*>(archive);
        const GameLeafArchiveRecordDEAD0* const record =
            reinterpret_cast<const GameLeafArchiveRecordDEAD0*>(
                archive_bytes + record_offsets[i]);
        GameLeafNodeDAC10* const created = func_002DAC10(
            owner, record->value_00, record->value_04, record->value_08,
            static_cast<uint16_t>(record->value_10));
        if (!created) return;

        const uint32_t* const child_offsets =
            reinterpret_cast<const uint32_t*>(
                reinterpret_cast<const uint8_t*>(record) +
                record->child_offsets_14);
        for (int32_t child = 0; child < record->child_count_0C; ++child) {
            const uint8_t* const child_bytes =
                reinterpret_cast<const uint8_t*>(record) + child_offsets[child];
            const uint32_t key = *reinterpret_cast<const uint32_t*>(child_bytes);
            const GameRecordDA9D0Owner* const length_owner =
                reinterpret_cast<const GameRecordDA9D0Owner*>(created);
            const uint16_t copy_length = func_002DA9D0(length_owner);
            GameRecordDA990Owner* const list =
                reinterpret_cast<GameRecordDA990Owner*>(created);
            GameRecordDA990Node* const previous =
                func_002DA990(list, static_cast<int32_t>(key));
            GameRecordDA990Node* const node = func_002DA8D0(
                list, previous ? &previous->next : 0,
                key, copy_length);
            if (node != 0)
                func_0011BEF8(reinterpret_cast<uint8_t*>(node) + 0x10,
                              child_bytes + 4, copy_length);
        }
    }

    int16_t index = 0;
    for (ee_address_t current = owner->first_00; current;) {
        GameLeafNodeDAC10* const node = bleach::pc::ee_data_pointer<GameLeafNodeDAC10>(current);
        node->index_22 = index;
        ++index;
        current = node->next_00;
    }
}
