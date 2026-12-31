#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" int32_t func_0013F490();
extern "C" void* func_002462A0();
extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint64_t, uint32_t, uint32_t);
extern "C" void func_001241C8(void*);

extern "C" void func_0027E7E0(void* first, void* second, uint16_t size,
                               void* callback, uint16_t flags, uint64_t type)
{
    if ((type & 0xFFFF) == 0)
    {
        int32_t current = func_0013F490();
        if (current == 0x30B)
            type = 0x30B;
        else if (current == 0x30F)
            type = 0x30F;
        else
            type = func_002462A0() == 0 ? 0x304 : 0x30A;
    }

    uint32_t allocation_flags = ((type & 0xFFFF) == 0x30B) ? 0x4000 : 2;
    uint8_t* task = static_cast<uint8_t*>(func_0013F9F0(
        0x0027E440, 0xE0, 0x415, type, allocation_flags, 7));
    if (task == 0)
        return;

    *reinterpret_cast<ee_address_t*>(task + 0xC4) = bleach::pc::ee_address(first);
    *reinterpret_cast<ee_address_t*>(task + 0xC8) = bleach::pc::ee_address(second);
    *reinterpret_cast<uint16_t*>(task + 0xD4) = size;
    func_001241C8(task + 0x80);
    *reinterpret_cast<ee_address_t*>(task + 0xC0) = bleach::pc::ee_address(callback);
    *reinterpret_cast<uint16_t*>(task + 0xD6) = flags;
    task[0xD8] = static_cast<uint8_t>((task[0xD8] & 0xF9) | 4);
}
