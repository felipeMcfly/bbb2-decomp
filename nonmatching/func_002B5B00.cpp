#include "game_task_layouts.hpp"

extern "C" void* func_0016F170(int32_t size, int32_t mode);
extern "C" uint8_t* func_00149BF0(void* output, int32_t value, int32_t size);
extern "C" void func_0027E7E0(void* first, void* second, int32_t kind,
                                uint8_t* resource, int32_t flags, int32_t priority);
extern "C" void func_002498E0(uint32_t owner, uint8_t* resource);

extern "C" void func_002B5B00(GameTaskObject* task);

extern "C" void func_002B5B00(GameTaskObject* task)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(task);
    if (task->value_498 != 0u)
        task->flags_484 = static_cast<uint8_t>((task->flags_484 & 0x7Fu) | 0x80u);

    if ((bytes[0xB04] & 0x80u) != 0u)
    {
        void* const first = func_0016F170(0x2600, 0);
        void* const second = func_0016F170(0x2600, 1);
        uint8_t* const resource = func_00149BF0(bytes + 0x28C, 0, 4);
        func_0027E7E0(first, second, 5, resource, 0, 0);
        bytes[0xB04] = static_cast<uint8_t>(bytes[0xB04] & 0xFDu);
    }

    if (static_cast<uint16_t>(task->value_27A - 0x14u) < 2u)
    {
        uint8_t* const resource = func_00149BF0(bytes + 0x28C, 0, 8);
        func_002498E0(task->value_008, resource + 0x30);
    }
}
