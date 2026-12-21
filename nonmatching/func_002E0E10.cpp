#include "ee_integer_types.hpp"

struct GameLeafLookupRow2E0E10
{
    uint16_t first_00;
    uint16_t second_02;
    uint32_t value_04;
    uint8_t unknown_08_13[0x0C];
};

extern "C" void* func_00149AA0(uint32_t size);
extern "C" int32_t func_002EA710();
extern "C" GameLeafLookupRow2E0E10* func_002EA720();
extern "C" uint32_t func_00137D70(uint32_t value);
extern "C" void func_00285D50(void* object, uint32_t value, int32_t mode);
extern "C" void func_00285D30(void* object, uint32_t text);
extern "C" void func_0013EEB0(uint32_t resource);
extern "C" uint32_t func_0012A870();
extern "C" void func_0012A8F0(int32_t value);
extern "C" uint32_t* func_002E8DE0(void* object, int32_t kind, int32_t flags);
extern "C" uint32_t func_002E5FB0();
extern "C" void func_002E60D0(uint32_t object, int32_t value);
extern "C" uint32_t func_002E8B60();
extern "C" void func_002E8AD0(uint32_t object, int32_t a1, int32_t a2, int32_t a3, int32_t a4);
extern "C" void func_002E8B30(uint32_t object, int32_t a1, int32_t a2);
extern "C" uint32_t func_002E7AE0(int32_t value);
extern "C" void func_002E8B20(uint32_t object, uint32_t value);

extern "C" int32_t func_002E0E10(uint8_t* object)
{
    if (func_00149AA0(0x10) != 0) return 0;
    uint16_t first = *(uint16_t*)(object + 0x5C);
    uint16_t second = *(uint16_t*)(object + 0x5E);
    uint32_t selected = 0;
    int32_t count = func_002EA710();
    int32_t index;
    for (index = 0; index < count; ++index) {
        GameLeafLookupRow2E0E10* row = (GameLeafLookupRow2E0E10*)((uint8_t*)func_002EA720() + index * 0x14);
        if (row->first_00 == first && row->second_02 == second) {
            selected = row->value_04;
            break;
        }
    }
    uint32_t resource = func_00137D70(selected);
    func_00285D50(object, resource, 0);
    func_00285D30(object, 0x00334DA0);
    func_0013EEB0(0x002E0FE0);
    *(object + 0x60) = (uint8_t)((object[0x60] & 0xFE) | (func_0012A870() & 1));
    func_0012A8F0(0);
    uint32_t* first_slot = func_002E8DE0(object, 1, 0);
    *first_slot = func_002E5FB0();
    func_002E60D0(*first_slot, 0);
    uint32_t* second_slot = func_002E8DE0(object, 7, 0);
    *second_slot = func_002E8B60();
    func_002E8AD0(*second_slot, 0, 0, 0, 0);
    func_002E8B30(*second_slot, 0, 0);
    func_002E8B20(*second_slot, func_002E7AE0(0xF));
    return 1;
}
