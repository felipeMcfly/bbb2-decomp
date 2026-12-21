#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

struct GameLeafUpdate2E7560
{
    uint32_t resource_00;
    uint32_t resource_04;
    GameLeafRecord2E7EC0 alpha_08;
    GameLeafRecord2E7B60 bounds_0C;
    uint8_t unknown_1E_25[8];
    GameLeafRecord2E84B0 effect_26;
    uint8_t unknown_2E_37[0x0A];
    float value_38;
    float value_3C;
    uint16_t value_40;
    uint16_t value_42;
    uint16_t value_44;
    uint16_t value_46;
    uint16_t value_48;
    uint16_t value_4A;
    uint8_t flags_4C;
};

extern "C" void func_002E7ED0(GameLeafRecord2E7EC0*);
extern "C" void func_002E7BE0(int16_t*);
extern "C" void func_002E8070(uint8_t*);
extern "C" void func_002E8320(GameLeafRecord2E84B0*);
extern "C" uint8_t func_002E7E80(GameLeafRecord2E7EC0*);
extern "C" int16_t func_002E7B50(int16_t*);
extern "C" int16_t func_002E84A0(GameLeafRecord2E84B0*);
extern "C" int16_t func_002E7B40(int16_t*);
extern "C" int16_t func_002E8490(GameLeafRecord2E84B0*);
extern "C" uint8_t func_002E8000(uint8_t*);
extern "C" uint8_t func_002E7FF0(uint8_t*);
extern "C" uint8_t func_002E7FE0(uint8_t*);
extern "C" void func_0030ABB0(uint32_t, int32_t, int32_t);
extern "C" void func_0030ABF0(uint32_t, uint32_t);
extern "C" void func_0030AC60(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0030A1E0(uint32_t);
extern "C" void func_0030A1C0(uint32_t, uint32_t);
extern "C" void func_0030A270(uint32_t);
extern "C" void func_0030A400(uint32_t, uint16_t);
extern "C" float func_002D7DD0(float, float, float, float, float);
extern "C" void func_0030AAF0(uint32_t, float, float);
extern "C" void func_0030A720(uint32_t);
extern "C" void func_002E7E90(GameLeafRecord2E7FD0*, uint8_t, uint32_t);
extern "C" void func_0013F530();

static int32_t func_002E7560_scaled_half(uint16_t value)
{
    return (value & 0x8000u) != 0
        ? static_cast<int32_t>(static_cast<int16_t>(value))
        : static_cast<int32_t>(value);
}

extern "C" int32_t func_002E7560(GameLeafUpdate2E7560* update)
{
    if ((update->flags_4C & 1u) != 0)
        return 0;

    func_002E7ED0(&update->alpha_08);
    func_002E7BE0(reinterpret_cast<int16_t*>(&update->bounds_0C));
    func_002E8070(reinterpret_cast<uint8_t*>(&update->unknown_1E_25[0]));
    func_002E8320(&update->effect_26);

    const uint8_t alpha = func_002E7E80(&update->alpha_08);
    const int16_t x = static_cast<int16_t>(func_002E7B50(
        reinterpret_cast<int16_t*>(&update->bounds_0C)) +
        func_002E84A0(&update->effect_26));
    const int16_t y = static_cast<int16_t>(func_002E7B40(
        reinterpret_cast<int16_t*>(&update->bounds_0C)) +
        func_002E8490(&update->effect_26));
    func_0030ABB0(update->resource_00, static_cast<int32_t>(x) * 16,
                  static_cast<int32_t>(y) * 16);
    func_0030ABF0(update->resource_00, alpha);
    func_0030AC60(update->resource_00,
                  func_002E8000(update->unknown_1E_25),
                  func_002E7FF0(update->unknown_1E_25),
                  func_002E7FE0(update->unknown_1E_25));

    if ((update->flags_4C & 8u) != 0 && update->value_48 != 0) {
        const float progress = 1.0f -
            static_cast<float>(func_002E7560_scaled_half(update->value_44)) /
            static_cast<float>(func_002E7560_scaled_half(update->value_4A));
        const float scale = func_002D7DD0(
            static_cast<float>(func_002E7560_scaled_half(update->value_40)),
            static_cast<float>(func_002E7560_scaled_half(update->value_40)),
            static_cast<float>(func_002E7560_scaled_half(update->value_46)),
            static_cast<float>(func_002E7560_scaled_half(update->value_46)), progress);
        func_0030A1E0(update->resource_00);
        func_0030A1C0(update->resource_00, static_cast<uint32_t>(scale));
        func_0030A270(update->resource_00);
        --update->value_48;
    } else {
        func_0030A270(update->resource_00);
    }

    if (update->value_40 != 0) {
        const float amount = 1.0f -
            static_cast<float>(func_002E7560_scaled_half(update->value_42)) /
            static_cast<float>(func_002E7560_scaled_half(update->value_40));
        const float value = func_002D7DD0(update->value_38, update->value_38,
                                          update->value_3C, update->value_3C, amount);
        func_0030AAF0(update->resource_00, value, value);
        --update->value_40;
    }

    if (update->resource_04 != 0) {
        func_0030ABB0(update->resource_04, x * 16, y * 16);
        if ((update->flags_4C & 4u) == 0)
            func_0030ABF0(update->resource_04, 0x80u - alpha);
        func_0030AC60(update->resource_04,
                      func_002E8000(update->unknown_1E_25),
                      func_002E7FF0(update->unknown_1E_25),
                      func_002E7FE0(update->unknown_1E_25));
        func_0030A270(update->resource_04);
        if (alpha == 0) {
            func_0030A720(update->resource_00);
            update->resource_00 = update->resource_04;
            update->resource_04 = 0;
            update->flags_4C &= 0xFB;
            func_002E7E90(reinterpret_cast<GameLeafRecord2E7FD0*>(
                              reinterpret_cast<uint8_t*>(update) + 8), 0x80, 0);
        }
    }
    return 0;
}
