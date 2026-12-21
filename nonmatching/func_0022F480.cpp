#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00124260(void* matrix);
extern "C" volatile uint32_t global_003402DC;
extern "C" volatile uint32_t global_003408F8;
extern "C" volatile uint32_t global_00388F70[4];

extern "C" void func_0022F480(const uint32_t* values,
                                uint32_t value_25C,
                                const sceVu0FVECTOR* optional_vector)
{
    uint8_t* const task = static_cast<uint8_t*>(
        func_0013F9F0(0x0022F280u, 0x2D0u, 0x220u, 0x204u, 0x1000u, 0u));
    if (task == 0) {
        return;
    }

    for (int32_t i = 0; i < 8; ++i) {
        reinterpret_cast<uint32_t*>(task)[i] = values[i];
    }
    *reinterpret_cast<uint32_t*>(task + 0x25C) = value_25C;
    if (optional_vector == 0) {
        func_00124260(task + 0x100);
        *reinterpret_cast<uint32_t*>(task + 0x2C4) = 0;
    } else {
        sceVu0FVECTOR* const destination = reinterpret_cast<sceVu0FVECTOR*>(task + 0x100);
        for (int32_t i = 0; i < 4; ++i) {
            (*destination)[i] = (*optional_vector)[i];
        }
        *reinterpret_cast<uint32_t*>(task + 0x264) = 1;
        *reinterpret_cast<uint32_t*>(task + 0x2C4) = 8;
    }

    ++global_003402DC;
    if (global_003402DC == 0) {
        global_003402DC = 1;
    }
    *reinterpret_cast<uint32_t*>(task + 0x268) = global_003402DC;
    const uint32_t slot = global_003408F8;
    global_00388F70[slot] = global_003402DC;
    *reinterpret_cast<uint32_t*>(task + 0x26C) = slot;
    global_003408F8 = slot + 1;
    if (global_003408F8 >= 4) {
        global_003408F8 = 0;
    }
}
