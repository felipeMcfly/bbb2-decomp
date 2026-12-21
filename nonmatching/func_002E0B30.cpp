#include "ee_vu0_types.hpp"

extern "C" {
void func_0013EEC0(uint32_t, uint32_t);
void func_0013EEB0(uint32_t);
int64_t func_002EA710(void);
const uint8_t* func_002EA720(void);
void func_00149B40(uint32_t, uint32_t);
void func_0012F390(void);
void func_002DDAA0(void);
void func_002DDB00(void);
void func_002E6140(void);
}

struct Func002E0B30Object { uint8_t unknown_00_4B[0x4C]; uint32_t value_4C; uint32_t value_50; uint16_t key_54; uint16_t key_56; };
struct Func002E0B30LookupRow { int16_t key_00; int16_t key_02; uint32_t value_04; uint32_t value_08; uint32_t value_0C; uint32_t value_10; };

static uint32_t find_value(int16_t key0, int16_t key1, uint32_t field)
{
    int64_t count = func_002EA710();
    if (count < 1) return 0;
    const Func002E0B30LookupRow* rows = reinterpret_cast<const Func002E0B30LookupRow*>(func_002EA720());
    for (int64_t i = 0; i < count; ++i)
        if (rows[i].key_00 == key0 && rows[i].key_02 == key1)
            return *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(&rows[i]) + field);
    return 0;
}

extern "C" int32_t func_002E0B30(Func002E0B30Object* self)
{
    func_0013EEC0(0x10000, 0);
    func_0013EEB0(0x002E0E10);
    uint32_t first = find_value(self->key_54, self->key_56, 4);
    func_00149B40(first, 0x10);
    self->value_4C = find_value(self->key_54, self->key_56, 8);
    self->value_50 = find_value(self->key_54, self->key_56, 12);
    uint32_t tail = find_value(self->key_54, self->key_56, 16);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x54) = tail;
    func_00149B40(self->value_4C, 0x10);
    func_0012F390();
    func_002DDAA0();
    func_002DDB00();
    func_002E6140();
    return 1;
}
