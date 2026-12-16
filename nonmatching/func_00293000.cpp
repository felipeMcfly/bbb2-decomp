// Provisional C++98 reconstruction from the exported INS listing.
#include "ee_integer_types.hpp"

struct GameObject93000
{
    uint8_t unknown_00_3F[0x40];
    uint32_t value_40;
    uint8_t unknown_44_250[0x20D];
    uint8_t flags_251;
};

extern "C" GameObject93000* func_00293050(void);

extern "C" void func_00293000(uint32_t incoming_value)
{
    GameObject93000* object = func_00293050();
    if (object != 0)
    {
        object->flags_251 = 1;
        object->value_40 = incoming_value; // Captured from t1 at entry in the INS listing.
    }
}
