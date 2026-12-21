#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" uint32_t func_001BE890();
extern "C" uint32_t func_001BE880();
extern "C" uint32_t func_001BEA70();
extern "C" int32_t func_0014E430(uint32_t table);
extern "C" uint32_t func_00125C00(int32_t bytes);
extern "C" void func_001531C0(uint32_t scale, uint32_t destination, uint32_t source, int32_t mode);
extern "C" uint32_t func_0014E440(uint32_t table, int16_t index);
extern "C" void func_00153160(uint32_t destination, uint32_t source);
extern "C" void func_0013F5A0(uint32_t callback);
extern "C" void func_0013F5B0(uint32_t callback, int32_t size);
extern "C" void func_0013F590(uint32_t callback);
extern "C" void func_0013F570(uint32_t callback);

extern "C" int32_t func_0020A700(GameLeafOwner201070* owner)
{
    const uint32_t record_table = func_001BE890();
    const uint32_t first_table = func_001BE880();
    const uint32_t second_table = func_001BEA70();
    int32_t i;

    owner->record_count_04 = func_0014E430(first_table);
    owner->records_00 = func_00125C00(owner->record_count_04 * 0xA0);
    for (i = 0; i < owner->record_count_04; ++i) {
        const uint32_t destination = owner->records_00 + i * 0xA0;
        func_001531C0(0x40C00000, destination, record_table, 0);
        const uint32_t record = func_0014E440(first_table, (int16_t)i);
        func_00153160(destination, record);
    }

    owner->vector_count_0C = func_0014E430(second_table);
    owner->vectors_08 = func_00125C00(owner->vector_count_0C * 0x10);
    for (i = 0; i < owner->vector_count_0C; ++i) {
        const uint32_t record = func_0014E440(second_table, (int16_t)i);
        uint32_t* destination = reinterpret_cast<uint32_t*>(owner->vectors_08 + i * 0x10);
        const uint32_t* source = reinterpret_cast<const uint32_t*>(record + 0x30);
        destination[0] = source[0];
        destination[1] = source[1];
        destination[2] = source[2];
        destination[3] = source[3];
    }
    owner->value_10 = 0x3F800000;
    func_0013F5A0(0x0020A660);
    func_0013F5B0(0x0020A3A0, 0xB00);
    func_0013F590(0x0020A310);
    func_0013F570(0x0020A280);
    return 1;
}
