#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" void func_002DE0E0(int32_t first, int64_t second, const void* source);
#ifdef _WIN64
extern "C" void func_0013F5A0(ee_address_t callback);
extern "C" void func_0013F590(ee_address_t callback);
extern "C" void func_0013F570(ee_address_t callback);
#else
extern "C" void func_0013F5A0(const void* callback);
extern "C" void func_0013F590(const void* callback);
extern "C" void func_0013F570(const void* callback);
extern "C" void func_002DDE40(void);
extern "C" void func_002DDDE0(void);
extern "C" void func_002DDDD0(void);
#endif

extern "C" int16_t global_003409F0[];
extern "C" GameLeafConfig333A40 global_00333A40;
extern "C" GameLeafConfigEntry333A60 global_00333A60[];

extern "C" uint32_t func_002DDC50(void)
{
    func_002DE0E0(0, 0, &global_00333A40);

    int32_t index = 3;
    for (; index >= 0; --index) {
        if (global_003409F0[index] != -1) {
            int32_t selected = global_003409F0[index];
            GameLeafConfigEntry333A60* entry = &global_00333A60[selected];
            global_00333A40.value_00 = entry->value_00;
            global_00333A40.value_04 = entry->value_04;
            global_00333A40.flags_08 = entry->value_08;
            global_00333A40.value_0C = entry->value_0C;
            for (uint32_t i = 0; i < 8; ++i) {
                global_00333A40.bytes_10[i] = entry->bytes_10[i];
            }
            global_00333A40.value_18 = entry->value_18;
            break;
        }
    }
    if (index < 0) {
        global_00333A40.flags_08 &= 0xFFFFFFFE;
    }

#ifdef _WIN64
    func_0013F5A0(0x002DDE40u);
    func_0013F590(0x002DDDE0u);
    func_0013F570(0x002DDDD0u);
#else
    func_0013F5A0((const void*)&func_002DDE40);
    func_0013F590((const void*)&func_002DDDE0);
    func_0013F570((const void*)&func_002DDDD0);
#endif
    return 1;
}
