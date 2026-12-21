#include "ee_vu0_types.hpp"

#include "ee_leaf_types.hpp"

extern "C" void func_0023CBE0(GameContextState*);
extern "C" void func_0012CA80(void);
extern "C" int32_t func_00132C10(int32_t);

extern "C" uint32_t func_0023C6B0(GameContextState* object)
{
    uint8_t flags;
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);

    func_0023CBE0(object);
    flags = bytes[0x138];
    if ((flags & 1u) != 0) {
        flags = static_cast<uint8_t>((flags & 0xFEu) |
                                     (func_00132C10(0) & 1));
        bytes[0x138] = flags;
        func_00132C10(1);
    }
    func_0012CA80();
    return 0;
}
