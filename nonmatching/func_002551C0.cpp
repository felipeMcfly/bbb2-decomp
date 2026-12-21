#include "ee_integer_types.hpp"

extern "C" int32_t func_002767B0(void);
extern "C" int32_t func_002552F0(void*, uint32_t);
extern "C" int32_t func_00275320(void*);
extern "C" void func_00259710(void*);
extern "C" void func_0025CD40(void*);

extern "C" void func_002551C0(void* object, int32_t skip_update)
{
    unsigned char* bytes = static_cast<unsigned char*>(object);
    if (func_002767B0() != 0) {
        func_002552F0(object, 0);
        return;
    }

    if ((*reinterpret_cast<uint8_t*>(bytes + 0x491) & 4) != 0 &&
        func_00275320(object) != 0) {
        *reinterpret_cast<uint8_t*>(bytes + 0x239) = 0x1E;
        if (skip_update == 0) {
            func_00259710(object);
        }
        if (func_002552F0(object, *reinterpret_cast<uint8_t*>(bytes + 0x28A)) != 0) {
            return;
        }
    }

    uint8_t mode = *reinterpret_cast<uint8_t*>(bytes + 0x28A);
    if (mode == 2 || mode == 1) {
        if (func_002552F0(object, mode) != 0) {
            return;
        }
    }
    func_0025CD40(object);

    if (mode == 0) {
        func_002552F0(object, 0);
    } else {
        *reinterpret_cast<uint8_t*>(bytes + 0x239) = 0x1E;
        if (skip_update == 0) {
            func_00259710(object);
        }
        func_002552F0(object, mode);
    }
}
