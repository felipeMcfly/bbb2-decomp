#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void func_0030E7E0(void* object, uint32_t value, uint16_t key, uint32_t flags);
extern "C" void func_0030E5D0(void* destination, const void* source);
extern "C" void* func_00125CB0(int32_t size);
extern "C" void func_0011BEF8(void* destination, const void* source, int32_t size);

extern "C" void func_0027C8B0(GameLeafObject27C7F0* object, uint16_t key,
                                  const void* source, int32_t count, int32_t enabled)
{
    object->flags_170 = static_cast<uint8_t>((object->flags_170 & 0xFE) | 1);
    func_0030E7E0(reinterpret_cast<uint8_t*>(object) + 0x14, object->allocation_28,
                  key, object->value_148);
    func_0030E5D0(reinterpret_cast<uint8_t*>(object) + 0x14,
                  reinterpret_cast<uint8_t*>(object) + 0x140);
    if (enabled == 0)
        object->value_6C = object->value_14C;
    int32_t bytes = count * 0x30;
    void* const allocation = func_00125CB0(bytes);
    object->allocation_28 = bleach::pc::ee_address(allocation);
    object->count_1E = static_cast<uint8_t>(count);
    func_0011BEF8(allocation, source, bytes);
    object->state_40 = 1;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(object) + 0x58) = 1;
}
