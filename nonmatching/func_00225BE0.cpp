#include "game_leaf_object_1ee660.hpp"

extern "C" int32_t func_001B31B0(void);
extern "C" int32_t func_00303A70(void);
extern "C" int32_t func_00151750(int32_t value);
extern "C" void* func_001B30F0(int32_t index);
extern "C" void* func_00137D70(void* object);
extern "C" void func_00156050(void* object);
extern "C" void func_00156FA0(uint32_t owner, int32_t value);
extern "C" void func_00156E90(uint32_t owner, int32_t first, int32_t second);
extern "C" uint32_t func_001A13C0(void);
extern "C" void* func_00151820(uint32_t owner, int32_t first, int32_t index,
                                 int32_t fourth, int32_t fifth, int32_t sixth);
extern "C" void func_001542C0(void* object, void* resource, int32_t index,
                               int32_t fourth, int32_t fifth, int32_t sixth);
extern "C" void* func_001B2F80(void);
extern "C" uint32_t func_002D8370(void* object, int32_t first, int32_t second,
                                   int32_t third, int32_t fourth);
extern "C" void func_002DA1C0(uint32_t object, int32_t value);
extern "C" void func_002D9FE0(uint32_t object, int32_t first, int32_t second,
                               int32_t third);
extern "C" void* func_001B30A0(int32_t index);
extern "C" void func_001EE660(GameLeafObject1EE660* output, void* resource,
                               const float* first, const float* second,
                               int32_t count, const float* third, void* fourth,
                               const float* fifth);
extern "C" void func_001EE640(GameLeafObject1EE660* object, int32_t value);
extern "C" void func_001EE650(GameLeafObject1EE660* object, int32_t value);
extern "C" void func_001EE630(GameLeafObject1EE660* object, int32_t x, int32_t y);
extern "C" void func_001EE7C0(GameLeafObject1EE660* object);
extern "C" void func_001B0860(float x, float y, void* output, int32_t count,
                                uint32_t value, int32_t key, void* resource,
                                int32_t mode);
extern "C" void* func_00139850(void* object, int32_t value);
extern "C" void func_003078F0(int32_t* x, int32_t* y, void* object, int32_t mode);
extern "C" void func_001B03E0(float x, float y, void* object);
extern "C" void func_002D82A0(uint32_t object, int32_t value);
extern "C" void func_00151730(void);
extern "C" void* func_001B3E50(int32_t index);
extern "C" void func_001B0B80(void* object, int32_t value);
extern "C" void func_0013F5A0(const void* resource);
extern "C" void func_0013F590(const void* resource);
extern "C" void func_0013F570(const void* resource);
extern "C" const uint32_t global_0032DD30;
extern "C" const uint32_t global_0032DD34;
extern "C" const uint32_t global_0032DD38;
extern "C" const uint32_t global_0032DD3C;
extern "C" const uint32_t global_0032DD40;
extern "C" const uint32_t global_0032DD44;
extern "C" const uint32_t global_0032DD50;
extern "C" const uint32_t global_0032DD54;
extern "C" const uint32_t global_0032DD58;
extern "C" const uint32_t global_0032DD5C;
extern "C" const uint32_t global_0032DD60;
extern "C" const uint32_t global_0032DD64;
extern "C" const uint32_t global_0032DD70;
extern "C" const uint32_t global_0032DD74;
extern "C" const uint32_t global_0032DD78;
extern "C" const uint32_t global_0032DD7C;
extern "C" const uint32_t global_0032DD80;
extern "C" const uint32_t global_0032DD84;
extern "C" const uint32_t global_0032DD90;
extern "C" const uint32_t global_0032DD94;
extern "C" const uint32_t global_0032DD98;
extern "C" const uint32_t global_0032DD9C;
extern "C" const uint32_t global_0032DDA0;
extern "C" const uint32_t global_0032DDA4;
extern "C" const uint8_t global_00225650[];
extern "C" const uint8_t global_00225620[];
extern "C" const uint8_t global_002255C0[];

