#include "ee_vu0_types.hpp"

extern "C" {
int32_t func_0027C1A0(void*);
int32_t func_00143DC0(uint32_t, uint32_t, uint32_t);
void* func_0016F170(uint32_t, uint32_t);
void func_0027EC70(void*, void*, uint32_t, void*, void*, uint32_t);
void func_00123F20(void*, const void*, const void*);
void func_00123818(float, void*, const void*);
void func_00124090(void*, const void*, const void*);
void func_001460C0(void*);
void func_00124200(void*, const void*);
void* func_00149BF0(void*, uint32_t, uint32_t);
int32_t func_0027C160(void*);
void func_00291940(uint32_t, uint32_t, const void*, uint32_t, uint32_t);
void func_0013F530(void);
}

struct Func002017E0Object
{
    uint8_t unknown_000_02F[0x30];
    sceVu0FMATRIX transform_030;
    sceVu0FVECTOR source_060;
    sceVu0FVECTOR current_070;
    uint8_t unknown_080_09F[0x20];
    float position_0A0[3];
    uint8_t unknown_0AC_0BF[0x14];
    uint32_t owner_0C0;
    uint8_t unknown_0C4_0CF[0x0C];
    uint32_t counter_0D0[0xA0];
};

extern "C" int32_t func_002017E0(Func002017E0Object* self)
{
    uint32_t* owner = reinterpret_cast<uint32_t*>(self->owner_0C0);
    if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(self) + 0xE9) != 0)
        *owner = 1;

    if (func_0027C1A0(reinterpret_cast<uint8_t*>(self) + 0xD0) != 0)
    {
        func_0013F530();
        return 0;
    }
    ++*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x270);
    int32_t counter = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x270);
    if (func_00143DC0(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 4), 0x1000, 0) != 0 || counter == 13)
    {
        void* first = func_0016F170(0x1100, 0);
        void* second = func_0016F170(0x1100, 1);
        func_0027EC70(first, second, 1, self->transform_030, 0, 0);
        func_0013F530();
        return 0;
    }
    if (counter == 7)
    {
        void* first = func_0016F170(0x1100, 5);
        void* second = func_0016F170(0x1100, 1);
        func_0027EC70(first, second, 0, 0, self->current_070, 0);
    }
    sceVu0FVECTOR movement;
    movement[0] = self->source_060[0]; movement[1] = self->source_060[1];
    movement[2] = self->source_060[2]; movement[3] = self->source_060[3];
    func_00123F20(self->source_060, self->source_060, reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(self) + 0x260));
    uint32_t* destination = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 4) + 0x10);
    uint32_t* source = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x30);
    for (int i = 0; i < 8; ++i) { destination[i * 2] = source[i * 2]; destination[i * 2 + 1] = source[i * 2 + 1]; }
    func_001460C0(reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 4)));
    sceVu0FVECTOR angle;
    func_00124200(angle, reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(self) + 0x260));
    destination = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x70);
    for (int i = 0; i < 8; ++i) { destination[i * 2] = source[i * 2]; destination[i * 2 + 1] = source[i * 2 + 1]; }
    self->position_0A0[0] += angle[0] * 10.0f;
    self->position_0A0[1] -= 10.0f;
    self->position_0A0[2] += angle[2] * 10.0f;
    sceVu0FVECTOR rotation;
    func_00123818(-0.7853982f, rotation, angle);
    func_00124090(self->current_070, self->current_070, rotation);
    void* resource = func_00149BF0(self, 0, 0x15);
    destination = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x18) + 0x10);
    source = reinterpret_cast<uint32_t*>(resource);
    for (int i = 0; i < 8; ++i) { destination[i * 2] = source[i * 2]; destination[i * 2 + 1] = source[i * 2 + 1]; }
    func_001460C0(reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x18)));
    if (func_0027C160(reinterpret_cast<uint8_t*>(self) + 0xD0) != 0)
    {
        func_00291940(0x428C0000u, 0x13, self->source_060, 0, 0x80);
        void* first = func_0016F170(0x1100, 0);
        void* second = func_0016F170(0x1100, 1);
        func_0027EC70(first, second, 1, self->transform_030, 0, 0);
        func_0013F530();
    }
    return 0;
}
