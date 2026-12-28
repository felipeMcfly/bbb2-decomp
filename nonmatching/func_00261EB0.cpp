// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00261EB0-0x00261F87; boundary remains provisional.
#include "ee_vu0_types.hpp"
#include "game_state_globals.hpp"

struct GameLeafObject261EB0
{
    uint8_t unknown_00_03[4];
    uint32_t output_04;
    uint8_t unknown_08_17[0x10];
    uint32_t resource_18;
    uint8_t unknown_1C;
    uint8_t state_1D;
    uint8_t flags_1E;
};

extern "C" void* func_00137D70(uint32_t resource);
#ifdef _WIN64
extern "C" void bleach_pc_setup_model(float scale, void* object, void* resource, uint32_t flags);
extern "C" void func_0013F5A0(ee_address_t callback);
extern "C" void func_0013F590(ee_address_t callback);
extern "C" void func_0013F570(ee_address_t callback);
#else
extern "C" void func_00149DF0(float scale, void* object, void* resource,
                                uint32_t flags);
extern "C" void func_0013F5A0(const void* callback);
extern "C" void func_0013F590(const void* callback);
extern "C" void func_0013F570(const void* callback);
extern "C" void func_00261E10(void);
extern "C" void func_00261D70(void);
extern "C" void func_00261CF0(void);
#endif
extern "C" sceVu0FMATRIX* func_00149BD0(void* object, uint32_t index);
extern "C" void func_001241C8(void* address);

extern "C" int32_t func_00261EB0(GameLeafObject261EB0* object)
{
#ifdef _WIN64
    bleach_pc_setup_model(6.0f, object, func_00137D70(object->resource_18), 0);
#else
    func_00149DF0(6.0f, object,
                 func_00137D70(object->resource_18), 0);
#endif
    sceVu0FMATRIX* const source = func_00149BD0(object, 0);
    if (source != 0)
    {
        float* const destination = reinterpret_cast<float*>(
            static_cast<uintptr_t>(object->output_04));
        int32_t row;
        int32_t column;
        for (row = 0; row < 4; ++row)
        {
            for (column = 0; column < 4; ++column)
                destination[4 + row * 4 + column] = (*source)[row][column];
        }
    }

    global_00340980 = 0;
    if (object->state_1D == 9)
    {
        object->flags_1E = static_cast<uint8_t>((object->flags_1E & 0xFEu) | 1u);
        func_001241C8(reinterpret_cast<void*>(
            static_cast<uintptr_t>(object->output_04 + 0x10u)));
    }
#ifdef _WIN64
    func_0013F5A0(0x00261E10u);
    func_0013F590(0x00261D70u);
    func_0013F570(0x00261CF0u);
#else
    func_0013F5A0(reinterpret_cast<const void*>(&func_00261E10));
    func_0013F590(reinterpret_cast<const void*>(&func_00261D70));
    func_0013F570(reinterpret_cast<const void*>(&func_00261CF0));
#endif
    return 1;
}
