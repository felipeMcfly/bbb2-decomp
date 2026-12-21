#include "ee_vu0_types.hpp"

struct GameLeafRecord1EFC40
{
    uint8_t unknown_000_007[8];
    int32_t unknown_008;
    uint8_t unknown_00C_00F[4];
    uint32_t unknown_010;
};

extern "C" int32_t func_001319B0(void);
extern "C" uint32_t func_00249490(void);
extern "C" uint32_t func_0013F5A0(const void* address);
extern "C" uint32_t func_0013F5B0(const void* address, uint32_t size);
extern "C" uint32_t func_0013F590(const void* address);
extern "C" uint32_t func_0013F570(const void* address);

extern "C" int32_t func_001EFC40(GameLeafRecord1EFC40* record)
{
    int32_t time_value;
    uint32_t attribute_value;

    time_value = func_001319B0();
    record->unknown_008 = time_value % 0x78 + 0x1E;
    attribute_value = func_00249490();
    record->unknown_010 = attribute_value & 0xFFu;

    func_0013F5A0(reinterpret_cast<const void*>(0x001EF860u));
    func_0013F5B0(reinterpret_cast<const void*>(0x001EF850u), 0x450u);
    func_0013F590(reinterpret_cast<const void*>(0x001EF840u));
    func_0013F570(reinterpret_cast<const void*>(0x001EF830u));
    return 1;
}
