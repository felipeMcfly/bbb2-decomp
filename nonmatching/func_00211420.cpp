#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafInit211420 {
    uint32_t owner_00;
    uint8_t unknown_04_3F[0x3C];
    sceVu0FVECTOR vector_40;
    sceVu0FVECTOR vector_50;
    uint8_t unknown_60_8F[0x30];
    uint32_t value_90;
    uint8_t unknown_94_9F[0x0C];
    uint8_t render_A0[0x80];
    uint8_t unknown_120_29F[0x180];
    uint32_t value_2A0;
    uint32_t value_2A4;
    uint8_t unknown_2A8_2B3[0x0C];
    uint32_t value_2B4;
    uint8_t unknown_2B8_2BF[8];
    uint8_t subobject_2C0[0x34];
    uint32_t value_2F4;
    uint32_t value_2F8;
    uint8_t unknown_2FC_303[8];
    uint32_t value_304;
};

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" int32_t func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" uint32_t func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint32_t, const void*, uint32_t);
extern "C" void* func_00139850(void*, uint32_t);
extern "C" void func_0014B3B0(void*, void*, uint32_t);
extern "C" void func_00291940(float, uint32_t, sceVu0FVECTOR, uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" uint8_t global_0032D650[];
extern "C" uint8_t global_0032D680[];
extern "C" uint8_t global_00210FB0[];
extern "C" uint8_t global_00210F70[];
extern "C" uint8_t global_00210EA0[];
extern "C" uint8_t global_00210E60[];

extern "C" int32_t func_00211420(GameLeafInit211420* self)
{
    void* mesh_a = func_0016F170(0x2400, 6);
    void* mesh_b = func_0016F170(0x2400, 1);
    func_0027DDD0(&self->render_A0[0], mesh_a, mesh_b, 0, &self->vector_50[0]);
    func_0027DC60(&self->render_A0[0], &self->vector_40[0]);
    func_0027C990(&self->render_A0[0x80], &self->vector_40[0], &self->vector_40[0], -1);
    uint32_t character = self->owner_00;
    const uint8_t* character_bytes = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(character));
    func_0027C8B0(&self->render_A0[0x80], character_bytes[0x13], global_0032D650, 1, 0);
    func_0027C720(&self->render_A0[0x80], *reinterpret_cast<uint32_t*>(const_cast<uint8_t*>(character_bytes + 0x2E0)), self->value_90);
    func_0027C6F0(&self->render_A0[0x80], *reinterpret_cast<uint32_t*>(const_cast<uint8_t*>(character_bytes + 8)));
    uint32_t entry = func_0030C270(*reinterpret_cast<uint32_t*>(const_cast<uint8_t*>(character_bytes + 0x2E0)), self->value_90);
    const uint8_t* entry_bytes = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(entry));
    func_0027C4D0(&self->render_A0[0x80], character_bytes[0x13], entry_bytes[0x1A], global_0032D680, 1);
    void* mesh_c = func_0016F170(0x2400, 1);
    func_0014B3B0(&self->subobject_2C0[0], func_00139850(mesh_c, 1), 5);
    self->value_2F4 = -4.0f;
    self->value_2F8 = 1.0f;
    func_00291940(0x428C0000, 0x332, &self->vector_40[0], 0, 0x80);
    self->value_2A4 = self->value_304 ? 0x3F000000 : 0x3E99999A;
    self->value_2B4 = 0;
    func_0013F5A0(global_00210FB0);
    func_0013F5B0(global_00210F70, 0x450);
    func_0013F590(global_00210EA0);
    func_0013F570(global_00210E60);
    return 1;
}
