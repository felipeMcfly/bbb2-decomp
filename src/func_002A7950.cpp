// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002A7950-0x002A7A5B; not independently validated.
#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" uint8_t global_00330BC0[];
extern "C" uint8_t global_00330C00[];
extern "C" uint8_t global_002A78D0[];
extern "C" uint8_t global_002A7820[];
extern "C" uint8_t global_002A7810[];

extern "C" void func_001241C8(void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EB00(uint32_t, uint32_t, uint32_t, void*, uint32_t);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C980(void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F570(const void*);

extern "C" int32_t func_002A7950(GameLeafObject2A7950* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    func_001241C8(bytes + 0x30);
    func_00124C38(bytes + 0x30, object);

    uint32_t first_resource = func_0016F170(0x1200u, 6u);
    uint32_t second_resource = func_0016F170(0x1200u, 1u);
    func_0027EB00(first_resource, second_resource, 0u, bytes + 0x30, 0u);
    func_0027C990(bytes + 0x80, object, bytes + 0x10, 0x3Cu);
    func_0027C980(bytes + 0x80, global_00330BC0, 2u);
    func_0027C8B0(bytes + 0x80, object->value_78, global_00330C00, 1u, 1u);
    func_0027C720(bytes + 0x80, object->value_70, object->value_74);
    func_0027C6F0(bytes + 0x80, object->value_7C);

    object->state_D1 = 3;
    object->value_D4 = object->value_7C;
    func_0013F5A0(global_002A78D0);
    func_0013F5B0(global_002A7820, 0x450u);
    func_0013F570(global_002A7810);
    return 1;
}
