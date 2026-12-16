#include "ee_integer_types.hpp"
#include "game_leaf_object_2c.hpp"

extern "C" GameLeafObject2C* func_0013F470(void);
extern "C" void func_002C3AE0(GameLeafObject2C*);
extern "C" void func_0027C1F0(void*);

extern "C" void func_002D2A70(const void* object)
{
    const uint8_t* bytes = static_cast<const uint8_t*>(object);
    GameLeafObject2C* leaf = func_0013F470();
    func_002C3AE0(leaf);
    func_0027C1F0(reinterpret_cast<void*>(static_cast<uintptr_t>(
        *reinterpret_cast<const uint32_t*>(bytes + 0x50))));
}