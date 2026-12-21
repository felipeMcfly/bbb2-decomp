// Draft reconstructed from work/current_wave_slice.tsv INS and C block.
// Exported inclusive extent: 0x0021B760-0x0021BEB7; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" uint32_t func_001B30F0(uint32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_00156050(void*);
extern "C" void func_00156FA0(uint32_t, uint32_t);
extern "C" void func_00156E90(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00151820(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00152180(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001542C0(uint32_t, uint32_t, int32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00139850(uint32_t, uint32_t);
extern "C" void func_003078F0(int32_t*, int32_t*, uint32_t, uint32_t);
extern "C" void func_00154120(float, float, uint32_t);
extern "C" uint32_t func_002837B0(uint32_t);
extern "C" void func_00153860(uint32_t, uint32_t);
extern "C" void func_001529B0(uint32_t, uint32_t, uint16_t, uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_00152690(uint32_t);
extern "C" int32_t func_00305AF0(uint32_t);
extern "C" void func_00305A00(uint32_t, int32_t, int32_t);
extern "C" uint32_t func_001B5FE0();
extern "C" void func_00151A00(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001B1000(uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" uint8_t global_0021B4D0[];
extern "C" uint8_t global_0021B4C0[];
extern "C" uint8_t global_0021B4B0[];

struct LeafUiRoot21B760 { uint32_t ui; uint32_t table; uint32_t selection; };
struct LeafUiContext21B760 { uint8_t pad[0x28]; uint32_t base; int32_t stride; };

extern "C" int32_t func_0021B760(LeafUiRoot21B760* object)
{
    const uint32_t font = func_00137D70(func_001B30F0(9));
    func_00156050(object);
    func_00156FA0(object->ui, 0);
    func_00156E90(object->ui, 0, 0);
    uint32_t item = func_00151820(object->ui, 0, 0, 1, 0, 0);
    func_001542C0(item, font, 0x7c, 0, 0xc85, 0xf);
    item = func_00151820(object->ui, 0, 1, 1, 0, 0);
    func_001542C0(item, font, 0x7d, 0, 0xc85, 0xf);
    item = func_00151820(object->ui, 0, 2, 1, 0, 10);
    const uint8_t* selection = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(object->selection));
    if (*reinterpret_cast<const int16_t*>(selection + 0x1a) == 1)
        func_001542C0(item, font, 0x7f, 0, 0xc86, 0xf);
    else
        func_001542C0(item, font, 0x7e, 0, 0xc86, 0xf);
    item = func_00151820(object->ui, 0, 3, 1, 0, 10);
    func_001542C0(item, font, static_cast<int32_t>(*reinterpret_cast<const int16_t*>(selection + 0x1c)) + 0x80, 0, 0xc86, 0xf);
    int32_t x, y;
    func_003078F0(&x, &y, func_00139850(font, 0), 0x8a);
    item = func_00151820(object->ui, 0, 4, 1, 0, 10);
    func_001542C0(item, font, 0x85, 0, 0xc86, 0xf);
    func_00154120(static_cast<float>(x), static_cast<float>(y + 8), item);
    LeafUiContext21B760* context = reinterpret_cast<LeafUiContext21B760*>(static_cast<uintptr_t>(object->table));
    uint32_t row = context->base + context->stride * 0x28;
    if (func_002837B0(row + 0xc1c) == 0) func_00153860(item, 0);
    item = func_00151820(object->ui, 0, 5, 1, 0, 10);
    func_001542C0(item, font, 0x85, 0, 0xc86, 0xf);
    func_00154120(static_cast<float>(x), static_cast<float>(y + 0x28), item);
    if (func_002837B0(row + 0xf3c) == 0) func_00153860(item, 0);
    item = func_00151820(object->ui, 0, 6, 1, 0, 10);
    func_001542C0(item, font, 0x85, 0, 0xc86, 0xf);
    func_00154120(static_cast<float>(x), static_cast<float>(y + 0x48), item);
    if (func_002837B0(row + 0x125c) == 0) func_00153860(item, 0);
    item = func_00151820(object->ui, 0, 7, 1, 0, 10);
    func_001542C0(item, font, 0x82, 0, 0xc86, 0xf);
    item = func_00151820(object->ui, 0, 8, 1, 0, 10);
    func_001542C0(item, font, 0x83, 0, 0xc86, 0xf);
    item = func_00152180(object->ui, 0, 0, 1, 0, 10);
    uint32_t alt_font = func_00137D70(func_001B5FE0());
    func_001529B0(item, alt_font, *reinterpret_cast<const uint16_t*>(selection + 0x1e), 0xc87, 0x14, 0x14);
    func_00305A00(item, -func_00152690(item) * 10, -func_00305AF0(item) * 10 - 0x42);
    func_003078F0(&x, &y, func_00139850(font, 0), 0x87);
    item = func_00152180(object->ui, 0, 1, 1, 0, 10);
    const uint16_t* label = reinterpret_cast<const uint16_t*>(selection + 0x20);
    if (func_002837B0(row + 0x8fc) == 0) label = 0;
    alt_font = func_00137D70(func_001B30F0(1));
    func_001529B0(item, alt_font, label ? *label : 0, 0xc87, 0x14, 0x14);
    func_00305A00(item, x - 10, y);
    func_003078F0(&x, &y, func_00139850(font, 0), 0x88);
    item = func_00152180(object->ui, 0, 2, 1, 0, 10);
    label = reinterpret_cast<const uint16_t*>(selection + 0x22);
    if (func_002837B0(row + 0x8fc) == 0) label = 0;
    alt_font = func_00137D70(func_001B30F0(1));
    func_001529B0(item, alt_font, label ? *label : 0, 0xc87, 0x14, 0x14);
    func_00305A00(item, x - 10, y);
    uint32_t font_again = func_00139850(font, 0);
    func_003078F0(&x, &y, font_again, 0x89);
    item = func_00152180(object->ui, 0, 3, 1, 0, 10);
    label = reinterpret_cast<const uint16_t*>(selection + 0x24);
    if (func_002837B0(row + 0x8fc) == 0) label = 0;
    alt_font = func_00137D70(func_001B30F0(1));
    func_001529B0(item, alt_font, label ? *label : 0, 0xc87, 0x14, 0x14);
    func_00305A00(item, x - 10, y);
    func_00151A00(object->ui, 0, 10, 0);
    func_001B1000(2, 0);
    func_0013F5A0(global_0021B4D0);
    func_0013F590(global_0021B4C0);
    func_0013F570(global_0021B4B0);
    return 1;
}
