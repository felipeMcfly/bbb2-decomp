#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t global_00340A0C;
extern "C" int32_t global_00340A10;
extern "C" void func_0030ABB0(uint32_t object, int32_t x, int32_t y);
extern "C" int32_t func_002E7E80(const float* scale);
extern "C" void func_0030ABF0(uint32_t object, int32_t value);
extern "C" void func_003084B0(uint32_t object, uint32_t source);

struct GameLeafRecord2E6270Item { uint32_t object; float scale; int16_t x0, y0, x1, y1; uint32_t flags; uint32_t callback; };
struct GameLeafRecord2E6270 { uint8_t unknown_00_47[0x48]; float scale_48; float factor_4C; float factor_50; uint8_t unknown_54_61[0x0E]; uint16_t flags_62; };

extern "C" int32_t func_002E6270(GameLeafRecord2E6270* object)
{
    if ((object->flags_62 & 2) == 0) {
        for (int32_t i = 0; i < 3; ++i) {
            GameLeafRecord2E6270Item* item = reinterpret_cast<GameLeafRecord2E6270Item*>(reinterpret_cast<uint8_t*>(object) + i * 0x18);
            if ((item->flags & 2) == 0 && item->object != 0) {
                func_0030ABB0(item->object, (global_00340A0C + item->x0 + item->x1) * 16,
                              (global_00340A10 + item->y0 + item->y1) * 16);
                int32_t angle = func_002E7E80(&object->scale_48);
                const uint32_t bits = static_cast<uint32_t>(angle);
                const float converted = angle < 0
                    ? static_cast<float>(static_cast<int32_t>((bits >> 1) | (bits & 1u))) * 2.0f
                    : static_cast<float>(angle);
                float value = object->factor_50 * object->factor_4C * item->scale * converted;
                if (value >= 2147483648.0f) value -= 2147483648.0f;
                func_0030ABF0(item->object, static_cast<int32_t>(value) & 0xFF);
                func_003084B0(item->callback, item->object);
            }
        }
    }
    return 0;
}
