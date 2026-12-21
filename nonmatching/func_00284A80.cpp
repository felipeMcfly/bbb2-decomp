#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"
extern "C" uint32_t func_0012FCD0(uint32_t);
extern "C" uint32_t func_0012FD20(uint32_t);
extern "C" uint32_t func_00284A80(GameLeafCursor284E80* cursor)
{
    const uint8_t* data = cursor->cursor_08;
    const uint16_t kind = *reinterpret_cast<const uint16_t*>(data + 4);
    if (kind != 0x0FFF) {
        if (kind == 2) { if ((func_0012FCD0(0) & 0x4000) == 0) return 0; }
        else if (kind == 1) { if ((func_0012FCD0(0) & 0x2000) == 0) return 0; }
        else if ((func_0012FCD0(0) & 0xD000) == 0 && (func_0012FD20(0) & 0x2000) == 0) return 0;
    }
    cursor->cursor_08 += static_cast<uint32_t>(data[2]) * 4;
    return 1;
}
