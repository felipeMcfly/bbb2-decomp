#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"

extern "C" void func_0023CBE0(GameContextState* object);
extern "C" void func_0013EEB0(const void*);
extern "C" const uint8_t global_00244100[];
extern "C" const uint8_t global_00244290[];

extern "C" int32_t func_0023C8B0(GameContextState* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    const uint16_t current = *reinterpret_cast<uint16_t*>(bytes + 0x120);
    const uint16_t requested = *reinterpret_cast<uint16_t*>(bytes + 0x122);
    if (current == requested) {
        func_0013EEB0(global_00244100);
    } else {
        func_0023CBE0(object);
        func_0013EEB0(global_00244290);
    }
    *reinterpret_cast<uint16_t*>(bytes + 0x120) =
        *reinterpret_cast<uint16_t*>(bytes + 0x122);
    *reinterpret_cast<uint16_t*>(bytes + 0x124) = 0;
    return 0;
}
