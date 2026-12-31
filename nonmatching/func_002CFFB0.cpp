#include "ee_integer_types.hpp"

extern "C" void* func_0013F470(void);
extern "C" void func_001483B0(uint32_t, uint32_t);
extern "C" void func_00148390(uint32_t);
extern "C" void* func_00302EB0(uint32_t, int16_t);
extern "C" void func_00303150(void*);

extern "C" uint32_t func_002CFFB0(void* callback_data)
{
    uint8_t* const data = static_cast<uint8_t*>(callback_data);
    uint8_t* const object = static_cast<uint8_t*>(func_0013F470());
    data[0x0F] = static_cast<uint8_t>(data[0x0F] & 0xFEu);
    if ((object[0x4BC] & 1u) != 0u) {
        data[0x0F] = static_cast<uint8_t>(data[0x0F] | 1u);
    }

    const uint32_t child_owner_word = *reinterpret_cast<uint32_t*>(data + 4);
    uint8_t* const child_owner = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(child_owner_word));
    uint8_t* const render_state = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(object + 0x290)));
    if ((*reinterpret_cast<uint32_t*>(render_state) & 0x20u) != 0u) {
        const uint32_t first_word = *reinterpret_cast<uint32_t*>(child_owner + 4);
        uint8_t* const first = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(first_word));
        if (first != 0) {
            func_001483B0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), *reinterpret_cast<uint32_t*>(render_state + 0xF0));
        }
        const uint32_t second_word = *reinterpret_cast<uint32_t*>(child_owner + 0x18);
        uint8_t* const second = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(second_word));
        if (second != 0) {
            func_001483B0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), *reinterpret_cast<uint32_t*>(render_state + 0xF0));
        }
    } else {
        const uint32_t first_word = *reinterpret_cast<uint32_t*>(child_owner + 4);
        uint8_t* const first = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(first_word));
        if (first != 0) {
            func_00148390(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)));
        }
        const uint32_t second_word = *reinterpret_cast<uint32_t*>(child_owner + 0x18);
        uint8_t* const second = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(second_word));
        if (second != 0) {
            func_00148390(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)));
        }
    }

    if ((object[0x4C4] & 1u) != 0u) {
        void* const item = func_00302EB0(*reinterpret_cast<uint32_t*>(data + 8),
                                         *reinterpret_cast<int16_t*>(data + 0x0C));
        if (item != 0 && *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(item) + 0x2E) != 0u) {
            data[0x0F] = static_cast<uint8_t>(data[0x0F] | 1u);
        }
    }
    func_00303150(reinterpret_cast<void*>(static_cast<uintptr_t>(
        *reinterpret_cast<uint32_t*>(data + 4))));
    return 0u;
}
