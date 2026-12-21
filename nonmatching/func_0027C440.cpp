#include "ee_integer_types.hpp"

struct Func0027C440Object
{
    uint8_t unknown_000_0EF[0xF0];
    uint32_t records_F0;
    uint8_t count_F4;
};

extern "C" void func_00124100(void* destination, const void* source,
                               const void* value);

extern "C" void func_0027C440(Func0027C440Object* object,
                               const void* value)
{
    uint32_t index;
    uint8_t* records;
    uint8_t* record;

    records = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(object->records_F0));
    for (index = 0; index < object->count_F4; ++index)
    {
        record = records + index * 0x20;
        func_00124100(record, record, value);
    }
}