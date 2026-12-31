#include "game_task_layouts.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_0026D880(void*);
extern "C" uint32_t* func_00149BF0(void*, int32_t, int32_t);
extern "C" void* func_0016F170(int32_t, int32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_00123360(void*, uint32_t);
extern "C" void func_00124090(void*, void*, void*);

extern "C" void func_001E6280(GameTaskObject* task)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(task);
    if (func_0026D880(bytes + 0x7A0) != 0) {
        *reinterpret_cast<uint32_t*>(bytes + 0xA70) =
            reinterpret_cast<uintptr_t>(func_00149BF0(bytes + 0x780, 1, 0)) + 0x30;
        *reinterpret_cast<uint32_t*>(bytes + 0xA74) =
            reinterpret_cast<uintptr_t>(func_00149BF0(bytes + 0x780, 1, 1)) + 0x30;
        *reinterpret_cast<uint32_t*>(bytes + 0xA78) =
            reinterpret_cast<uintptr_t>(func_00149BF0(bytes + 0x7A0, 1, 0)) + 0x30;
        *reinterpret_cast<uint32_t*>(bytes + 0xA7C) =
            reinterpret_cast<uintptr_t>(func_00149BF0(bytes + 0x7A0, 1, 1)) + 0x30;
    }
    if (*reinterpret_cast<uint32_t*>(bytes + 0xA80) == 0 &&
        *reinterpret_cast<uint32_t*>(bytes + 0xA84) != task->value_27A)
        *reinterpret_cast<uint32_t*>(bytes + 0xA80) = 1;
    if (task->value_498 == 0) {
        *reinterpret_cast<uint32_t*>(bytes + 0xA88) = 0;
    } else {
        int32_t countdown = *reinterpret_cast<int32_t*>(bytes + 0xA88);
        if (countdown < 1) {
            if ((task->flags_4BC & 1) == 0 && (task->flags_244 & 0x800) == 0) {
                void* first = func_0016F170(0x2B00, 0);
                void* second = func_0016F170(0x2B00, 1);
                func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 0, nullptr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0xA90)), 0);
                first = func_0016F170(0x2B00, 0);
                second = func_0016F170(0x2B00, 1);
                func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 0, nullptr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0xAD0)), 0);
            }
            *reinterpret_cast<uint32_t*>(bytes + 0xA88) = 4;
        } else {
            *reinterpret_cast<int32_t*>(bytes + 0xA88) = countdown - 1;
        }
        uint32_t* source = func_00149BF0(bytes + 0x28C, 0, 0x15);
        uint32_t* target = reinterpret_cast<uint32_t*>(bytes + 0xA90);
        for (int32_t i = 0; i < 8; ++i) {
            target[i * 2] = source[i * 2];
            target[i * 2 + 1] = source[i * 2 + 1];
        }
        source = func_00149BF0(bytes + 0x28C, 0, 0x16);
        target = reinterpret_cast<uint32_t*>(bytes + 0xAD0);
        for (int32_t i = 0; i < 8; ++i) {
            target[i * 2] = source[i * 2];
            target[i * 2 + 1] = source[i * 2 + 1];
        }
        uint8_t temporary[64];
        func_00123360(temporary, 0x800);
        func_00124090(bytes + 0xAD0, temporary, bytes + 0xAD0);
    }
    if (task->flags_A70 & 0x80) *reinterpret_cast<uint32_t*>(bytes + 0xB6C) = 0x32;
}
