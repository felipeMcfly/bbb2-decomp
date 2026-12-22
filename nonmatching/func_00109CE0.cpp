#include "ee_integer_types.hpp"

extern "C" uint32_t func_001095C0(uint32_t bytes);
extern "C" uint32_t func_0011A2D0(void);
extern "C" uint32_t read_ee_status(void);
extern "C" void disable_ee_interrupts(void);
extern "C" void enable_ee_interrupts(void);
extern "C" void ee_sync(uint32_t type);

extern "C" uint32_t func_00109CE0(uint32_t bytes)
{
    uint32_t saved_interrupt_state = read_ee_status() & 0x10000u;
    uint32_t current;
    uint32_t next;
    uint32_t heap_end;

    while ((read_ee_status() & 0x10000u) != 0) {
        disable_ee_interrupts();
        ee_sync(0x10u);
    }
    current = *reinterpret_cast<uint32_t*>(0x0031BB54u);
    next = current + bytes;
    heap_end = func_001095C0(bytes);
    if (heap_end < next) {
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(func_0011A2D0())) = 0xCu;
        if (saved_interrupt_state != 0) {
            enable_ee_interrupts();
        }
        next = current;
        current = 0xFFFFFFFFu;
    } else if (saved_interrupt_state != 0) {
        enable_ee_interrupts();
    }
    *reinterpret_cast<uint32_t*>(0x0031BB54u) = next;
    return current;
}
