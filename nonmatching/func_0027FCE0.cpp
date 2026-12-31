#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" unsigned char global_0032F9F0[];
extern "C" void* func_00137D70(int32_t);
extern "C" void* func_001397F0(void*, uint32_t);
extern "C" void* func_0016F170(int32_t, uint16_t);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_0030BA40(uint32_t, uint16_t);
extern "C" void func_0030BCE0(uint32_t, const char*);
extern "C" void func_00148620(uint32_t);
extern "C" void func_00313650(void*, void*, int32_t);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern "C" void func_0027FF10(GameLeafObject267B0*);
extern "C" void func_0013F530();
extern "C" int32_t func_00291250(float, int32_t, const void*, uint32_t, int32_t);
extern "C" unsigned char global_0027FC30[];
extern "C" unsigned char global_0027FA50[];
extern "C" unsigned char global_0027FB40[];
extern "C" unsigned char global_0027FA10[];
extern "C" unsigned char global_0027F9E0[];

extern "C" int32_t func_0027FCE0(GameLeafObject267B0* object)
{
    uint32_t index = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x30) * 8;
    uint16_t* table = reinterpret_cast<uint16_t*>(global_0032F9F0);
    void* first;
    void* second;
    if (static_cast<int16_t>(table[index / 2]) == -1) {
        first = func_00137D70(0x40018);
        first = func_001397F0(first, table[index / 2 + 1]);
        second = func_00137D70(0x40018);
        second = func_001397F0(second, table[index / 2 + 2]);
    } else {
        first = func_0016F170(static_cast<int16_t>(table[index / 2]), table[index / 2 + 1]);
        second = func_0016F170(static_cast<int16_t>(table[index / 2]), table[index / 2 + 2]);
    }
    if (first == 0) {
        func_0013F530();
        return 0;
    }
    func_00149DF0(6.0f, object, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), 0);
    uint32_t model = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 8);
    func_0030BA40(model, table[index / 2 + 3]);
    func_0030BCE0(model, reinterpret_cast<const char*>(global_0027FC30));
    if (const auto resource = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(object) + 4)) {
        func_00148620(resource);
    }
    int16_t angle = *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(object) + 0xC0);
    if (angle != 0)
        func_00291250(70.0f, angle, *reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(object) + 0xB0), 0, 0x80);
    func_00313650(reinterpret_cast<uint8_t*>(object) + 0x14, second, 0);
    int32_t kind = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(object) + 0x30);
    if (kind == 6 || kind == 5) {
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0xC2) = 6;
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0xC4) = 0x3F800000;
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0xC8) = 0x3F800000;
        func_0013F5A0(reinterpret_cast<const char*>(global_0027FA50));
    } else {
        func_0013F5A0(reinterpret_cast<const char*>(global_0027FB40));
    }
    func_0027FF10(object);
    func_0013F590(reinterpret_cast<const char*>(global_0027FA10));
    func_0013F570(reinterpret_cast<const char*>(global_0027F9E0));
    return 1;
}
