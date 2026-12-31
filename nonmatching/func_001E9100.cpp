// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x001E9100-0x001E921B; boundary remains provisional.
#include "ee_vu0_types.hpp"

struct GameLeafObject1E9100
{
    uint8_t unknown_00_2F[0x30];
    uint32_t value_30;
    uint32_t value_34;
    uint32_t value_38;
    uint32_t value_3C;
    uint32_t value_40;
    uint32_t value_44;
    uint8_t unknown_48_4F[8];
    uint32_t value_50;
    uint32_t value_54;
    uint32_t value_58;
    uint32_t value_5C;
    uint32_t value_60;
    uint32_t value_64;
    uint8_t unknown_68_26F[0x208];
    uint32_t renderer_270;
    uint32_t state_274;
};

extern "C" uint8_t global_0032C2C0[];
extern "C" uint8_t global_001E90B0[];
extern "C" uint8_t global_001E9070[];
extern "C" uint8_t global_001E9060[];
extern "C" uint8_t global_001E9010[];
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027C990(uint32_t, const void*, const void*, uint32_t);
extern "C" void func_0027C8B0(uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C7F0(uint32_t, const void*, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" int32_t func_001E9100(GameLeafObject1E9100* object)
{
    const uint32_t first_resource = func_0016F170(0x0A00u, 0u);
    const uint32_t second_resource = func_0016F170(0x0A00u, 1u);
    func_0027EC70(first_resource, second_resource, 10u, object, 0u, 0u);

    const uint32_t renderer = object->renderer_270;
    func_0027C990(renderer, reinterpret_cast<uint8_t*>(object) + 0x30,
                  reinterpret_cast<uint8_t*>(object) + 0x40, 300u);
    if (object->value_64 == 0) {
        func_0027C8B0(renderer, object->value_58, global_0032C2C0, 1u, 0u);
    } else {
        const uint8_t* const source =
            reinterpret_cast<const uint8_t*>(object->value_60) + 0x14;
        func_0027C7F0(renderer, source, global_0032C2C0, 1u, 0u);
    }
    func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(renderer)), object->value_50, object->value_54);
    func_0027C6F0(renderer, object->value_5C);
    object->state_274 = 10u;

    func_0013F5A0(global_001E90B0);
    func_0013F5B0(global_001E9070, 0x450u);
    func_0013F590(global_001E9060);
    func_0013F570(global_001E9010);
    return 1;
}
