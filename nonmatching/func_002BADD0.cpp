#include "game_leaf_record_2b.hpp"

extern "C" uint32_t func_0013F470();
extern "C" uint32_t func_002B8E40(uint32_t);
extern "C" void func_001241C8(void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_002BB2A0(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_002B8E90(uint32_t);
extern "C" void func_0013F530();

// Source listing ends at 0x002BAF47; inclusive end 0x002BAF47 is provisional.
extern "C" uint32_t func_002BADD0(uint32_t* words)
{
    uint8_t* b = reinterpret_cast<uint8_t*>(words);
    uint32_t context = func_0013F470();
    uint8_t state = b[0x12];
    if (state == 1u) {
        if (b[0x13] == 0u) func_0013F530();
        return 0u;
    }
    if (state != 0u) return 0u;
    int16_t counter = *reinterpret_cast<int16_t*>(b + 0x10);
    if ((static_cast<uint16_t>(counter) & 1u) == 0u) {
        if (func_002B8E40(context) == 0u) {
            uint8_t scratch[64];
            func_001241C8(scratch);
            func_00124C38(scratch, reinterpret_cast<const void*>(static_cast<uintptr_t>(context) + 0xF0u));
            void* first = func_0016F170(0x3000u, 0u);
            void* second = func_0016F170(0x3000u, 1u);
            func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 0u, scratch, 0u, 0u);
        } else if (b[0x13] != 0u) {
            func_002BB2A0(words + 8, 0, context + 0xF0u, words[0], words[1], words[2], words[3]);
        } else {
            func_002BB2A0(0, words + 8, context + 0xF0u, words[0], words[1], words[2], words[3]);
        }
    }
    *reinterpret_cast<int16_t*>(b + 0x10) = static_cast<int16_t>(counter + 1);
    if (func_002B8E90(context) == 0u) b[0x12] = static_cast<uint8_t>(b[0x12] + 1u);
    if (b[0x13] == 0u && b[0x12] == 1u) func_0013F530();
    return 0u;
}
