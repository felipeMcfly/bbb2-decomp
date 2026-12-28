#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
extern "C" void func_0025B750(void*, float, const sceVu0FVECTOR*);
extern "C" void func_002A70E0(void*);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" int32_t func_0026A240(void*, uint32_t);
extern "C" void func_002589A0(void*, int32_t, int32_t);
extern "C" int32_t func_002600F0(void*, uint32_t);

extern "C" int32_t func_00262D90(GameTaskObject* task)
{
    unsigned char* bytes = reinterpret_cast<unsigned char*>(task);
    if (task->state_27E != 1) {
        if (task->state_27E != 0) {
            *reinterpret_cast<uint8_t*>(bytes + 0x4B9) =
                static_cast<uint8_t>((*reinterpret_cast<uint8_t*>(bytes + 0x4B9) & 0xFB) | 4);
            return 0;
        }
        sceVu0FVECTOR initial;
        func_00124C48(initial, 0.0f, -10.0f, 0.0f);
        func_0025B750(task, 10.0f,
                     reinterpret_cast<const sceVu0FVECTOR*>(initial));
        *reinterpret_cast<uint32_t*>(bytes + 0xA50) = 0;
        if ((*reinterpret_cast<uint8_t*>(bytes + 0x497) & 4) != 0) {
            func_002A70E0(bytes + 0xA50);
        }
        func_0025EE30(task, 0x200E);
        task->value_A48 = 0;
        task->value_A4C = 0x1000;
        ++task->state_27E;
    }

    *reinterpret_cast<uint8_t*>(bytes + 0x4BC) =
        static_cast<uint8_t>((*reinterpret_cast<uint8_t*>(bytes + 0x4BC) & 0xFE) | 1);
    *reinterpret_cast<uint8_t*>(bytes + 0x4BC) =
        static_cast<uint8_t>((*reinterpret_cast<uint8_t*>(bytes + 0x4BC) & 0xF7) | 8);
    if (func_0026A240(task, 300) != 0) {
        func_002589A0(task, 0, 0);
        return func_002600F0(task, 0x200E);
    }
    *reinterpret_cast<uint8_t*>(bytes + 0x4B9) =
        static_cast<uint8_t>((*reinterpret_cast<uint8_t*>(bytes + 0x4B9) & 0xFB) | 4);
    return 0;
}
