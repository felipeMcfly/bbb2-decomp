#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"

extern "C" uint32_t func_00277AC0(GameTaskObject*);
extern "C" uint32_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" uint32_t func_0025EE20(GameTaskObject*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" float func_0030C0D0(const void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124100(sceVu0FVECTOR*, sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void func_00123F20(sceVu0FVECTOR*, sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void func_00124C38(sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_00293BD0(sceVu0FVECTOR*, sceVu0FVECTOR*, uint32_t,
                               uint32_t, uint8_t, uint32_t);
extern "C" void func_002789A0(float, void*);

extern "C" uint32_t func_0027A3B0(GameTaskObject* self)
{
    if (func_00277AC0(self) != 0)
        return func_002600F0(self, 9u);

    int8_t state = self->state_27E;
    if (state != 2) {
        if (state != 1) {
            if (state != 0) goto finish;
            self->flags_48C &= (uint8_t)~1u;
            func_0025EE30(self, 0x4005u);
            ++self->state_27E;
        }
        if (func_0025EE20(self) == 0) goto finish;
        func_0025EE30(self, 0x4007u);
        ++self->state_27E;
    }

    if (self->owner()->unknown_A6 == 0) {
        if (func_0025EE20(self) != 0)
            return func_002600F0(self, 1u);
    } else {
        self->owner()->unknown_A6 = 0;
        sceVu0FVECTOR transform[4]{};
        sceVu0FVECTOR scratch;
        func_00124C48(0.0f, -14.3f, 8.0f, &scratch);
        func_00123408(func_0030C0D0(reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(self) + 0x110)), transform);
        func_00124100(&scratch, &scratch, transform);
        func_00123F20(&scratch, reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(self) + 0xF0), &scratch);
        func_00124C38(transform, &scratch);
        void* first = func_0016F170(0x100u, 6u);
        void* second = func_0016F170(0x100u, 1u);
        func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 0, transform, 0, 0);
        func_00293BD0(&scratch, reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(self) + 0x110), self->value_2E0, 8u,
            self->id_012, self->value_008);
    }

finish:
    func_002789A0(0.3799999952f, self);
    return 0;
}
