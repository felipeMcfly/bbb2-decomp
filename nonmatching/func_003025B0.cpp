#include "game_leaf_wave_slice.hpp"

extern "C" void func_001241C8(sceVu0FVECTOR* output);
extern "C" void func_0012C450(sceVu0FVECTOR* matrix);
extern "C" void func_00124C38(sceVu0FVECTOR* matrix, sceVu0FVECTOR* source);
extern "C" void func_0012E290(sceVu0FVECTOR* matrix, int32_t mode);
extern "C" void func_0012E660(float value, int32_t mode);
extern "C" void func_0012E140(int32_t mode);
extern "C" void func_001265F0(int32_t a0, int32_t a1, uint32_t a2, uint32_t a3);
extern "C" void func_003030C0(uint32_t resource, int32_t kind);
extern "C" uint8_t global_00302770[];
extern "C" uint8_t global_00302760[];
extern "C" uint8_t global_00142F30[];

extern "C" void func_003025B0(GameLeafObject3025B0* self)
{
    sceVu0FVECTOR temporary[5];
    uint32_t index;
    bool all_inactive;

    func_001241C8(&temporary[0]);
    temporary[3][0] = self->vector_50[0];
    temporary[3][1] = self->vector_50[1];
    temporary[3][2] = self->vector_50[2];
    temporary[3][3] = self->vector_50[3];
    temporary[4][0] = self->vector_40[0];
    temporary[4][1] = self->vector_40[1];
    temporary[4][2] = self->vector_40[2];
    temporary[4][3] = self->vector_40[3];

    temporary[3][1] += self->value_8C *
        ((self->value_70 - self->value_6C) * -0.1f) *
        ((self->value_70 - self->value_6C) * -0.1f) + self->value_88;
    temporary[4][1] += self->value_8C *
        ((self->value_70 - self->value_6C) * -0.1f) *
        ((self->value_70 - self->value_6C) * -0.1f) + self->value_88;

    func_0012C450(&temporary[0]);
    func_00124C38(&temporary[0], &temporary[4]);
    func_0012E290(&temporary[0], -1);
    func_0012E660(self->value_6C + self->value_78 + self->value_68, -1);
    func_0012E140(-1);
    func_001265F0(0, 0x12, (uint32_t)global_00302770, (uint32_t)self);
    func_001265F0(0, 0x28, (uint32_t)global_00142F30, self->context_04);

    for (index = 0; index < 2; ++index) {
        func_003030C0(self->resources_98[index], 0x15);
    }
    func_001265F0(0, 0x0C57, (uint32_t)global_00302760, (uint32_t)self);

    all_inactive = true;
    for (index = 0; index < 2; ++index) {
        uint32_t resource = self->resources_98[index];
        if (resource != 0 && *reinterpret_cast<uint8_t*>(resource + 0xBA) != 0) {
            all_inactive = false;
        }
    }
    if (all_inactive && self->callback_28 != 0) {
        func_001265F0(0, 0x28, (uint32_t)global_00142F30, self->callback_28);
    }
}
