#include "ee_integer_types.hpp"

struct Func002991D0Object
{
    uint8_t unknown_00_07[8];
    uint32_t cursor_08;
};

extern "C" void func_002C7C50(void);

extern "C" uint32_t func_002991D0(Func002991D0Object* object)
{
    const uint32_t cursor = object->cursor_08;
    func_002C7C50();
    const uint8_t record_words = *reinterpret_cast<const uint8_t*>(
        static_cast<uintptr_t>(cursor) + 2u);
    object->cursor_08 += static_cast<uint32_t>(record_words) * 4u;
    return 1;
}