#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"

extern "C" {
uint64_t func_00278670(uint32_t, uint32_t, void*, int32_t);
uint64_t func_002600F0(void*, uint32_t);
void func_0025EE20(void*);
uint64_t func_00277D70(void*, int32_t, int32_t);
int32_t func_00277AC0(void*);
void func_0025EE30(void*, uint32_t);
void func_00292A00(void*, void*, uint8_t, int32_t, int32_t, int32_t, int32_t);
#ifndef _WIN64
void func_00124C48(float, float, float, float*);
#endif
void func_00124100(void*, const void*, const void*);
void func_002789A0(float, void*);
}

extern "C" uint64_t func_002BA0C0(void* object)
{
    unsigned char* const bytes = static_cast<unsigned char*>(object);
    GameTaskObject* const task = static_cast<GameTaskObject*>(object);
    const int8_t state = static_cast<int8_t>(task->state_27E);
    if (state == 2) {
        const uint64_t result = func_00278670(0x3F800000u, 0x3F800000u, object, 1);
        if (result != 0) return func_002600F0(object, static_cast<uint32_t>(result) & 0xFFFFu);
        func_0025EE20(object);
        int32_t context = *reinterpret_cast<int32_t*>(bytes + 0x294);
        if (*reinterpret_cast<int8_t*>(reinterpret_cast<unsigned char*>(context) + 0xA6) == 3)
            ++task->state_27E;
    } else {
        if (state != 1 && state != 0) {
            const uint64_t result = func_00277D70(object, 3, 6);
            if (result != 0) return func_002600F0(object, static_cast<uint32_t>(result) & 0xFFFFu);
            func_0025EE20(object);
        } else {
            if (state == 0) {
                if (func_00277AC0(0) != 0) return func_002600F0(object, 9);
                func_0025EE30(object, *reinterpret_cast<int32_t*>(bytes + 0x498) == 0 ? 0x400Au : 0x400Bu);
                task->value_A48 = 0;
                bytes[0x48C] &= 0xFE;
                ++task->state_27E;
            }
            if (func_00277AC0(object) != 0) return func_002600F0(object, 9);
            func_0025EE20(object);
            int32_t context = *reinterpret_cast<int32_t*>(bytes + 0x294);
            unsigned char* const ctx = reinterpret_cast<unsigned char*>(context);
            const uint8_t marker = ctx[0xA5];
            if (marker != 0) {
                const uint32_t offset = task->value_A48 == 0 ? 0x780u : 0x7A0u;
                if (task->value_A48 == 0)
                    task->value_A48 = 1;
                func_00292A00(object, bytes + offset, marker, 1, 0xFF, 0xFF, 0xFF);
                ctx[0xA5] = 0;
            }
            if (ctx[0xA6] == 1) {
                func_00124C48(0.0f, -2.9f, -1.0f, reinterpret_cast<float*>(bytes + 0x130));
                func_00124100(bytes + 0x130, bytes + 0x130,
                              reinterpret_cast<unsigned char*>(*reinterpret_cast<int32_t*>(bytes + 0x290)) + 0x10);
                bytes[0x48C] = static_cast<uint8_t>((bytes[0x48C] & 0xFEu) | 1u);
                ++task->state_27E;
            }
        }
    }
    func_002789A0(0.392f, object);
    return 0;
}
