#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(uint32_t address, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5);
extern "C" void func_00123408(void* object, float scale);
extern "C" void func_00124C38(void* object, const void* source);

extern "C" void func_0027F910(uint32_t owner, const void* source,
                                  uint32_t value_50, uint32_t value_54, uint32_t value_58,
                                  uint8_t flag_176, float scale)
{
    uint8_t* object = reinterpret_cast<uint8_t*>(func_0013F9F0(0x0027F790, 0x180, 0x240, 0x309, 2, 7));
    if (object == 0)
        return;
    *reinterpret_cast<uint32_t*>(object) = owner;
    func_00123408(object + 0x10, scale);
    func_00124C38(object + 0x10, source);
    *reinterpret_cast<uint32_t*>(object + 0x50) = value_50;
    *reinterpret_cast<uint32_t*>(object + 0x54) = value_54;
    *reinterpret_cast<uint32_t*>(object + 0x58) = value_58;
    object[0x176] = flag_176;
}
