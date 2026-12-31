#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2a.hpp"

struct GameLeafSetupObject2AD150
{
    uint32_t unknown_00;
    uint32_t render_object_04;
    uint8_t unknown_08_33[0x2C];
    uint8_t subobject_34[0x58];
    uint32_t vector_list_8C;
    uint8_t unknown_90_A3[0x14];
    uint8_t subobject_A4[0x0C];
    uint8_t unknown_B0_1A5[0xF6];
    uint16_t value_1A6;
    uint8_t unknown_1A8_1AB[4];
    uint8_t state_1AC;
};

extern "C" void* func_0013F470(void);
extern "C" uint32_t func_00161EE0(uint16_t model);
extern "C" uint32_t func_00137D70(uint32_t resource);
extern "C" void func_00149DF0(float scale, GameLeafSetupObject2AD150* object, uint32_t resource, uint32_t flags);
extern "C" void func_00148620(uint32_t object);
extern "C" void func_00148560(uint32_t object);
extern "C" uint32_t func_001C0E40(void);
extern "C" void func_00148400(uint32_t object, uint32_t value);
extern "C" void func_001460C0(void*);
extern "C" uint32_t func_0030E8B0(void);
extern "C" void func_0030E7E0(void* destination, uint32_t resource, uint8_t mode, void* render_object);
extern "C" void func_0030E5D0(void* destination, const void* source);
extern "C" void func_00148610(uint32_t object);
extern "C" void func_001484A0(uint32_t object, int32_t index, int32_t value);
extern "C" void func_00148480(uint32_t object, int32_t index, int32_t value);
extern "C" void func_001484E0(float, float, float, float, uint32_t object);
extern "C" uint32_t func_00149BF0(GameLeafSetupObject2AD150* object, uint32_t first, uint32_t second);
extern "C" void func_002D6940(void* destination, GameLeafSetupObject2AD150* object, uint32_t resource);
extern "C" void func_00260B90(void* state);
extern "C" void func_002D6380(GameLeafSetupObject2AD150* object);
extern "C" void func_0013F5A0(const void* callback);
extern "C" void func_0013F5B0(const void* callback, uint32_t size);
extern "C" void func_0013F590(const void* callback);
extern "C" void func_0013F570(const void* callback);
extern "C" uint8_t global_002ACAC0[];
extern "C" uint8_t global_002AC9C0[];
extern "C" uint8_t global_002AC960[];
extern "C" uint8_t global_002AC900[];

extern "C" uint32_t func_002AD150(GameLeafSetupObject2AD150* object)
{
    uint8_t* state = static_cast<uint8_t*>(func_0013F470());
    uint32_t model = func_00161EE0(*reinterpret_cast<uint16_t*>(state + 0x0C));
    uint32_t resource = func_00137D70(model);
    func_00149DF0(6.0f, object, resource, 0);
    func_00148620(object->render_object_04);
    func_00148560(object->render_object_04);
    func_00148400(object->render_object_04, func_001C0E40());

    sceVu0FMATRIX* source_matrix = reinterpret_cast<sceVu0FMATRIX*>(state + 0x290);
    sceVu0FMATRIX* destination_matrix = reinterpret_cast<sceVu0FMATRIX*>(
        reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(object->render_object_04)) + 0x10);
    for (int32_t i = 0; i < 4; ++i)
        for (int32_t j = 0; j < 4; ++j)
            (*destination_matrix)[i][j] = (*source_matrix)[i][j];

    func_001460C0(reinterpret_cast<void*>(object->render_object_04));
    func_0030E7E0(reinterpret_cast<uint8_t*>(object) + 0x34, func_0030E8B0(),
                  state[0x13], reinterpret_cast<void*>(
                      static_cast<uintptr_t>(object->render_object_04) + 0x40));
    func_0030E5D0(reinterpret_cast<uint8_t*>(object) + 0x34,
                  reinterpret_cast<uint8_t*>(object) + 0xA4);
    object->vector_list_8C = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(object) + 0xB0);
    func_00148610(object->render_object_04);
    for (int32_t i = 0; i < 20; ++i)
        func_001484A0(object->render_object_04, i, 0);
    for (int32_t i = 0; i < 20; ++i)
        func_00148480(object->render_object_04, i, 0);
    func_001484A0(object->render_object_04, 17, 0xFF);
    func_001484A0(object->render_object_04, 8, 0xFF);
    func_001484A0(object->render_object_04, 9, 0xFF);
    func_001484E0(0.0f, 0.0f, 0.0f, 0.4f, object->render_object_04);
    uint32_t animation = func_00149BF0(object, 0, 0x15);
    func_002D6940(reinterpret_cast<uint8_t*>(object) + 0x14, object, animation);
    func_00260B90(state);
    object->value_1A6 = 0x168;
    func_002D6380(object);
    object->state_1AC = 1;
    func_0013F5A0(global_002ACAC0);
    func_0013F5B0(global_002AC9C0, 0x460);
    func_0013F590(global_002AC960);
    func_0013F570(global_002AC900);
    return 1;
}