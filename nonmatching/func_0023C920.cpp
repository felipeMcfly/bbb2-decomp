// Provisional C++98 draft from the exported instruction listing.
// Extent includes the return delay slot; it remains export-derived.
#include "ee_leaf_types.hpp"

extern "C" bool func_002E0A60(void);
extern "C" void func_0013EEB0(const char* message);

extern "C" uint32_t func_0023C920(GameContextState* state)
{
    if (!func_002E0A60()) {
        state->value_126 = 0;
        if (state->value_124 == 0) {
            func_0013EEB0(reinterpret_cast<const char*>(0x0023C7C0u));
        } else {
            func_0013EEB0(reinterpret_cast<const char*>(0x0023C870u));
        }
    }
    return 0;
}
