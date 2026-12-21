#include "game_leaf_layouts_2d.hpp"

extern "C" uint8_t global_0026C830[];
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);

extern "C" void func_0026C900(uint16_t id, uint8_t type, uint8_t value)
{
    GameLeafPayload26C900* payload = reinterpret_cast<GameLeafPayload26C900*>(
        func_0013F9F0(global_0026C830, 0x1Cu, 0x200u, 0x301u, 0x80u, 0u));
    if (payload != 0) {
        payload->value_00 = id;
        payload->value_02 = type;
        payload->value_18 = value;
    }
}
