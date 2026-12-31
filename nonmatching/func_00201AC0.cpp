#include "ee_integer_types.hpp"

struct GameLeafObject201AC0 {
    uint32_t unknown_00; uint32_t engine_04; uint8_t pad_08_AF[0xA8];
    uint32_t resource_B0; uint32_t resource_B4; uint32_t resource_B8; uint32_t resource_BC;
    uint8_t pad_C0_26F[0x1B0]; uint32_t state_270;
};
extern "C" void* func_002CB350(uint32_t resource);
extern "C" void* func_0016EF80();
extern "C" void* func_00137D70(void* resource);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t engine);
extern "C" void func_00148560(uint32_t engine);
extern "C" void func_00144CF0(uint32_t engine, uint32_t mode);
extern "C" void func_00143CE0(uint32_t engine, uint32_t flags);
extern "C" void func_001460C0(void*);
extern "C" void func_002D5230(uint32_t engine, uint16_t index, uint32_t mode);
extern "C" void func_002D51D0(uint32_t engine, uint16_t index, uint32_t mode);
extern "C" void* func_001C0E40();
extern "C" void func_00148400(uint32_t, uint32_t);
extern "C" void* func_00161A00(uint32_t kind, uint32_t mode);
extern "C" void* func_0016F170(uint32_t kind, uint32_t index);
extern "C" void func_0027EC70(void* first, void* second, uint32_t mode,
                               void* output, uint32_t flags, uint32_t option);
extern "C" void func_0027C990(void* object, void* position, void* destination, uint32_t count);
extern "C" void func_0027C980(void* object, const void* table, uint32_t mode);
extern "C" void func_0027C8B0(void* object, uint32_t value, const void* table,
                               uint32_t count, uint32_t option);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t resource);
extern "C" void* func_0030C270(uint32_t resource, uint32_t index);
extern "C" void func_0027C4D0(void* object, uint32_t resource, uint8_t mode,
                               const void* table, uint32_t option);
extern "C" void func_0013F5A0(const void* resource);
extern "C" void func_0013F5B0(const void* resource, uint32_t size);
extern "C" void func_0013F590(const void* resource);
extern "C" void func_0013F570(const void* resource);
extern "C" uint8_t global_0032CEA0[];
extern "C" uint8_t global_0032CEC0[];
extern "C" uint8_t global_0032CF20[];
extern "C" uint8_t global_002017E0[];
extern "C" uint8_t global_002016C0[];
extern "C" uint8_t global_00201680[];
extern "C" uint8_t global_00201640[];

extern "C" int32_t func_00201AC0(GameLeafObject201AC0* object)
{
    void* descriptor = func_002CB350(object->resource_BC);
    void* resource = func_00137D70(func_0016EF80());
    func_00149DF0(6.0f, object, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)), 0);
    func_00148620(object->engine_04); func_00148560(object->engine_04);
    func_00144CF0(object->engine_04, 0x37); func_00143CE0(object->engine_04, 0x3000);
    func_001460C0(reinterpret_cast<void*>(object->engine_04));
    if (descriptor != 0) {
        uint8_t* data = static_cast<uint8_t*>(descriptor);
        uint16_t index = *reinterpret_cast<uint16_t*>(data + 0x0C);
        if (*reinterpret_cast<uint32_t*>(data + 0x498) == 0)
            func_002D5230(object->engine_04, index, 0);
        else func_002D51D0(object->engine_04, index, 0);
    }
    func_00148400(object->engine_04, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_001C0E40())));
    resource = func_00137D70(func_00161A00(0x1100, 0));
    func_00149DF0(6.0f, reinterpret_cast<uint8_t*>(object) + 0x14, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)), 0);
    void* first = func_0016F170(0x1100, 0);
    void* second = func_0016F170(0x1100, 1);
    uint8_t* data = reinterpret_cast<uint8_t*>(object);
    func_0027EC70(first, second, 1, data + 0x30, 0, 0);
    func_0027C990(data + 0xD0, data + 0x60, data + 0x250, 300);
    func_0027C980(data + 0xD0, global_0032CEA0, 1);
    func_0027C8B0(data + 0xD0, object->resource_B8, global_0032CEC0, 2, 0);
    func_0027C720(data + 0xD0, object->resource_B0, object->resource_B4);
    func_0027C6F0(data + 0xD0, object->resource_BC);
    uint8_t* table = static_cast<uint8_t*>(func_0030C270(object->resource_B0, object->resource_B4));
    func_0027C4D0(data + 0xD0, object->resource_B8, table[0x1A], global_0032CF20, 1);
    object->state_270 = 0;
    func_0013F5A0(global_002017E0); func_0013F5B0(global_002016C0, 0x450);
    func_0013F590(global_00201680); func_0013F570(global_00201640);
    return 1;
}
