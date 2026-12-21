#include "game_task_layouts.hpp"

extern "C" volatile uint32_t global_003409A4;
extern "C" int32_t func_00131C70(float, int32_t*, uint32_t*, sceVu0FVECTOR*);
extern "C" uint32_t func_001337B0(uint32_t*, int32_t);
extern "C" void func_00131C60();
extern "C" void func_00131C50(void*);
extern "C" void* func_00132300(uint32_t*, int32_t, uint32_t);
extern "C" void func_001343E0(void*);

extern "C" void* func_002917E0(float scale, GameTaskResourceCache291720* task, uint32_t* output,
                                 int32_t mode, uint32_t size)
{
    if (global_003409A4 != 0 || (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(task) + 0x48F) & 0x40) != 0) {
        return 0;
    }
    if (task->resource_370 != 0) {
        func_00131C60();
        task->resource_370 = 0;
    }
    int32_t frame_count;
    uint32_t auxiliary;
    sceVu0FVECTOR* vector = reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(task) + 0xF0);
    func_00131C70(scale, &frame_count, &auxiliary, vector);
    int32_t product = mode * frame_count;
    if (product < 0) {
        product += 0x7F;
    }
    int32_t amount = (product >> 7) + 0x20;
    if (amount > 0x80) {
        amount = 0x80;
    }
    if (func_001337B0(output, amount) >= 0x19) {
        void* old_resource = task->resource_370;
        if (old_resource != 0) {
            if (size == 0 || size < task->size_374) {
                return old_resource;
            }
            func_001343E0(old_resource);
        }
        task->size_374 = size;
        task->resource_370 = func_00132300(output, amount, auxiliary);
    }
    return task->resource_370;
}
