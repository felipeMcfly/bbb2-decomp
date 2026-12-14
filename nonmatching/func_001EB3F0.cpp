#include "ee_leaf_types.hpp"

extern "C" int32_t func_001B31B0(void);
extern "C" int32_t func_00151750(int32_t);
extern "C" uint32_t func_001B30F0(int32_t);
extern "C" uint32_t func_001B30A0(int32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_00156050(void*);
extern "C" void func_00156FA0(uint32_t, int32_t);
extern "C" void func_00156E90(uint32_t, int32_t, int32_t);
extern "C" uint32_t func_00151820(uint32_t, int32_t, int32_t, int32_t,
                                   int32_t, int32_t);
extern "C" void func_001542C0(uint32_t, uint32_t, int32_t, int32_t,
                               uint32_t, int32_t);
extern "C" uint32_t func_001B2FA0(uint32_t);
extern "C" uint32_t func_002D8370(uint32_t, int32_t, int32_t, int16_t, int32_t);
extern "C" void func_002DA1C0(uint32_t, uint32_t);
extern "C" uint32_t func_00139850(uint32_t, int32_t);
extern "C" void func_00307840(uint16_t*, uint16_t*, uint32_t, uint32_t);
extern "C" void func_002D9FE0(uint32_t, uint16_t, uint16_t, int32_t);
extern "C" void func_00153880(uint32_t, int32_t);
extern "C" void func_001EE660(uint32_t*, uint32_t, uint32_t*, uint32_t*,
                               uint32_t*, uint32_t*, uint32_t, uint32_t*);
extern "C" void func_001EE640(uint32_t*, int32_t);
extern "C" void func_001EE7C0(uint32_t*);
extern "C" void func_00132710(void);
extern "C" uint32_t func_001B3E50(int32_t);
extern "C" void func_001B0B80(uint32_t, int32_t);
extern "C" void func_001FD540(void);
extern "C" void func_00200440(void);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" const uint32_t global_0032C480[];

extern "C" uint32_t func_001EB3F0(uint32_t* menu)
{
    if (func_001B31B0() == 0)
        return 0;
    if (func_00151750(1) == 0)
        return 0;

    uint32_t font = func_00137D70(func_001B30F0(3));
    func_00156050(menu);
    func_00156FA0(menu[0], 0);
    func_00156E90(menu[0], 0, 0);

    for (int16_t row = 0; row < 6; ++row)
    {
        uint32_t item = func_00151820(menu[0], 0, row, 1, 0, 0);
        func_001542C0(item, font, row == 5 ? 5 : row, 0,
                      row == 5 ? 0xC82u : 0xC7Eu, 0x0F);
    }

    uint32_t item = func_00151820(menu[0], 0, 6, 1, 0, 0);
    func_001542C0(item, font, 8, 0, 0xC83u, 0x0F);
    item = func_00151820(menu[0], 0, 7, 1, 0, 0);
    func_001542C0(item, font, 9, 0, 0xC81u, 0x0F);

    uint32_t title = menu[0x16];
    title = func_002D8370(func_001B2FA0(title), 3, 4,
                          static_cast<int16_t>(title), 1);
    menu[0x15] = title;
    func_002DA1C0(title, 0xC81u);
    uint16_t title_x = 0;
    uint16_t title_y = 0;
    func_00307840(&title_x, &title_y, func_00139850(font, 0), 0x16u);
    func_002D9FE0(title, title_x, title_y, 0);

    item = func_00151820(menu[0], 0, 9, 1, 0, 0);
    func_001542C0(item, font, 6, 0, 0xC85u, 0x0F);
    func_00153880(item, 0);
    item = func_00151820(menu[0], 0, 10, 1, 0, 0);
    uint32_t small_font = func_00137D70(func_001B30F0(0));
    func_001542C0(item, small_font, 4, 0, 0xC86u, 0x0F);
    item = func_00151820(menu[0], 0, 8, 1, 0, 0);
    func_001542C0(item, font, 7, 0, 0xC85u, 0x0F);

    uint32_t layout[39];
    for (uint32_t i = 0; i < 39; ++i)
        layout[i] = global_0032C480[i];

    font = func_00137D70(func_001B30F0(3));
    uint32_t alternate_font = func_00137D70(func_001B30A0(3));
    func_001EE660(menu + 2, font, layout, layout + 8,
                  layout + 16, layout + 24, alternate_font, layout + 32);
    func_001EE640(menu + 2, 1);
    func_001EE7C0(menu + 2);
    func_00132710();
    func_001B0B80(func_001B3E50(0), 8);
    func_001FD540();
    func_00200440();
    func_0013F5A0(0x001EB070u);
    func_0013F590(0x001EB060u);
    func_0013F570(0x001EB000u);
    return 1;
}
