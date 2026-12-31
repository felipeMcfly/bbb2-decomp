#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_001001F0();
extern "C" void func_002C0100(void);
extern "C" uint64_t func_00124C48(float, float, float, uint32_t);
extern "C" uint64_t func_00124100(...);
extern "C" uint64_t func_00123F20(...);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" uint64_t func_002D44D0(...);
extern "C" uint64_t func_001484A0(...);
extern "C" uint64_t func_00148480(...);
extern "C" uint32_t func_002915F0(float, int32_t, const void*, uint32_t, int32_t);
extern "C" void func_0013F4A0(uint32_t, uint32_t);

extern "C" void func_002B8F00(uint32_t address)
{
    volatile uint8_t* const bytes = reinterpret_cast<volatile uint8_t*>(address);
    volatile uint16_t* const halfwords = reinterpret_cast<volatile uint16_t*>(address);
    volatile uint32_t* const words = reinterpret_cast<volatile uint32_t*>(address);
    bytes[0xA70] &= 0xFE;
    bytes[0xA70] &= 0xFD;
    bytes[0xA70] &= 0xF7;
    if (words[0x498 / 4] != 0 && static_cast<int32_t>(func_001001F0()) % 10 == 0) {
        func_002C0100();
    }
    uint8_t flag = bytes[0xA74];
    if ((flag & 0x02) != 0) {
        bytes[0xA74] = static_cast<uint8_t>((flag & 0xFE) | 1);
        float transform[4];
        func_00124C48(0.0f, -10.0f, -10.0f, bleach::pc::ee_address(transform));
        func_00124100(transform, transform, words[0x290 / 4] + 0x10);
        func_00123F20(transform, transform, address + 0xF0);
        const uint32_t cue = words[0x498 / 4] == 0 ? 0x25 : 0x26;
        func_002D44D0(transform, words[0x2E0 / 4], cue, bytes[0x13], words[2], words[0x498 / 4] & 0xFF);
    }
    bytes[0xA74] &= 0xFD;
    const uint16_t action = halfwords[0x27A / 2];
    const uint32_t mode = (action - 0x1E) < 2 ? 0xFF : 0;
    func_001484A0(words[0x290 / 4], 9, mode);
    func_00148480(words[0x290 / 4], 9, mode);
    if (halfwords[0xAA0 / 2] != 0) {
        const float scale = 1.0f / static_cast<float>(halfwords[0xAA0 / 2]);
        func_00123FF0(scale, reinterpret_cast<void*>(static_cast<uintptr_t>(address + 0xA90)), reinterpret_cast<const void*>(static_cast<uintptr_t>(address + 0xA90)));
        words[0xA84 / 4] = static_cast<uint32_t>(func_002915F0(70.0f, 0x390, reinterpret_cast<const void*>(static_cast<uintptr_t>(address + 0xA90)), words[0xA84 / 4], 0x80));
        halfwords[0xAA0 / 2] = 0;
    }
    if (bytes[0xA80] != 0) {
        words[0xA7C / 4] = static_cast<uint32_t>(func_002915F0(70.0f, 0x391, reinterpret_cast<const void*>(static_cast<uintptr_t>(address + 0xF0)), words[0xA7C / 4], 0x80));
    }
    bytes[0xA80] = 0;
    if (halfwords[0x27A / 2] == 0x1F) func_0013F4A0(0x30E, 0xFFFF);
    if ((bytes[0x4C3] & 0x40) != 0) words[0xA78 / 4] = 0x32;
}
