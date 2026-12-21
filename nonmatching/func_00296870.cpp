#include "ee_integer_types.hpp"

struct GameLeafObject296870
{
    uint8_t unknown_000_07F[0x80];
    uint8_t ui_object_080[0x1B0];
    float value_230;
    float value_234;
    uint8_t unknown_238_23F[8];
    uint32_t value_240;
    uint8_t unknown_244_25F[0x1C];
    float value_260;
    float value_264;
};
struct GameLeafSession296870
{
    uint8_t unknown_00_03[4];
    uint32_t value_04;
    uint8_t unknown_08_1F[0x18];
    uint32_t value_20;
    uint32_t value_24;
    uint32_t value_28;
    uint8_t unknown_2C_4F[0x24];
    uint8_t counter_50;
};

extern "C" int32_t func_0013F470(void);
extern "C" void* func_0016F170(int32_t, int32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void func_0027C990(void*, void*, void*, int32_t);
extern "C" void func_0027C980(void*, const void*, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, int32_t, int32_t);
extern "C" uint8_t* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint8_t, const void*, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" float func_00131960(void);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, int32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" int32_t func_00296870(GameLeafObject296870* object)
{
    GameLeafSession296870* session = (GameLeafSession296870*)func_0013F470();
    void* first = func_0016F170(0x500, 3);
    void* second = func_0016F170(0x500, 1);
    func_0027DDD0(object, first, second, 0, (uint8_t*)object + 0x200);
    func_0027C990((uint8_t*)object + 0x80, (uint8_t*)object + 0x230,
                  (uint8_t*)object + 0x240, 300);
    func_0027C980((uint8_t*)object + 0x80, (const void*)0x003303D0, 1);
    func_0027C8B0((uint8_t*)object + 0x80, session->value_28,
                  (const void*)0x003303A0, 1, 0);
    uint8_t* entry = func_0030C270(session->value_20, session->value_24);
    func_0027C4D0((uint8_t*)object + 0x80, session->value_28, entry[0x1A],
                  (const void*)0x003303F0, 1);
    func_0027C720((uint8_t*)object + 0x80, session->value_20, session->value_24);
    func_0027C6F0((uint8_t*)object + 0x80, session->value_04);
    session->counter_50 = (uint8_t)(session->counter_50 + 1);
    object->value_260 = object->value_234;
    float delta = func_00131960();
    object->value_264 = object->value_260 - (delta * 20.0f + 25.0f);
    func_0013F5A0((const void*)0x00296670);
    func_0013F5B0((const void*)0x00295F00, 0x450);
    func_0013F590((const void*)0x00295EC0);
    func_0013F570((const void*)0x00295E70);
    return 1;
}
