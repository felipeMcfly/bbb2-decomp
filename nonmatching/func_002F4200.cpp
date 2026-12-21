#include "ee_leaf_types.hpp"
#include "game_leaf_record_2fb.hpp"

extern "C" {
void func_00149DF0(float, GameLeafObject2F42A0*, uint32_t, uint32_t);
void func_00148560(uint32_t);
void func_00148620(uint32_t);
void func_0030BCE0(uint32_t, const char*);
void func_00313650(void*, uint32_t, uint32_t);
void func_0013F5A0(const char*);
void func_0013F590(const char*);
void func_0013F570(const char*);
}

extern "C" uint32_t func_002F4200(GameLeafObject2F42A0* object)
{
    uint32_t value_30 = *reinterpret_cast<uint32_t*>(
        reinterpret_cast<uint8_t*>(object) + 0x30);
    if (value_30 != 0) {
        func_00149DF0(6.0f, object, value_30, 0);
        func_00148560(object->state_04);
        func_00148620(object->state_04);
    }

    func_0030BCE0(*reinterpret_cast<uint32_t*>(
                      reinterpret_cast<uint8_t*>(object) + 0x08),
                  reinterpret_cast<const char*>(0x002F4440u));
    uint32_t value_34 = *reinterpret_cast<uint32_t*>(
        reinterpret_cast<uint8_t*>(object) + 0x34);
    if (value_34 != 0) {
        func_00313650(reinterpret_cast<uint8_t*>(object) + 0x14, value_34, 0);
    }
    func_0013F5A0(reinterpret_cast<const char*>(0x002F4350u));
    func_0013F590(reinterpret_cast<const char*>(0x002F4300u));
    func_0013F570(reinterpret_cast<const char*>(0x002F42A0u));
    return 1;
}
