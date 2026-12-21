#include "game_leaf_wave_slice.hpp"

extern "C" void func_001BE840(GameLeafOwner201070* owner);
extern "C" uint32_t func_001BE830();
extern "C" uint32_t func_001BE820();
extern "C" int32_t func_0014E430(uint32_t resource);
extern "C" int32_t func_00125C00(uint32_t size);
extern "C" uint32_t func_0014E440(uint32_t resource, int16_t index);
extern "C" void func_001531C0(float value, sceVu0FVECTOR* vector, uint32_t state, uint32_t flags);
extern "C" void func_00153160(uint32_t vector, uint32_t animation);
extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F5B0(uint32_t address, uint32_t size);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);

extern "C" const uint8_t global_00200FD0[];
extern "C" const uint8_t global_00200D10[];
extern "C" const uint8_t global_00200C80[];
extern "C" const uint8_t global_00200BF0[];

static uint32_t eeAddress201070(const void* value)
{
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(value));
}

// Listing-derived extent 0x00201070-0x0020122B is provisional.
extern "C" uint32_t func_00201070(GameLeafOwner201070* owner)
{
    func_001BE840(owner);
    uint32_t state_a = func_001BE830();
    uint32_t state_b = func_001BE820();

    int32_t record_count = func_0014E430(state_a);
    owner->record_count_04 = record_count;
    owner->records_00 = static_cast<uint32_t>(func_00125C00(
        static_cast<uint32_t>(record_count) * 0xA0u));

    for (int16_t index = 0; index < record_count; ++index) {
        uint32_t record = owner->records_00 + static_cast<uint32_t>(index) * 0xA0u;
        sceVu0FVECTOR* vector = reinterpret_cast<sceVu0FVECTOR*>(record);
        func_001531C0(6.0f, vector, state_a, 0u);
        uint32_t animation = func_0014E440(state_a, index);
        func_00153160(record, animation);
    }

    int32_t vector_count = func_0014E430(state_b);
    owner->vector_count_0C = vector_count;
    owner->vectors_08 = static_cast<uint32_t>(func_00125C00(
        static_cast<uint32_t>(vector_count) * 0x10u));

    for (int16_t index = 0; index < vector_count; ++index) {
        uint32_t source = func_0014E440(state_b, index);
        const sceVu0FVECTOR* source_vector =
            reinterpret_cast<const sceVu0FVECTOR*>(source + 0x30u);
        sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(
            owner->vectors_08 + static_cast<uint32_t>(index) * 0x10u);
        (*destination)[0] = (*source_vector)[0];
        (*destination)[1] = (*source_vector)[1];
        (*destination)[2] = (*source_vector)[2];
        (*destination)[3] = (*source_vector)[3];
    }

    owner->value_10 = 0x3F800000u;
    func_0013F5A0(eeAddress201070(global_00200FD0));
    func_0013F5B0(eeAddress201070(global_00200D10), 0xB00u);
    func_0013F590(eeAddress201070(global_00200C80));
    func_0013F570(eeAddress201070(global_00200BF0));
    return 1u;
}
