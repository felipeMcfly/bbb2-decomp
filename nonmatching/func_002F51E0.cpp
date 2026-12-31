#include "ee_integer_types.hpp"

struct GameLeafObject2F51E0
{
    uint32_t unknown_00;
    uint32_t resource_04;
    uint8_t unknown_08_1F[0x18];
    uint32_t state_words_20[6];
    uint32_t unknown_38;
    int16_t unknown_3C;
    int16_t unknown_3E;
    int16_t unknown_40;
    int16_t unknown_42;
    int16_t unknown_44;
    int16_t unknown_46;
    int16_t unknown_48;
    int16_t selected_value_4A;
};

extern "C" uint32_t* func_002DBD30(const void* object, uint32_t key);
extern "C" uint8_t* func_002DBD10(uint8_t* object);
extern "C" void* func_00137D70(uint32_t key);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t resource);
extern "C" void func_001460C0(void*);
extern "C" uint32_t global_00389EB0[];

extern "C" void func_002F51E0(void* unused, const void* lookup,
                                GameLeafObject2F51E0* object)
{
    uint32_t resource_key = global_00389EB0[0];
    uint32_t* const node = func_002DBD30(lookup, 0);

    if (node == 0) {
        object->selected_value_4A = -1;
    } else {
        const uint8_t* const record = func_002DBD10(
            reinterpret_cast<uint8_t*>(node));
        const int16_t index = *reinterpret_cast<const int16_t*>(record + 0x0C);
        resource_key = global_00389EB0[static_cast<int32_t>(index) * 4];
        object->selected_value_4A =
            *reinterpret_cast<const int16_t*>(record + 0x24);
    }

    void* const resource = func_00137D70(resource_key);
    func_00149DF0(6.0f, object, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)), 0);
    func_00148620(object->resource_04);
    func_001460C0(reinterpret_cast<void*>(object->resource_04));
    object->unknown_3C = -1;
    object->unknown_3E = -1;
    object->unknown_40 = 0;
    object->unknown_42 = -1;
    object->unknown_44 = -1;
    object->unknown_46 = 0;
    object->unknown_48 = 0;
    for (int32_t i = 0; i < 6; ++i) {
        object->state_words_20[i] = 0;
    }
}
