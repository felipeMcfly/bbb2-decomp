#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_002597E0();
extern "C" int32_t func_002600F0(uint32_t, int32_t);
extern "C" int32_t func_00274D20(uint8_t*);
extern "C" int32_t func_00279500(uint32_t, sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" float func_00124200(sceVu0FVECTOR, const sceVu0FVECTOR);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
extern "C" float func_00122C80(const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123360(sceVu0FVECTOR, int32_t);
extern "C" void func_00124100(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" int32_t func_0025EE20(void*);

extern "C" int64_t func_00274170(uint32_t address)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(address);
    sceVu0FVECTOR output;
    sceVu0FVECTOR direction;
    sceVu0FVECTOR rotation;
    sceVu0FVECTOR axis;
    uint32_t scratch[4];
    uint8_t state;
    float length;
    int32_t result;

    result = func_002597E0();
    if (result != 0) return func_002600F0(address, 0x1A);
    if (bytes[0x48F] & 0x20) return func_002600F0(address, 0x201C);
    result = func_00274D20(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(address)));
    if (result != 0) return result;
    result = func_00279500(address, output, reinterpret_cast<float*>(scratch));
    if (result == 1 || result == 2) return func_002600F0(address, 3);
    if (bytes[0x239] != 0 && (bytes[0x4BB] & 0x20) == 0)
        func_00124200(reinterpret_cast<float*>(scratch), reinterpret_cast<float*>(bytes + 0x1C0));
    func_00124C48(direction, scratch[0], 0.0f, scratch[3]);
    length = func_00124200(direction, direction);
    if (length > 0.0001f) {
        if (func_00122C80(reinterpret_cast<float*>(bytes + 0x110), direction) < -0.985f) {
            func_00123360(axis, 0x71);
            func_00124100(direction, direction, axis);
        }
        *reinterpret_cast<float*>(bytes + 0x110) = (direction[0] - *reinterpret_cast<float*>(bytes + 0x110)) * 0.35f + *reinterpret_cast<float*>(bytes + 0x110);
        *reinterpret_cast<uint32_t*>(bytes + 0x114) = 0;
        *reinterpret_cast<float*>(bytes + 0x118) = (direction[2] - *reinterpret_cast<float*>(bytes + 0x118)) * 0.35f + *reinterpret_cast<float*>(bytes + 0x118);
        func_00124200(reinterpret_cast<float*>(bytes + 0x110), reinterpret_cast<float*>(bytes + 0x110));
    }
    state = bytes[0x27E];
    if (state == 0) {
        bytes[0x48C] &= 0xFE;
        bytes[0x484] = (bytes[0x484] & 0xEF) | 0x10;
        func_0025EE30(reinterpret_cast<void*>(address),1);
        ++bytes[0x27E];
    }
    func_0025EE20(reinterpret_cast<void*>(address));
    bytes[0x4BA] = (bytes[0x4BA] & 0xFE) | 1;
    bytes[0x4BF] = (bytes[0x4BF] & 0x7F) | 0x80;
    return 0;
}
