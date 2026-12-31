#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

struct GameLeafObject2A7550
{
    uint32_t unknown_00;
    uint32_t image_04;
    uint8_t unknown_08_17[0x10];
    uint32_t image_18;
    uint8_t unknown_1C_27[0x0C];
    uint32_t resource_28;
    uint8_t unknown_2C[1];
    uint8_t state_2D;
    uint8_t counter_2E;
};
extern "C" void* func_002CB350(uint32_t);
extern "C" uint32_t func_00249490(void);
extern "C" void* func_00245AD0(uint32_t);
extern "C" int32_t func_002A7720(void*);
extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);
extern "C" void func_0013F530(void);
extern "C" void func_001484E0(uint32_t, float, float, float, float);
extern "C" void func_00144DA0(uint32_t);

extern "C" uint32_t func_002A7550(GameLeafObject2A7550* self)
{
    void* owner = func_002CB350(self->resource_28);
    if (owner == 0) { func_0013F530(); return 0; }
    if (self->unknown_2C[0] != static_cast<uint8_t>(func_00249490())) {
        void* allocation = bleach::pc::ee_data_pointer<uint8_t>(func_0013F9F0(
            0x002A7720u, 0x30, 0x100, 0x201, 2, 0));
        if (allocation != 0) *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(allocation) + 0x28) = self->resource_28;
        func_0013F530();
        return 0;
    }
    void* resource = func_00245AD0(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(owner) + 8));
    if (resource == 0) { func_0013F530(); return 0; }
    uint16_t id = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(owner) + 0x27A);
    if (self->state_2D == 0) {
        if (self->counter_2E != 0) --self->counter_2E;
        if (id == 0x1015) self->state_2D = 1;
    } else {
        if (self->counter_2E < 0x1E) ++self->counter_2E;
        if (id != 0x1015) self->state_2D = 0;
    }
    float alpha = 1.0f - static_cast<float>(self->counter_2E) / 30.0f;
    func_001484E0(self->image_04, 1.0f, 1.0f, 1.0f, alpha);
    func_001484E0(self->image_18, 1.0f, 1.0f, 1.0f, alpha);
    func_00144DA0(self->image_04);
    func_00144DA0(self->image_18);
    return 0;
}
