#include "game_leaf_object_2c.hpp"

extern "C" {
void func_001241C8(void* object);
void* func_0016F170(uint16_t model, uint16_t animation);
void func_0027DDD0(void* destination, void* first, void* second,
                   uint32_t flags, void* transform);
void func_0027C990(void* destination, void* owner, void* position, int32_t duration);
void func_0027C980(void* destination, const void* text, uint32_t enabled);
void func_0027C8B0(void* destination, uint16_t value, const void* text,
                   uint32_t enabled, uint32_t flags);
void func_0027C720(void* destination, uint32_t first, uint16_t second);
void func_0027C6F0(void* destination, uint32_t value);
int32_t func_001319B0();
void func_0013F5A0(const void* data);
void func_0013F5B0(const void* data, uint32_t size);
void func_0013F590(const void* data);
void func_0013F570(const void* data);
extern const uint8_t global_00331B50[];
extern const uint8_t global_00331B70[];
extern const uint8_t global_002C0C10[];
extern const uint8_t global_002C0BC0[];
extern const uint8_t global_002C0BB0[];
extern const uint8_t global_002C0B80[];
}

extern "C" int32_t func_002C0DC0(GameLeafPayload2C0AB0* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    func_001241C8(bytes + 0x30);
    void* first = func_0016F170(object->value_70, object->value_7A);
    void* second = func_0016F170(object->value_70, 1);
    func_0027DDD0(bytes + 0x90, first, second, 0, bytes + 0x30);
    func_0027C990(bytes + 0x110, object, bytes + 0x10, 300);
    func_0027C980(bytes + 0x110, global_00331B50, 1);
    func_0027C8B0(bytes + 0x110, object->value_78,
                  global_00331B70, 1, 0);
    func_0027C720(bytes + 0x110, object->value_74, object->value_72);
    func_0027C6F0(bytes + 0x110, object->value_7C);
    *reinterpret_cast<int16_t*>(bytes + 0x294) =
        static_cast<int16_t>(func_001319B0() % 100 + 100);
    *reinterpret_cast<int16_t*>(bytes + 0x296) =
        static_cast<int16_t>(func_001319B0() % 100 + 100);
    *reinterpret_cast<int16_t*>(bytes + 0x80) =
        static_cast<int16_t>(func_001319B0() % 30 + 40);
    func_0013F5A0(global_002C0C10);
    func_0013F5B0(global_002C0BC0, 0x450);
    func_0013F590(global_002C0BB0);
    func_0013F570(global_002C0B80);
    return 1;
}