extern "C" int32_t func_00225BE0(void* object)
{
    uint8_t* const p = static_cast<uint8_t*>(object);
    if (!func_001B31B0() || !func_00303A70()) return 0;
    if (*reinterpret_cast<uint32_t*>(p + 4) == 0 && !func_00151750(3)) return 0;

    void* const resource = func_00137D70(func_001B30F0(10));
    func_00156050(object);
    const uint32_t owner = *reinterpret_cast<uint32_t*>(p);
    func_00156FA0(owner, 0);
    func_00156E90(owner, 0, 0);
    *reinterpret_cast<uint32_t*>(p + 0x78) = func_001A13C0();
    for (int32_t i = 0; i < 5; ++i) {
        void* const item = func_00151820(owner, 0, i, 1, 0, 0);
        func_001542C0(item, resource, i, 0, 0xC7E, 0xF);
    }
    *reinterpret_cast<uint32_t*>(p + 0x54) =
        func_002D8370(func_001B2F80(), 3, 4, 100, 1);
    func_002DA1C0(*reinterpret_cast<uint32_t*>(p + 0x54), 0xC81);
    func_002D9FE0(*reinterpret_cast<uint32_t*>(p + 0x54), 0xC0, 0, 0);
    const int32_t item_ids[3] = {5, 6, 7};
    const int32_t item_keys[3] = {0xC82, 0xC88, 0xC82};
    for (int32_t i = 0; i < 3; ++i)
        func_001542C0(func_00151820(owner, 0, item_ids[i], 1, 0, 0),
                      resource, item_ids[i], 0, item_keys[i], 0xF);
    void* const item8 = func_00151820(owner, 0, 8, 1, 0, 0);
    void* const resource0 = func_00137D70(func_001B30F0(0));
    func_001542C0(item8, resource0, 4, 0, 0xC88, 0xF);

    const float first[6] = {
        *reinterpret_cast<const float*>(&global_0032DD30),
        *reinterpret_cast<const float*>(&global_0032DD34),
        *reinterpret_cast<const float*>(&global_0032DD38),
        *reinterpret_cast<const float*>(&global_0032DD3C),
        *reinterpret_cast<const float*>(&global_0032DD40),
        *reinterpret_cast<const float*>(&global_0032DD44)};
    const float second[6] = {
        *reinterpret_cast<const float*>(&global_0032DD50),
        *reinterpret_cast<const float*>(&global_0032DD54),
        *reinterpret_cast<const float*>(&global_0032DD58),
        *reinterpret_cast<const float*>(&global_0032DD5C),
        *reinterpret_cast<const float*>(&global_0032DD60),
        *reinterpret_cast<const float*>(&global_0032DD64)};
    const float third[6] = {
        *reinterpret_cast<const float*>(&global_0032DD70),
        *reinterpret_cast<const float*>(&global_0032DD74),
        *reinterpret_cast<const float*>(&global_0032DD78),
        *reinterpret_cast<const float*>(&global_0032DD7C),
        *reinterpret_cast<const float*>(&global_0032DD80),
        *reinterpret_cast<const float*>(&global_0032DD84)};
    const float fourth[6] = {
        *reinterpret_cast<const float*>(&global_0032DD90),
        *reinterpret_cast<const float*>(&global_0032DD94),
        *reinterpret_cast<const float*>(&global_0032DD98),
        *reinterpret_cast<const float*>(&global_0032DD9C),
        *reinterpret_cast<const float*>(&global_0032DDA0),
        *reinterpret_cast<const float*>(&global_0032DDA4)};
    void* const font = func_00137D70(func_001B30A0(10));
    GameLeafObject1EE660* const text =
        reinterpret_cast<GameLeafObject1EE660*>(p + 0x0C);
    func_001EE660(text, resource, first, second, 6, third, font, fourth);
    func_001EE640(text, 1);
    func_001EE650(text, 5);
    func_001EE630(text, -0x60, -0x10);
    func_001EE7C0(text);

    func_001B0860(1.0f, 20.0f, p + 0x58, 7, func_001A13C0(), 0xC88, resource, 0x17);
    void* const coordinate = func_00139850(resource, 0);
    int32_t x;
    int32_t y;
    func_003078F0(&x, &y, coordinate, 0x21);
    func_001B03E0(static_cast<float>(x), static_cast<float>(y + 0x0C), p + 0x58);
    if (*reinterpret_cast<uint32_t*>(p + 4) == 0) {
        func_002D82A0(*reinterpret_cast<uint32_t*>(p + 0x54), 0);
        func_00151730();
    }
    func_001B0B80(func_001B3E50(0), 8);
    func_0013F5A0(global_00225650);
    func_0013F590(global_00225620);
    func_0013F570(global_002255C0);
    return 1;
}
