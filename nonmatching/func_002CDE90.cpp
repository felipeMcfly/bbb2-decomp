#include "ee_vu0_types.hpp"

extern "C" int func_0027C1A0(void*);
extern "C" void func_0013F530();
extern "C" void func_0013F470();
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" int32_t func_00149F30(void*, const void*, const void*, uint32_t, void*, uint32_t);
extern "C" float func_00123128(void*, const void*);
extern "C" void func_001241C8(void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" uint64_t func_0016F170(int, int);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027E7E0(uint64_t, uint64_t, int, const void*, int, int);
extern "C" void func_0027EC70(uint64_t, uint64_t, int, const void*, int, int);
extern "C" void func_00123918(void*, const void*, const void*);
extern "C" void func_00124180(float, float, float, const void*);
extern "C" void func_0027DC60(void*, const void*);
extern "C" void func_0027C730(void*, uint32_t, int);
extern "C" void func_0027C5C0(void*, const void*);
extern "C" uint32_t func_002915F0(float, int32_t, const void*, uint32_t, int32_t);
extern "C" void func_00124200(void*, const void*);
// These EE addresses lie outside the signed GP-relative range.
extern "C" float global_00333238[];

extern "C" int32_t func_002CDE90(uint8_t* object)
{
    uint8_t scratch[0x100];
    uint8_t hit[0x40];
    uint8_t transform[0x40];
    uint8_t pose[0x40];
    uint8_t matrix[0x40];
    int16_t* state = reinterpret_cast<int16_t*>(object + 0x2B0);
    float fade = 1.0f;
    if (func_0027C1A0(object + 0xE0) != 0) { func_0013F530(); return 0; }
    func_0013F470();
    auto& displacement = *reinterpret_cast<float*>(object + 0x260);
    displacement += 8.5f;
    func_00123FF0(displacement, scratch, object + 0x30);
    func_00123F20(object, object + 0x20, scratch);
    func_00123EF0(scratch, object, object + 0x20);
    int ok = func_00149F30(hit, object + 0x20, scratch, 0x880, nullptr, 1);
    if (!ok) state[2] = 0;
    else {
        for (int k=0;k<16;++k) object[k] = hit[k];
        *reinterpret_cast<float*>(object + 0x260) = func_00123128(object, object + 0x20);
        if ((state[0] & 0x20) == 0) state[2] = 0;
        else {
            if ((state[2] & 1) == 0) {
                func_001241C8(transform); func_00124C38(transform, hit);
                func_0027EC40(func_0016F170(0x2700,0), func_0016F170(0x2700,1), 2, transform, 0, 0);
            }
            ++state[2];
        }
    }
    if (object[0x2B6] != 1) {
        if (object[0x2B6] != 0 || *reinterpret_cast<uint16_t*>(object + 0x2B0) < 0x11) goto update;
        object[0x2B6] = 1;
    }
    if (*reinterpret_cast<uint16_t*>(object + 0x2B2) > 9) { func_0013F530(); return 0; }
    if (*reinterpret_cast<uint16_t*>(object + 0x2B2) > 7) object[0x2B7] = (object[0x2B7] & 0xFD) | 2;
    { uint16_t n = *reinterpret_cast<uint16_t*>(object + 0x2B2); ++*reinterpret_cast<uint16_t*>(object + 0x2B2); fade = 1.0f - static_cast<float>(n) / 10.0f; }
update:
    func_00123918(scratch, object + 0x20, object);
    if ((object[0x2B7] & 0x80) == 0) {
        func_001241C8(object + 0x270); func_00124C38(object + 0x270, object);
        if ((*reinterpret_cast<uint16_t*>(object + 0x2B0) % 6) == 0) {
            func_0027E7E0(func_0016F170(0x2700,0),func_0016F170(0x2700,1),0,object+0x270,0,0);
            func_00124C38(scratch, object+0x20);
            func_0027EC70(func_0016F170(0x2700,0),func_0016F170(0x2700,1),1,scratch,0,0);
        }
    }
    float z = func_00123128(object+0x20, object);
    func_00124180(fade, fade, -(z/200.0f), scratch);
    func_00124C38(scratch, object+0x20);
    func_0027DC60(object+0x60, scratch);
    func_0027C730(object+0xE0, 0x333220, 1);
    func_0027C5C0(object+0xE0, scratch);
    *reinterpret_cast<uint32_t*>(object+0x50) = func_002915F0(70.0f, 0x5E8, object+0x20, *reinterpret_cast<uint32_t*>(object+0x50), 0x80);
    auto* output = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(
        *reinterpret_cast<const uint32_t*>(object + 0x108)));
    func_00123EF0(pose, output, object + 0x118);
    func_00124200(pose, pose);
    func_00123FF0(global_00333238[0] * -(z / 200.0f), output + 0x10, pose);
    ++*reinterpret_cast<uint16_t*>(object+0x2B0);
    return 0;
}
