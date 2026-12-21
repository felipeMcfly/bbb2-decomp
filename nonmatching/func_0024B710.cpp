#include "game_record_40978.hpp"

extern "C" uint32_t func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                                  uint32_t, uint32_t);
extern "C" uint32_t func_00246310(void);
extern "C" void func_0013F460(void*, const void*);

extern "C" void func_0024B710(void)
{
    GameRecord40978* record = reinterpret_cast<GameRecord40978*>(
        func_0013F9F0(reinterpret_cast<const void*>(0x0024B500u), 0x5C0u,
                      0, 0x300u, 2, 0));
    if (record != 0) {
        record->value_385 = 6;
        record->value_384 = static_cast<uint8_t>(func_00246310());
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(record) + 0x3C4) = 4;
        func_0013F460(record, reinterpret_cast<const void*>(0x0024A540u));
        global_00340978 = reinterpret_cast<uintptr_t>(record);
    }
}
