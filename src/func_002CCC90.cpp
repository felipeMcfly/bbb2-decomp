// Provisional C++98 draft from the exported instruction listing.
#include "ee_integer_types.hpp"

extern "C" uint8_t* func_0013F470(void);
extern "C" void func_0013F5A0(const char*);
extern const char global_002CC9C0[];

extern "C" int32_t func_002CCC90(void* object)
{
    uint8_t* task_state = func_0013F470();
    *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(object) + 0x300) =
        *reinterpret_cast<uint16_t*>(task_state + 0x27A);
    func_0013F5A0(global_002CC9C0);
    return 1;
}