#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_records_299b.hpp"
#include "game_leaf_record_30e5.hpp"
#include "game_leaf_record_30e8.hpp"

extern "C" void* func_0013F470();
extern "C" uint32_t func_0015C3E0(uint32_t index);
extern "C" void func_00149DF0(float scale, void* destination, uint32_t resource, uint32_t flags);
extern "C" void func_00148620(uint32_t resource);
extern "C" void func_00148560(uint32_t resource);
extern "C" void func_0030BCC0(uint32_t resource, uint32_t callback);
extern "C" void func_001460C0(void*);
extern "C" void func_00148410(uint32_t resource, void* destination);
extern "C" void* func_00125C00(uint32_t size);
extern "C" void func_0030BA40(uint32_t resource, uint32_t enabled);
extern "C" int32_t func_0030B3B0(uint32_t, void*);
extern "C" int func_00143F10(uint32_t resource);
extern "C" void func_00143CE0(uint32_t resource, int value);
extern "C" uint32_t func_0030E8B0();
extern "C" void func_0030E7E0(GameLeafObject30E7E0* object, uint32_t resource, uint16_t id, uint32_t data);
extern "C" void func_0030E5D0(GameLeafObject30E7E0* object, GameLeafRecord30E5D0* record);
extern "C" void func_0030E880(GameLeafRecord30E880* record, uint32_t resource, uint16_t id, uint32_t data);
extern "C" void func_0030E870(GameLeafRecord30E870* record, uint32_t callback, void* context);
extern "C" void func_0030D2B0(float scale, sceVu0FVECTOR* vector, uint32_t flags, uint32_t data);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR* out);
#endif
extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F5B0(uint32_t address, uint32_t size);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);

extern "C" void* global_003409BC;

extern "C" int32_t func_0029FC30(void* object)
{
    uint8_t* const p = static_cast<uint8_t*>(object);
    global_003409BC = object;
    uint8_t* const context = static_cast<uint8_t*>(func_0013F470());
    *reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(p + 0x1CC)) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x00) = *reinterpret_cast<uint32_t*>(context + 0x08);
    *reinterpret_cast<uint32_t*>(p + 0x20) = *reinterpret_cast<uint32_t*>(context + 0x2E0);
    *reinterpret_cast<uint32_t*>(p + 0x24) = context[0x13];

    const uint32_t resource = func_0015C3E0(2);
    func_00149DF0(6.0f, p + 0x28, resource, 0);
    func_00148620(*reinterpret_cast<uint32_t*>(p + 0x2C));
    func_00148560(*reinterpret_cast<uint32_t*>(p + 0x2C));
    func_0030BCC0(*reinterpret_cast<uint32_t*>(p + 0x30), 0x0029D990);
    func_001460C0(reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(p + 0x2C)));
    func_00148410(*reinterpret_cast<uint32_t*>(p + 0x2C), p + 0x2B0);
    func_00149DF0(6.0f, p + 0x3C, resource, 0);
    func_00148620(*reinterpret_cast<uint32_t*>(p + 0x40));
    func_00148560(*reinterpret_cast<uint32_t*>(p + 0x40));
    func_001460C0(reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(p + 0x40)));
    func_00149DF0(6.0f, p + 0x50, resource, 0);
    func_00148620(*reinterpret_cast<uint32_t*>(p + 0x54));
    func_00148560(*reinterpret_cast<uint32_t*>(p + 0x54));
    func_001460C0(reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(p + 0x54)));

    *reinterpret_cast<uint32_t*>(p + 0x1BC) = 12;
    *reinterpret_cast<uint32_t*>(p + 0x1C0) = reinterpret_cast<uintptr_t>(func_00125C00(0x240));
    func_0030BA40(*reinterpret_cast<uint32_t*>(p + 0x44), 1);
    func_0030B3B0(*reinterpret_cast<uint32_t*>(p + 0x44), nullptr);
    const int count = func_00143F10(*reinterpret_cast<uint32_t*>(p + 0x40));
    *reinterpret_cast<uint32_t*>(p + 0x1A4) = static_cast<uint32_t>(count);
    *reinterpret_cast<uint32_t*>(p + 0x1A8) = 0x3DCCCCCD;
    func_00143CE0(*reinterpret_cast<uint32_t*>(p + 0x40),
        static_cast<int>(static_cast<float>(count) * 0.1f * 4096.0f));

    const uint32_t work = func_0030E8B0();
    func_0030E7E0(reinterpret_cast<GameLeafObject30E7E0*>(p + 0x64), work,
                   *reinterpret_cast<uint16_t*>(p + 0x24), *reinterpret_cast<uint32_t*>(p + 0x2C) + 0x40);
    func_0030E5D0(reinterpret_cast<GameLeafObject30E7E0*>(p + 0x64),
                   reinterpret_cast<GameLeafRecord30E5D0*>(p + 0xD4));
    *reinterpret_cast<uint32_t*>(p + 0xBC) = reinterpret_cast<uintptr_t>(p + 0x10);
    func_0030E880(reinterpret_cast<GameLeafRecord30E880*>(p + 0xE0), work,
                   *reinterpret_cast<uint16_t*>(p + 0x24), *reinterpret_cast<uint32_t*>(p + 0x2C) + 0x40);
    func_0030E870(reinterpret_cast<GameLeafRecord30E870*>(p + 0xE0), 0x0029D9E0, object);
    p[0xF7] = 1;
    *reinterpret_cast<uint32_t*>(p + 0x128) = *reinterpret_cast<uint32_t*>(context + 0x08);
    func_0030D2B0(10000.0f, reinterpret_cast<sceVu0FVECTOR*>(p + 0x140), 1,
                   *reinterpret_cast<uint32_t*>(p + 0x2C) + 0x40);
    p[0x161] = 1;
    *reinterpret_cast<uint16_t*>(p + 0x164) = 0;
    p[0x162] = 0;
    p[0x192] &= 0xFE;
    func_00124C48(0.0f, 0.0f, 0.0f, reinterpret_cast<sceVu0FVECTOR*>(p + 0x2A0));
    func_0013F5A0(0x0029E5C0);
    func_0013F5B0(0x0029DEE0, 0x420);
    func_0013F590(0x0029DE80);
    func_0013F570(0x0029DE20);
    return 1;
}
