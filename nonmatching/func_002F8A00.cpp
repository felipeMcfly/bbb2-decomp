#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_record_2fb.hpp"

extern "C" void* func_002DBBF0(void);
extern "C" void func_001325A0(void* allocation);
extern "C" void* func_00131F70(uint32_t flags,
                                 uint32_t size,
                                 uint8_t alignment,
                                 uint32_t pool);

extern "C" void func_002F8A00(uint32_t unused_0,
                               uint32_t unused_1,
                               GameLeafRequest2F8A00* request)
{
    uint8_t* const state = static_cast<uint8_t*>(func_002DBBF0());
    if ((state[0x76] & 1u) != 0) {
        return;
    }

    if (request->mode_08 == 1u) {
        request->value_00 = bleach::pc::ee_address(func_00131F70(request->value_00, request->value_04, 0x80u, 0x40u));
    } else if (request->mode_08 == 0u && (request->flags_09 & 1u) != 0) {
        request->flags_09 = static_cast<uint8_t>(request->flags_09 & 0xFEu);
        func_001325A0(reinterpret_cast<void*>(request->value_04));
    }
}
