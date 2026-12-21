// Provisional C++98 draft from the exported instruction listing.
// Extent includes the return delay slot; it remains export-derived.
#include "ee_leaf_types.hpp"

extern "C" int32_t func_0013EBE0(void);
extern "C" int32_t func_00131AD0(void);
extern "C" int32_t func_001326D0(void);
extern "C" void func_0015A950(void);
extern "C" uint32_t func_00247FF0(void);
extern "C" void func_0015AB00(uint32_t value);
extern "C" void func_001C7F40(uint32_t value);
extern "C" void func_0013EEB0(const char* message);

extern "C" uint32_t func_0023C9C0(GameContextState* state)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(state);

    if (func_0013EBE0() != 0 ||
        func_00131AD0() == 0 ||
        func_001326D0() != 0) {
        return 0;
    }

    if ((bytes[0x12F] & 0x80) != 0) {
        bytes[0x284] = 0;
        func_0015A950();
        func_0015AB00(func_00247FF0());
        func_001C7F40(func_00247FF0());
        func_0013EEB0(reinterpret_cast<const char*>(0x0023C8B0u));
        return 0;
    }

    func_0015A950();
    func_0015AB00(func_00247FF0());
    func_001C7F40(func_00247FF0());
    if ((state->flags_12D & 0x40) != 0) {
        state->value_124 = 0;
        state->value_126 = 0;
    }
    if (state->value_126 == 0) {
        if (state->value_124 == 0) {
            func_0013EEB0(reinterpret_cast<const char*>(0x0023C7C0u));
        } else {
            func_0013EEB0(reinterpret_cast<const char*>(0x0023C870u));
        }
    } else {
        func_0013EEB0(reinterpret_cast<const char*>(0x0023C980u));
    }
    return 0;
}
