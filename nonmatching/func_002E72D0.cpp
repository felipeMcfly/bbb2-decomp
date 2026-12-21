// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E72D0-0x002E73D3; boundary remains provisional.
#include "game_leaf_records_2e7.hpp"

struct GameLeafObject2E72D0
{
    uint32_t value_00;
    uint32_t value_04;
    uint8_t unknown_08_0B[4];
    uint8_t unknown_0C_1D[0x12];
    uint8_t unknown_1E_25[8];
    uint8_t unknown_26_33[0x0E];
    uint32_t value_34;
    uint8_t unknown_38_4B[0x14];
    uint8_t flags_4C;
    uint8_t unknown_4D_4F[3];
};

extern "C" uint8_t global_002E7460[];
extern "C" void* func_0013F9F0(void*, uint32_t, uint32_t, uint32_t,
                                  uint32_t, uint32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_002E7B60(GameLeafRecord2E7B60*, int16_t, int16_t, int16_t);
extern "C" void func_002E8470(void*);
extern "C" void func_002E7B00(GameLeafRecord2E7B00*, uint16_t, int32_t);
extern "C" void func_002E7E90(void*, uint32_t, uint32_t);
extern "C" void func_002E8010(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_0030A940(uint32_t, uint32_t, uint32_t);

extern "C" GameLeafObject2E72D0* func_002E72D0(uint32_t owner)
{
    GameLeafObject2E72D0* const object = reinterpret_cast<GameLeafObject2E72D0*>(
        func_0013F9F0(global_002E7460, 0x50u, 0u, 0u, 0u, 0u));
    uint32_t key;

    if (object == 0)
        return 0;

    object->flags_4C = static_cast<uint8_t>(object->flags_4C & 0xFEu);
    key = func_00137D70(owner);
    object->value_34 = key;
    func_002E7B60(reinterpret_cast<GameLeafRecord2E7B60*>(
                      reinterpret_cast<uint8_t*>(object) + 0x0C), 0, 0, 0);
    func_002E8470(reinterpret_cast<uint8_t*>(object) + 0x26);
    func_002E7B00(reinterpret_cast<GameLeafRecord2E7B00*>(
                      reinterpret_cast<uint8_t*>(object) + 0x0C), 1u, 1u);
    func_002E7E90(reinterpret_cast<uint8_t*>(object) + 0x08, 0x80u, 0u);
    func_002E8010(reinterpret_cast<uint8_t*>(object) + 0x1E,
                  0x80u, 0x80u, 0x80u, 0u);
    object->value_00 = static_cast<uint32_t>(func_0030A940(key, 0u, 0x3Fu));
    object->value_04 = 0;
    object->flags_4C = static_cast<uint8_t>(object->flags_4C & 0xF7u);
    return object;
}
