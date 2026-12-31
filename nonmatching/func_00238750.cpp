#include "ee_integer_types.hpp"

extern "C" {
void func_0013F530(void);
uint64_t func_00137D70(uint32_t);
void* func_00149BF0(void*, int32_t, int32_t);
void func_002FA1C0(uint64_t, uint64_t, void*, uint32_t, void*, void*, uint16_t, uint16_t);
uint64_t func_0030BA40(uint32_t, uint16_t);
int32_t func_0030B3B0(uint32_t, void*);
void func_00123408(float, void*);
void func_00123238(void*, uint32_t);
void func_00124090(void*, const void*, const void*);
void func_00124180(float, float, float, void*);
void func_00124C38(const void*, const void*);
void func_001460C0(void*);
void func_00147260(uint32_t);
void func_00146190(uint32_t);
}

extern "C" uint64_t func_00238750(void* object)
{
    unsigned char* const bytes = static_cast<unsigned char*>(object);
    if ((bytes[0x9F] & 0x80u) != 0) {
        func_0013F530();
        return 0;
    }
    if (*reinterpret_cast<uint16_t*>(bytes + 0x0C) == 0x1E && bytes[0x9E] < 2) {
        if (bytes[0x9E] == 1) {
            const uint64_t first = func_00137D70(0x20001);
            const uint64_t second = func_00137D70(0x20002);
            void* source_a = func_00149BF0(bytes + 0x58, 1, 2);
            void* source_b = func_00149BF0(bytes + 0x78, 1, 2);
            func_002FA1C0(first, second, bytes + 0x10, 0, source_a, source_b,
                          *reinterpret_cast<uint16_t*>(bytes + 0x54),
                          *reinterpret_cast<uint16_t*>(bytes + 0x56));
        }
        ++bytes[0x9E];
    }
    if ((bytes[0x9F] & 1u) != 0) {
        bytes[0x9F] &= 0xFE;
        func_0030BA40(*reinterpret_cast<uint32_t*>(bytes + 0x18), *reinterpret_cast<uint16_t*>(bytes + 0x9C));
    }
    if ((bytes[0x9F] & 0x40u) == 0)
        func_0030B3B0(*reinterpret_cast<uint32_t*>(bytes + 0x18), nullptr);

    unsigned char matrix[0x40];
    const uint32_t model = *reinterpret_cast<uint32_t*>(bytes + 0x14);
    func_00123408(*reinterpret_cast<float*>(bytes + 0x98), reinterpret_cast<void*>(model + 0x10));
    func_00123238(matrix, 0xE74);
    func_00124090(reinterpret_cast<void*>(model + 0x10), reinterpret_cast<void*>(model + 0x10), matrix);
    const uint32_t scale = *reinterpret_cast<uint32_t*>(bytes + 0x50);
    func_00124180(static_cast<float>(scale), static_cast<float>(scale), static_cast<float>(scale),
                  reinterpret_cast<void*>(model + 0x10));
    func_00124C38(reinterpret_cast<void*>(model + 0x10), bytes + 0x40);
    func_001460C0(reinterpret_cast<void*>(model));

    const uint16_t kind = *reinterpret_cast<uint16_t*>(bytes + 0x0C);
    if (kind == 6) {
        func_00147260(*reinterpret_cast<uint32_t*>(bytes + 0x28));
        uint32_t* from = static_cast<uint32_t*>(func_00149BF0(bytes + 0x10, 2, 0));
        uint32_t* to = static_cast<uint32_t*>(func_00149BF0(bytes + 0x24, 0, 0));
        for (int32_t i = 0; i < 8; ++i) { to[0] = from[0]; to[1] = from[1]; from += 2; to += 2; }
        func_00146190(*reinterpret_cast<uint32_t*>(bytes + 0x28));
    } else if (kind == 7) {
        uint32_t* from = static_cast<uint32_t*>(func_00149BF0(bytes + 0x10, 2, 0));
        uint32_t* to = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(bytes + 0x28) + 0x10);
        for (int32_t i = 0; i < 8; ++i) { to[0] = from[0]; to[1] = from[1]; from += 2; to += 2; }
        func_001460C0(reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(bytes + 0x28)));
    }
    return 0;
}
