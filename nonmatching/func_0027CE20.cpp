#include "ee_leaf_types.hpp"

extern "C" uint32_t func_0030c0d0(void*);
extern "C" void func_00123408(uint32_t, EeVector128*);
extern "C" void func_00124c38(EeVector128*, void*);
extern "C" uint32_t func_0016f170(uint32_t, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027ddd0(void*, uint32_t, uint32_t, uint32_t, EeVector128*);
extern "C" void func_0027da40(void*, uint32_t);
extern "C" void func_0027da00(void*, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027c990(void*, void*, void*, uint32_t);
extern "C" void func_0027c980(void*, const void*, uint32_t);
extern "C" void func_0027c8b0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027c720(void*, uint32_t, uint32_t);
extern "C" void func_0027c6f0(void*, uint32_t);
extern "C" uint8_t* func_0030c270(uint32_t, uint32_t);
extern "C" void func_0027c4d0(void*, uint32_t, uint8_t, const void*, uint32_t);
extern "C" void* func_002cb350(uint32_t);
extern "C" void func_0013f5a0(const void*);
extern "C" void func_0013f5b0(const void*, uint32_t);
extern "C" void func_0013f590(const void*);
extern "C" void func_0013f570(const void*);
extern "C" const uint8_t global_0032F620[];
extern "C" const uint8_t global_0032F680[];
extern "C" const uint8_t global_0032F650[];
extern "C" const uint8_t global_0032F6E0[];
extern "C" const uint8_t global_0032F600[];
extern "C" const uint8_t global_0027CC10[];
extern "C" const uint8_t global_0027CA60[];
extern "C" const uint8_t global_0027CA30[];
extern "C" const uint8_t global_0027C9F0[];

extern "C" int func_0027CE20(uint32_t* self)
{
    EeVector128 scratch;
    const uint8_t* color_a;
    const uint8_t* color_b;
    uint32_t actor;
    uint32_t texture;
    uint32_t texture2;
    uint8_t* table;
    void* effect;

    func_00123408(func_0030c0d0(self + 12), &scratch);
    func_00124c38(&scratch, self + 4);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x2D9) == 0) {
        actor = func_0016f170(0, 2);
        color_b = global_0032F620;
        color_a = global_0032F680;
    } else {
        actor = func_0016f170(0, 6);
        color_b = global_0032F650;
        color_a = global_0032F6E0;
    }
    func_00291940(70.0f, 0x8E, self + 4, 0, 0x80);
    texture = func_0016f170(0, 1);
    func_0027ddd0(self + 0x14, actor, texture, 0, &scratch);
    func_0027da40(self + 0x14, 1);
    texture = func_0016f170(0, 0);
    texture2 = func_0016f170(0, 1);
    func_0027da00(self + 0x14, 0, texture, texture2);
    func_0027c990(self + 0x54, self + 4, self + 8, 300);
    func_0027c980(self + 0x54, global_0032F600, 1);
    func_0027c8b0(self + 0x54, self[0x12], color_b, 1, 0);
    func_0027c720(self + 0x54, self[0x10], self[0x11]);
    func_0027c6f0(self + 0x54, self[0]);
    table = func_0030c270(self[0x10], self[0x11]);
    func_0027c4d0(self + 0x54, self[0x12], table[0x1A], color_a, 3);
    effect = func_002cb350(self[0]);
    if (effect != 0 &&
        (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(effect) + 0x4C4) & 1) != 0) {
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x19E) = 1;
    }
    texture = func_0016f170(0, 5);
    texture2 = func_0016f170(0, 1);
    func_0027ddd0(self + 0x34, texture, texture2, 0, &scratch);
    func_0013f5a0(global_0027CC10);
    func_0013f5b0(global_0027CA60, 0x450);
    func_0013f590(global_0027CA30);
    func_0013f570(global_0027C9F0);
    return 1;
}
