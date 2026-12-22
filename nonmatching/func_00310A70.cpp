#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
#include "game_task_layouts.hpp"

extern "C" {
extern volatile uint8_t global_00340A74;
extern uint32_t global_00340A80;
// These EE addresses lie outside the signed GP-relative range.
extern uint8_t global_00339820[];
extern uint8_t global_00339910[];

void* func_00311670(void* command, const GameTaskObject* task);
void* func_00311560(void* command, const GameTaskObject* task);
void func_00124200(sceVu0FVECTOR out, const sceVu0FVECTOR in);
void func_00123FF0(float angle, sceVu0FVECTOR out, const sceVu0FVECTOR in);
void func_00123F20(sceVu0FVECTOR out, const sceVu0FVECTOR a, const sceVu0FVECTOR b);
void func_00123EF0(sceVu0FVECTOR out, const sceVu0FVECTOR a, const sceVu0FVECTOR b);
void func_00122B50(sceVu0FVECTOR out, const sceVu0FVECTOR a, const sceVu0FVECTOR b);
}

extern "C" uint16_t* func_00310A70(uint16_t* command, const GameTaskObject* task)
{
    uint16_t* packet;
    sceVu0FVECTOR local;
    sceVu0FVECTOR translated;
    sceVu0FVECTOR orientation;
    const uint8_t* task_bytes = reinterpret_cast<const uint8_t*>(task);

    if (global_00340A74 == 0) {
        command[0] = 0x000F;
        reinterpret_cast<uint8_t*>(command)[3] = 0x30;
        command[1] = 0;
        reinterpret_cast<uint32_t*>(command)[2] = BLEACH_EE_SYMBOL_ADDRESS(global_00339820, 0x00339820u);
        reinterpret_cast<uint32_t*>(command)[4] = 0x01000101;
        reinterpret_cast<uint32_t*>(command)[6] = 0;
        global_00340A74 = 1;
        command += 8;
    }
    packet = static_cast<uint16_t*>(func_00311560(func_00311670(command, task), task));
    packet[0] = 2;
    reinterpret_cast<uint8_t*>(packet)[3] = 0x10;
    packet[1] = 0;
    reinterpret_cast<uint32_t*>(packet)[2] = 0;
    reinterpret_cast<uint32_t*>(packet)[4] = 0x01000101;
    reinterpret_cast<uint32_t*>(packet)[6] = 0x6C018000;
    reinterpret_cast<float*>(packet)[8] = static_cast<float>(task_bytes[0x85]) / 128.0f;
    reinterpret_cast<float*>(packet)[10] = static_cast<float>(task_bytes[0x86]) / 128.0f;
    reinterpret_cast<float*>(packet)[12] = static_cast<float>(task_bytes[0x87]) / 128.0f;
    reinterpret_cast<float*>(packet)[14] = static_cast<float>(task_bytes[0x88]) / 128.0f;
    reinterpret_cast<uint32_t*>(packet)[0x10] = 0x1400002A;
    reinterpret_cast<uint32_t*>(packet)[0x12] = 0x62028000;
    reinterpret_cast<uint32_t*>(packet)[0x14] = 1;
    reinterpret_cast<uint32_t*>(packet)[0x16] = 0x14000026;
    packet[0x18] = 4;
    reinterpret_cast<uint8_t*>(packet)[0x33] = 0x10;
    packet[0x19] = 0;
    reinterpret_cast<uint32_t*>(packet)[0x1A] = 0;
    reinterpret_cast<uint32_t*>(packet)[0x1C] = 0x01000102;
    reinterpret_cast<uint32_t*>(packet)[0x1E] = 0x6C048001;

    func_00124200(local, *reinterpret_cast<const sceVu0FVECTOR*>(task_bytes + 0x10));
    func_00123FF0(*reinterpret_cast<const float*>(task_bytes + 0x4C), local, local);
    func_00123F20(local, local, reinterpret_cast<const float*>(task_bytes + 0x10));
    func_00123EF0(translated, reinterpret_cast<const float*>(task_bytes + 0), reinterpret_cast<const float*>(global_00340A80 + 0x30));
    func_00123EF0(orientation, local, reinterpret_cast<const float*>(global_00340A80 + 0x30));
    func_00122B50(translated, orientation, translated);
    func_00124200(translated, translated);
    func_00123FF0(*reinterpret_cast<const float*>(task_bytes + 0x3C), translated, translated);
    func_00123F20(reinterpret_cast<float*>(packet + 0x20), reinterpret_cast<const float*>(task_bytes), translated);
    func_00123EF0(reinterpret_cast<float*>(packet + 0x28), reinterpret_cast<const float*>(task_bytes), translated);
    func_00123F20(reinterpret_cast<float*>(packet + 0x30), local, translated);
    func_00123EF0(reinterpret_cast<float*>(packet + 0x38), local, translated);

    packet[0x40] = 6;
    reinterpret_cast<uint8_t*>(packet)[0x83] = 0x30;
    packet[0x41] = 0;
    reinterpret_cast<uint32_t*>(packet)[0x42] = BLEACH_EE_SYMBOL_ADDRESS(global_00339910, 0x00339910u);
    reinterpret_cast<uint32_t*>(packet)[0x44] = 0;
    reinterpret_cast<uint32_t*>(packet)[0x46] = 0;
    return packet + 0x48;
}
