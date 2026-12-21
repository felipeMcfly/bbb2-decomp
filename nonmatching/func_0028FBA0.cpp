#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_followup.hpp"

extern "C" uint32_t func_002797A0(void);
extern "C" void* func_00310340(void*, uint32_t);
extern "C" void* func_002CB350(uint32_t);
extern "C" int32_t func_0025D0E0(void*);
extern "C" float func_00310090(void*, void*, int32_t, const sceVu0FVECTOR*, uint32_t*);
extern "C" float func_00256670(uint32_t, uint32_t, uint16_t);
extern "C" float func_00118918(float);
extern "C" void func_00123EF0(sceVu0FVECTOR, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00124200(sceVu0FVECTOR, const sceVu0FVECTOR*);
extern "C" float func_00122C80(const sceVu0FVECTOR*, const sceVu0FVECTOR*);

extern "C" int32_t func_0028FBA0(GameLeafContext2892D0* context, sceVu0FVECTOR** result)
{
    uint32_t count = func_002797A0();
    void* cursor = 0;
    for (;;) {
        void* item = func_00310340(cursor, count & 0xFFFF);
        if (item == 0) {
            return 0;
        }
        unsigned char* item_bytes = static_cast<unsigned char*>(item);
        cursor = item;
        void* task = func_002CB350(*reinterpret_cast<uint32_t*>(item_bytes + 0x28));
        if (task == 0 || func_0025D0E0(task) == 0) {
            continue;
        }
        unsigned char* task_bytes = static_cast<unsigned char*>(task);
        sceVu0FVECTOR point;
        uint32_t extra;
        float distance = func_00310090(point, item, 0, &context->vector_F0, &extra);
        uint32_t table = *reinterpret_cast<uint32_t*>(task_bytes + 0x2DC);
        uint16_t index = *reinterpret_cast<uint16_t*>(task_bytes + 0x27A);
        if (distance > func_00256670(table, 0x500, index)) {
            continue;
        }
        float radius = func_00118918(func_00256670(table, 0x501, index) * 0.5f);
        sceVu0FVECTOR offset;
        func_00123EF0(offset, &context->vector_F0,
                      reinterpret_cast<const sceVu0FVECTOR*>(task_bytes + 0xF0));
        func_00124200(offset,
                      reinterpret_cast<const sceVu0FVECTOR*>(offset));
        if (func_00122C80(reinterpret_cast<const sceVu0FVECTOR*>(offset),
                reinterpret_cast<const sceVu0FVECTOR*>(task_bytes + 0x110)) < radius) {
            continue;
        }
        *result = reinterpret_cast<sceVu0FVECTOR*>(task_bytes + 0xF0);
        return 1;
    }
}
