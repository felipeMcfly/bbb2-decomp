#include "ee_vu0_types.hpp"

extern "C" void func_0011BEF8(void* destination, const void* source, uint32_t size);
extern "C" volatile uint32_t global_0034090C;
extern "C" const uint8_t global_003894C0[];
extern "C" volatile uint32_t global_00389800;
extern "C" volatile uint32_t global_00389804;
extern "C" volatile uint32_t global_00389808;
extern "C" volatile uint32_t global_0038980C;
extern "C" volatile uint32_t global_00389810;
extern "C" volatile uint32_t global_00389814;
extern "C" volatile uint32_t global_00389818;
extern "C" volatile uint32_t global_0038981C;
extern "C" volatile uint32_t global_00389820;
extern "C" volatile uint32_t global_00389824;
extern "C" volatile uint32_t global_00389828;
extern "C" volatile uint32_t global_0038982C;
extern "C" volatile uint32_t global_00389830;
extern "C" volatile uint32_t global_00389834;
extern "C" volatile uint32_t global_00389838;
extern "C" volatile uint32_t global_0038983C;
extern "C" volatile uint32_t global_00389840;
extern "C" volatile uint32_t global_00389844;
extern "C" volatile uint32_t global_00389848;
extern "C" volatile uint32_t global_0038984C;
extern "C" volatile uint32_t global_00389850;
extern "C" volatile uint32_t global_00389854;
extern "C" volatile uint32_t global_00389858;
extern "C" volatile uint32_t global_0038985C;
extern "C" volatile uint32_t global_00389860;
extern "C" volatile uint32_t global_00389864;

// Source listing ends at 0x002341AB; inclusive end 0x002341AB is provisional.
extern "C" void func_00234030()
{
    uint32_t source[26];
    uint32_t index = global_0034090C;
    const uint8_t* table = global_003894C0 + index * 0x68u;
    func_0011BEF8(source, table, 0x68u);
    volatile uint32_t* destination[26] = {
        &global_00389800, &global_00389804, &global_00389808, &global_0038980C,
        &global_00389810, &global_00389814, &global_00389818, &global_0038981C,
        &global_00389820, &global_00389824, &global_00389828, &global_0038982C,
        &global_00389830, &global_00389834, &global_00389838, &global_0038983C,
        &global_00389840, &global_00389844, &global_00389848, &global_0038984C,
        &global_00389850, &global_00389854, &global_00389858, &global_0038985C,
        &global_00389860, &global_00389864
    };
    for (uint32_t i = 0; i < 26u; ++i) *destination[i] = source[i];
}
