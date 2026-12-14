#include "ee_leaf_types.hpp"

extern "C" int32_t func_00246280(void);
extern "C" int32_t func_0024A040(void);
extern "C" uint8_t func_001A12D0(void);
extern "C" void* func_001618C0(uint8_t);
extern "C" int32_t func_00313850(void*);
extern "C" void* func_00313820(void*, int32_t);
extern "C" uint32_t func_00161930(void);
extern "C" uint32_t func_00161940(void);
extern "C" uint32_t func_00161950(void);
extern "C" uint32_t func_00161960(void);
extern "C" uint32_t func_00161970(void);

extern "C" void func_00286060(void* object, uint32_t field, uint32_t* value_out,
                               uint32_t* extra_out)
{
    if ((field & 0x10u) == 0)
    {
        *value_out = field;
        *extra_out = *reinterpret_cast<uint32_t*>(static_cast<unsigned char*>(object) + 0x864);
        return;
    }

    unsigned char* bytes = static_cast<unsigned char*>(object);
    uint16_t index = bytes[0x14];
    int16_t base = *reinterpret_cast<int16_t*>(bytes + 0x0C);
    int32_t mode = func_00246280();
    if (mode == 3 && func_0024A040() != 6 && bytes[0x12] == 1 &&
        func_0024A040() != 5)
    {
        base = 0;
        index = 1;
    }

    uint8_t selector = bytes[0x12];
    uint8_t flags = bytes[0x9B2];
    mode = func_00246280();
    uint8_t table_kind;
    if (mode == 4)
    {
        table_kind = 2;
    }
    else if ((mode == 0 || mode == 1) && selector == 0 && (flags & 1u) != 0)
    {
        table_kind = func_001A12D0() == 2 ? 2 : 1;
    }
    else
    {
        table_kind = func_001A12D0();
    }

    void* table = func_001618C0(table_kind);
    int32_t count = func_00313850(table);
    void* record = 0;
    for (int32_t i = 0; i < count; ++i)
    {
        void* candidate = func_00313820(table, i);
        if (*reinterpret_cast<int16_t*>(candidate) == base + index)
        {
            record = candidate;
            break;
        }
    }
    if (record == 0)
        return;

    unsigned char* entry = static_cast<unsigned char*>(record);
    if (field == 0x10)
    {
        *value_out = *reinterpret_cast<uint16_t*>(entry + 2);
        *extra_out = func_00161970();
    }
    else if (field == 0x14)
    {
        *value_out = *reinterpret_cast<uint16_t*>(entry + 10);
        *extra_out = func_00161930();
    }
    else if (field == 0x13)
    {
        *value_out = *reinterpret_cast<uint16_t*>(entry + 8);
        *extra_out = func_00161940();
    }
    else if (field == 0x12)
    {
        *value_out = *reinterpret_cast<uint16_t*>(entry + 6);
        *extra_out = func_00161950();
    }
    else if (field == 0x11)
    {
        *value_out = *reinterpret_cast<uint16_t*>(entry + 4);
        *extra_out = func_00161960();
    }
    else
    {
        *value_out = *reinterpret_cast<uint16_t*>(entry + 2);
        *extra_out = func_00161970();
    }
}
