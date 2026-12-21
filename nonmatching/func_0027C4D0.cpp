#include "game_leaf_state_27xx.hpp"

extern "C" {
void func_0030E880(void* callback_object, uint32_t value_1, uint32_t value_2, uint32_t value_3);
uint32_t func_00125CB0(int32_t bytes);
void func_0011BEF8(uint32_t destination, const void* source, int32_t bytes);
void func_0030E870(void* callback_object, const char* callback_name, GameLeafObject27C4D0* owner);
extern const char global_0027C270[];

void func_0027C4D0(GameLeafObject27C4D0* object, uint16_t value_1, uint8_t value_2, const void* source, int32_t count)
{
    uint32_t byte_count = static_cast<uint32_t>(count) << 5;
    object->flags_170 = static_cast<uint8_t>((object->flags_170 & 0xF7) | 0x08);
    object->value_168 = value_2;

    func_0030E880(object->callback_E0, object->value_08, static_cast<uint32_t>(value_1), object->value_148);
    object->resource_F0 = func_00125CB0(static_cast<int32_t>(byte_count));
    object->count_F4 = static_cast<uint8_t>(count);
    func_0011BEF8(object->resource_F0, source, static_cast<int32_t>(byte_count));
    func_0030E870(object->callback_E0, global_0027C270, object);

    object->value_12C = 1;
    object->value_134 = static_cast<uint32_t>(value_2);
    object->flags_170 = static_cast<uint8_t>(object->flags_170 & 0xEF);
    object->value_169 = 0;
}
}
