#include "game_leaf_record_2fb.hpp"

extern "C" void* func_0013F9F0(const void* resource, uint32_t size, uint32_t arg2,
                                uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" const unsigned char global_002FA0F0[];

extern "C" void func_002FA060(uint32_t value_00, int32_t value_04, int32_t value_06,
                              uint32_t value_08, uint32_t value_0C)
{
    GameLeafObject2FA060* record = static_cast<GameLeafObject2FA060*>(
        func_0013F9F0(global_002FA0F0, 0x10, static_cast<uint32_t>(value_04),
                      static_cast<uint32_t>(value_06), value_08, 6));
    record->unknown_00 = value_00;
    record->value_04 = static_cast<int16_t>(value_04);
    record->value_06 = static_cast<int16_t>(value_06);
    record->value_08 = value_08;
    record->value_0C = value_0C;
}
