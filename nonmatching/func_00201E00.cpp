#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_002CB350(uint32_t value);
extern "C" uint32_t func_00149BF0(uint32_t address, int32_t zero, int32_t mode);
extern "C" void func_0030E140(void*);

struct Func00201E00Object
{
    uint8_t unknown_000_00F[0x10];
    uint32_t vector_words_010[4];
    uint8_t unknown_020_033[0x14];
    uint32_t vector_words_034[4];
    uint8_t unknown_044_19F[0x15C];
    int32_t count_1A0;
    int32_t secondary_count_1A4;
};

extern "C" int32_t func_00201E00(Func00201E00Object* object)
{
    const uint32_t resource = func_002CB350(*reinterpret_cast<uint32_t*>(
        reinterpret_cast<uint8_t*>(object) + 4));
    const uint32_t data = func_00149BF0(resource + 0x28Cu, 0, 2);
    const uint32_t* source = reinterpret_cast<const uint32_t*>(data + 0x30u);
    object->vector_words_010[0] = source[0];
    object->vector_words_010[1] = source[1];
    object->vector_words_010[2] = source[2];
    object->vector_words_010[3] = source[3];

    if (object->count_1A0 > 0)
    {
        --object->count_1A0;
    }
    else if (object->secondary_count_1A4 > 0)
    {
        func_0030E140(reinterpret_cast<void*>(bleach::pc::ee_address(object->vector_words_034)));
        --object->secondary_count_1A4;
    }
    return 0;
}