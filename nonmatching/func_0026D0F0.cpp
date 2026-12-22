#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" {
void func_001460C0(void*);
void* func_0013F470(void);
void func_002D0C40(void*);
void func_002D0DD0(void*);
void* func_00149BF0(void*, uint32_t, uint32_t);
}

struct Func0026D0F0Owner { uint32_t unknown_00; uint32_t matrix_04; uint32_t unknown_08; uint32_t unknown_0C; uint32_t unknown_10; uint32_t source_14; uint8_t unknown_18_1B[4]; uint8_t state_1C; };
struct Func0026D0F0Callback { uint32_t object; uint32_t unknown_04; uint32_t owner_08; uint32_t unknown_0C; uint8_t unknown_10_2C[0x1D]; uint8_t flags_2D; uint8_t unknown_2E_39[0x0C]; uint16_t flags_3A; uint8_t unknown_3C; uint8_t flags_3D; };

extern "C" int32_t func_0026D0F0(Func0026D0F0Callback* self)
{
    Func0026D0F0Owner* owner = reinterpret_cast<Func0026D0F0Owner*>(self->owner_08);
    sceVu0FMATRIX* matrix = reinterpret_cast<sceVu0FMATRIX*>(owner->matrix_04);
    for (int i = 0; i < 4; ++i)
        for (int j = 0; j < 4; ++j) (*reinterpret_cast<float*>(&matrix[i][j])) = (*reinterpret_cast<float*>(&reinterpret_cast<sceVu0FVECTOR*>(owner->source_14)[i][j]));
    func_001460C0(reinterpret_cast<void*>(owner->matrix_04));
    owner->state_1C &= 0xFD;
    uint32_t* object = reinterpret_cast<uint32_t*>(func_0013F470());
    self->object = bleach::pc::ee_address(object);
    if (static_cast<int16_t>(reinterpret_cast<int32_t*>(self)[0xE]) == 0x0C00)
    {
        uint16_t state = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x27A);
        self->flags_2D = static_cast<uint8_t>((self->flags_2D & 0xFD) | ((state == 1 || state == 2) ? 2 : 0));
    }
    else if (static_cast<int16_t>(reinterpret_cast<int32_t*>(self)[0xE]) == 0x1600 && *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x498) == 0)
    {
        uint16_t state = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x27A);
        uint8_t previous = self->flags_3D;
        if (state == 0x1007 || state == 0x1002 || state == 0x1001 || state == 0x1000) self->flags_3D &= 0xFD;
        else if (state == 0x1003)
        {
            uint8_t* phase = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x294) + 0xA6);
            if (*phase == 1) { *phase = 2; self->flags_3D &= 0xFD; }
            if (*phase == 3) self->flags_3D = static_cast<uint8_t>((self->flags_3D & 0xFD) | 2);
        }
        else self->flags_3D = static_cast<uint8_t>((self->flags_3D & 0xFD) | 2);
        if (*reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(object) + 0x230) == 0 && (static_cast<int64_t>(static_cast<uint64_t>(previous) << 62) >= 0) && (state != 9 || (self->flags_3A & 0x1000) == 0)) func_002D0C40(reinterpret_cast<uint8_t*>(self) + 0x0C);
    }
    uint8_t flags = self->flags_3D;
    if ((flags & 1) && (static_cast<int64_t>(static_cast<uint64_t>(flags) << 62) < 0))
    {
        if (static_cast<int64_t>(static_cast<uint64_t>(owner->state_1C) << 62) < 0) func_002D0C40(reinterpret_cast<uint8_t*>(self) + 0x0C);
        func_002D0DD0(reinterpret_cast<uint8_t*>(self) + 0x0C);
    }
    if (static_cast<int16_t>(reinterpret_cast<int32_t*>(self)[0xE]) == 0x1100)
    {
        sceVu0FMATRIX* output = static_cast<sceVu0FMATRIX*>(func_00149BF0(reinterpret_cast<void*>(owner), 1, 0));
        sceVu0FMATRIX* input = static_cast<sceVu0FMATRIX*>(func_00149BF0(object, 0, 0x16));
        for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) (*output)[i][j] = (*input)[i][j];
    }
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(self) + 0x3A) = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x27A);
    return 0;
}
