#include "ee_integer_types.hpp"

extern "C" void* func_002DBBF0(void);
extern "C" void func_002F15B0(void* object, uint32_t* value);
extern "C" void func_001265F0(uint32_t type, uint32_t event, void (*callback)(void*, uint32_t*), void* callback_data);

extern "C" void func_002F1550(void* unused_00, void* unused_04, void* callback_data)
{
    uint8_t* state = static_cast<uint8_t*>(func_002DBBF0());
    if ((state[0x76] & 1) != 0) {
        func_001265F0(0, 0xCAF, func_002F15B0, callback_data);
    }
}
