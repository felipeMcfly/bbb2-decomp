#include <bit>

#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_leaf_types.hpp"

extern "C" {
void func_0013F530(void);
uint64_t func_0027C1A0(void*);
uint64_t func_0027C160(void*);
uint64_t func_0027C120(void*);
void func_002AB640(void*, uint32_t, uint32_t, uint32_t, uint32_t);
void func_00123FF0(float, void*, const void*);
void func_00123F20(void*, const void*, const void*);
#ifndef _WIN64
void func_00124C48(float, float, float, void*);
#endif
void func_00123918(void*, const void*, const void*);
void func_00124C38(const void*, const void*);
void func_001241C8(void*);
uint32_t func_002915F0(float, int32_t, const void*, uint32_t, int32_t);
void func_0027C680(void*, uint32_t, uint32_t);
void func_00124180(float, float, float, void*);
void func_0027DC60(void*, void*);
}

extern "C" uint64_t func_002AAED0(void* object)
{
    unsigned char* const bytes = static_cast<unsigned char*>(object);
    if (bytes[0x325] != 0) { func_0013F530(); return 0; }
    EeVector128* const vectors = reinterpret_cast<EeVector128*>(object);
    vectors[2] = vectors[1];
    if (func_0027C1A0(vectors + 0x68) != 0) { func_0013F530(); return 0; }
    const int8_t phase = *reinterpret_cast<int8_t*>(bytes + 0x324);
    if (phase == 2) {
        if (func_0027C160(vectors + 0x68) != 0 || func_0027C120(vectors + 0x68) != 0) {
            func_002AB640(vectors + 1, reinterpret_cast<uint32_t*>(object)[0x20], 0x17,
                         reinterpret_cast<uint32_t*>(object)[0x23], reinterpret_cast<uint32_t*>(object)[0x25]);
            func_0013F530();
            return 0;
        }
        float transform[16];
        func_00123FF0(std::bit_cast<float>(static_cast<uint32_t>(reinterpret_cast<uint32_t*>(object)[0x24])), transform, vectors + 3);
        func_00123F20(vectors + 1, vectors + 1, transform);
        float identity[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        func_00124C48(0.0f, 0.0f, 0.0f, identity);
        func_00123918(vectors + 4, identity, vectors + 3);
        func_00124C38(vectors + 4, vectors + 1);
        ++*reinterpret_cast<int16_t*>(bytes + 0x328);
    } else if (phase == 1) {
        func_00123F20(vectors + 1, bytes, bytes + 4);
        func_001241C8(vectors + 4);
        func_00124C38(vectors + 4, vectors + 1);
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t*>(object)[0xCB]) != 1) {
            func_0027C680(vectors + 0x68, reinterpret_cast<uint32_t*>(object)[0x20], reinterpret_cast<uint32_t*>(object)[0x22]);
            bytes[0x327] = 1;
            *reinterpret_cast<uint16_t*>(bytes + 0x328) = 0;
            ++*reinterpret_cast<int8_t*>(bytes + 0x324);
        }
    } else if (phase == 0) {
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t*>(object)[0xCB]) != 1) {
            ++*reinterpret_cast<int8_t*>(bytes + 0x324);
            func_00123F20(vectors + 1, bytes, bytes + 4);
            func_001241C8(vectors + 4);
            func_00124C38(vectors + 4, vectors + 1);
            if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t*>(object)[0xCB]) != 1) {
                func_0027C680(vectors + 0x68, reinterpret_cast<uint32_t*>(object)[0x20], reinterpret_cast<uint32_t*>(object)[0x22]);
                bytes[0x327] = 1;
                *reinterpret_cast<uint16_t*>(bytes + 0x328) = 0;
                ++*reinterpret_cast<int8_t*>(bytes + 0x324);
            }
        } else {
            func_00123F20(vectors + 1, bytes, bytes + 4);
            const uint32_t result = func_002915F0(70.0f, 0x122, vectors + 1, reinterpret_cast<uint32_t*>(object)[200], 0x80);
            reinterpret_cast<uint32_t*>(object)[200] = result;
            const uint16_t timer = *reinterpret_cast<uint16_t*>(bytes + 0x328);
            *reinterpret_cast<uint16_t*>(bytes + 0x328) = static_cast<uint16_t>(timer + 1);
            if (timer > 0x59) {
                ++*reinterpret_cast<int8_t*>(bytes + 0x324);
            } else {
                func_001241C8(vectors + 4);
                func_00124C38(vectors + 4, vectors + 1);
                const float alpha = static_cast<float>(*reinterpret_cast<uint16_t*>(bytes + 0x328)) / 90.0f;
                func_00124180(alpha, alpha, alpha, vectors + 4);
            }
        }
    }
    func_0027DC60(bytes + (bytes[0x327] == 0 ? 0xA0 : 0x120), vectors + 4);
    return 0;
}
