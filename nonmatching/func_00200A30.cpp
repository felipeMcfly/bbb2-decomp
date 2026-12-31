#include "ee_vu0_types.hpp"

extern "C" uint32_t func_001BE810();
extern "C" uint32_t func_001BE7F0();
extern "C" int32_t func_0014E430(uint32_t);
extern "C" uint32_t func_00125C00(uint32_t);
extern "C" void func_001531C0(uint32_t);
extern "C" uint32_t func_0014E440(uint32_t, int16_t);
extern "C" void func_00153160(uint32_t, uint32_t);
extern "C" uint32_t func_0030E8B0();
extern "C" uint32_t func_00153140(const void*);
extern "C" void func_0030E880(sceVu0FMATRIX*, uint32_t, uint32_t, sceVu0FMATRIX*);
extern "C" void func_0030E870(uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" const uint8_t global_00200590[];
extern "C" const uint8_t global_002009B0[];
extern "C" const uint8_t global_002008E0[];
extern "C" const uint8_t global_00200830[];
extern "C" const uint8_t global_00200510[];

static uint32_t eeAddress(const void* value)
{
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(value));
}

// Source listing ends at 0x00200BAB; inclusive end 0x00200BAB is provisional.
extern "C" uint32_t func_00200A30(uint32_t* owner)
{
    uint32_t state_a = func_001BE810();
    uint32_t state_b = func_001BE7F0();
    int32_t count = func_0014E430(state_b);
    owner[1] = static_cast<uint32_t>(count);
    owner[0] = func_00125C00(static_cast<uint32_t>(count) * 0x110u);
    for (int16_t i = 0; i < count; ++i) {
        uint32_t record = owner[0] + static_cast<uint32_t>(i) * 0x110u;
        sceVu0FVECTOR* vector = reinterpret_cast<sceVu0FVECTOR*>(record + 0x10u);
        func_001531C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vector)));
        uint32_t animation = func_0014E440(state_b, i);
        func_00153160(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vector)), animation);
        uint32_t resource = func_0030E8B0();
        sceVu0FMATRIX* matrix = reinterpret_cast<sceVu0FMATRIX*>(static_cast<uintptr_t>(func_00153140(vector)));
        func_0030E880(reinterpret_cast<sceVu0FMATRIX*>(record + 0xB0u), resource, 0x40u, matrix);
        func_0030E870(record + 0xB0u, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_00200590)));
    }
    func_0013F5A0(eeAddress(global_002009B0));
    func_0013F5B0(eeAddress(global_002008E0), 0x430u);
    func_0013F590(eeAddress(global_00200830));
    func_0013F570(eeAddress(global_00200510));
    return 1u;
}
