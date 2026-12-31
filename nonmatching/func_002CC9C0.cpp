#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"

extern "C" GameTaskObject* func_0013F470();
extern "C" void func_0013F530();
extern "C" uint32_t func_002C1130(GameTaskObject*);
extern "C" uint32_t func_0025CEA0(const void*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" void func_001240D0(void*, const void*, const void*);
extern "C" int32_t func_0014A370(float, void*, const void*, uint32_t, uint32_t);
extern "C" uint32_t func_001C8170(void*, void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123238(void*, uint32_t);
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" float func_0030C0D0(const void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124090(void*, const void*, const void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_001241C8(void*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

struct Object2CC9C0 {
    sceVu0FVECTOR position;
    uint8_t unknown_010_073[0x64];
    uint16_t update_count;
    uint8_t unknown_076_2FF[0x28A];
    uint16_t actor_kind;
    uint8_t flags_302;
};

extern "C" uint32_t func_002CC9C0(Object2CC9C0* object) {
    GameTaskObject* task = func_0013F470();
    if (object->actor_kind != task->value_27A) {
        func_0013F530();
        return 0;
    }
    if (func_002C1130(task) != 0) return 0;
    if (object->update_count == 0) {
        void* source = reinterpret_cast<void*>(static_cast<uintptr_t>(func_0025CEA0(task)));
        if (source != 0) {
            for (int i = 0; i != 4; ++i)
                object->position[i] = reinterpret_cast<sceVu0FVECTOR*>(
                    reinterpret_cast<uint8_t*>(source) + 0xF0)[0][i];
        } else {
            func_00124C48(0.0f, 0.0f, -15.0f, object->position);
            func_001240D0(object->position, object->position,
                          reinterpret_cast<uint8_t*>(task) + 0x2A0);
        }
        object->position[1] -= 1.0f;
        uint8_t scratch[0x50];
        if (func_0014A370(200.0f, scratch, object->position, 0x880, 1) != 0) {
            for (int i = 0; i != 4; ++i)
                object->position[i] = reinterpret_cast<sceVu0FVECTOR*>(scratch)[0][i];
        } else if (func_001C8170(object->position, object->position) == 0) {
            func_00123FF0(10.0f, object->position,
                         reinterpret_cast<uint8_t*>(task) + 0x110);
            func_001240D0(object->position, object->position,
                          reinterpret_cast<uint8_t*>(task) + 0x2A0);
        }
    }
    if (++object->update_count < 9)
        return 0;
    object->update_count = 0;
    uint8_t* task_bytes = reinterpret_cast<uint8_t*>(task);
    task_bytes[0x302] = static_cast<uint8_t>((task_bytes[0x302] & 0xFE) | 1);
    uint8_t rotation[0x40];
    uint8_t transform[0x10];
    func_00123238(rotation, 0xC00);
    func_00123EF0(transform, object, reinterpret_cast<uint8_t*>(task) + 0xF0);
    func_00123408(func_0030C0D0(transform),
                  reinterpret_cast<uint8_t*>(object) + 0x20);
    func_00124090(reinterpret_cast<uint8_t*>(object) + 0x20, rotation,
                  reinterpret_cast<uint8_t*>(object) + 0x20);
    func_00124C38(reinterpret_cast<uint8_t*>(object) + 0x20, object);
    void* a = func_0016F170(0x2700, 10);
    void* b = func_0016F170(0x2700, 1);
    func_0027DDD0(reinterpret_cast<uint8_t*>(object) + 0x80, a, b, 0,
                  reinterpret_cast<uint8_t*>(object) + 0x20);
    func_0027C990(reinterpret_cast<uint8_t*>(object) + 0x180, object,
                  reinterpret_cast<uint8_t*>(object) + 0x10, 300);
    func_0027C8B0(reinterpret_cast<uint8_t*>(object) + 0x180,
                  *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(task) + 0x68),
                  0x3331C0, 1, 1);
    func_0027C720(reinterpret_cast<uint8_t*>(object) + 0x180,
                  *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(task) + 0x60),
                  *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(task) + 0x64));
    func_0027C6F0(reinterpret_cast<uint8_t*>(object) + 0x180,
                  *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(task) + 0x6C));
    func_001241C8(rotation);
    func_00124C38(rotation, object);
    a = func_0016F170(0x2700, 11);
    b = func_0016F170(0x2700, 1);
    func_0027DDD0(reinterpret_cast<uint8_t*>(object) + 0x100, a, b, 1, rotation);
    func_0013F5A0(0x2CC600);
    func_0013F5B0(0x2CC5B0, 0x450);
    func_0013F590(0x2CC570);
    func_0013F570(0x2CC520);
    return 1;
}
