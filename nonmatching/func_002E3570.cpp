#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object,
                                    int32_t key_08, int32_t key_0C);
extern "C" void* func_002E6170(uint32_t value);
extern "C" void* func_002E6180(uint32_t value);
extern "C" void* func_002E61B0(uint32_t value);

extern "C" int32_t func_002E3570(GameLeafCommandStream2E* stream,
                                  const uint8_t* resources)
{
    uint8_t* command = stream->cursor_08;
    uint32_t* result = func_002E8D90(resources, 1, 0);
    uint32_t value = *result;
    if (func_002E6170(value) != 0 || func_002E6180(value) != 0 ||
        func_002E61B0(value) != 0) {
        return 0;
    }

    stream->cursor_08 += static_cast<uint32_t>(command[2]) * 4u;
    return 1;
}
