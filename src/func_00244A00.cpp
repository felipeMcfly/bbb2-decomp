// Provisional C++98 reconstruction from the exported instruction listing.
// The FUNCTION extent includes the final return delay slot; it is not a match claim.
#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_00244860(void);
extern "C" void func_0013EEB0(uint32_t address);

extern "C" uint64_t func_00244A00(void)
{
    func_0013EEB0(BLEACH_EE_SYMBOL_ADDRESS(&func_00244860, 0x00244860u));
    return 0;
}
