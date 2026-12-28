#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

struct GameLeafCommand27E1B0
{
    uint32_t flags_00;
    int16_t entry_04;
    uint16_t selector_06;
    uint16_t value_08;
    int16_t x_0A;
    int16_t y_0C;
    int16_t z_0E;
    sceVu0FVECTOR translation_10;
};

struct GameLeafOwner27E1B0
{
    uint32_t unknown_00;
    uint32_t resource_04;
    uint8_t unknown_08_CB[0xC4];
    uint32_t value_CC;
    uint32_t value_D0;
};

extern "C" void func_001236E8(sceVu0FMATRIX* matrix, int16_t x,
                                int16_t y, int16_t z);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FMATRIX* matrix, float x, float y,
                                float z);
#endif
extern "C" int32_t func_00149D00(GameLeafOwner27E1B0* owner,
                                  int16_t entry, uint16_t selector);
extern "C" uint32_t func_00145960(uint32_t resource);
extern "C" int16_t func_0013F490(void);
extern "C" int64_t func_002462A0(void);
extern "C" void func_0027EE00(uint32_t kind, uint32_t first,
                                uint32_t second, uint16_t flags,
                                uint8_t* destination,
                                const sceVu0FMATRIX* rotation,
                                uint32_t final_flag);

extern "C" void func_0027E1B0(GameLeafOwner27E1B0* owner,
                               const GameLeafCommand27E1B0* command)
{
    sceVu0FMATRIX rotation;
    sceVu0FMATRIX translation;
    uint32_t kind;
    uint8_t* destination;
    uint32_t resource_index;

    if ((command->flags_00 & 0x10000000u) == 0)
        return;

    resource_index = (command->flags_00 >> 16) & 0x0FFFu;
    if (resource_index >= 2)
        return;

    func_001236E8(&rotation, command->x_0A, command->y_0C,
                  command->z_0E);
    func_00124C48(&translation, command->translation_10[0],
                  command->translation_10[1], command->translation_10[2]);

    destination = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(owner->resource_04));
    if (destination == 0 || command->entry_04 == -1)
    {
        destination += 0x10;
    }
    else
    {
        const int32_t index = func_00149D00(
            owner, command->entry_04, command->selector_06);
        destination = reinterpret_cast<uint8_t*>(
            static_cast<uintptr_t>(func_00145960(owner->resource_04))) +
            index * 0x40;
    }

    if (resource_index == 0)
        return;

    kind = static_cast<uint16_t>(func_0013F490());
    if (kind != 0x30Bu && kind != 0x30Fu)
        kind = func_002462A0() == 0 ? 0x304u : 0x30Au;

    func_0027EE00(kind, owner->value_CC, owner->value_D0,
                  static_cast<uint16_t>(command->flags_00), destination,
                  &rotation, 0);
}
