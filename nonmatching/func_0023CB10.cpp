// Provisional C++98 draft from the exported instruction listing.
// Extent includes the return delay slot; it remains export-derived.
#include "ee_integer_types.hpp"

extern "C" bool func_0020EB20(void);
extern "C" void func_00127BE0(uint32_t value);
extern "C" void func_00131B10(uint32_t value);
extern "C" void func_00132670(uint32_t first, uint32_t second);
extern "C" void func_0013ED80(void);
extern "C" void func_0013EEB0(const char* message);

extern "C" uint32_t func_0023CB10(void)
{
    if (func_0020EB20()) {
        func_00127BE0(0);
        func_00131B10(4);
        func_00132670(0, 4);
        func_0013ED80();
        func_0013EEB0(reinterpret_cast<const char*>(0x0023C9C0u));
    }
    return 0;
}
