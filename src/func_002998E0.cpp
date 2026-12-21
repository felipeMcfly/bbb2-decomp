#include "ee_integer_types.hpp"

struct Func002998E0Object
{
    uint8_t unknown_00_07[8];
    uint32_t cursor_08;
};

extern "C" void func_002C7ED0(void);

extern "C" uint32_t func_002998E0(Func002998E0Object* object)
{
    const uint32_t cursor = object->cursor_08;
    func_002C7ED0();
    const uint8_t record_words = *reinterpret_cast<const uint8_t*>(
        static_cast<uintptr_t>(cursor) + 2u);
    object->cursor_08 += static_cast<uint32_t>(record_words) * 4u;
    return 1;
}