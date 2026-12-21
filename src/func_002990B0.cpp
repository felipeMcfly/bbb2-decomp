#include "ee_integer_types.hpp"

struct Func002990B0Object
{
    uint8_t unknown_00_07[8];
    uint32_t cursor_08;
};

extern "C" void func_00249F10(void);

extern "C" uint32_t func_002990B0(Func002990B0Object* object)
{
    const uint32_t cursor = object->cursor_08;
    func_00249F10();
    const uint8_t record_words = *reinterpret_cast<const uint8_t*>(
        static_cast<uintptr_t>(cursor) + 2u);
    object->cursor_08 += static_cast<uint32_t>(record_words) * 4u;
    return 1;
}
