#include "ee_integer_types.hpp"

extern "C" int32_t func_0025EE30(void* object, uint32_t code);
extern "C" int32_t func_00278900(void* object, void* destination);
extern "C" int32_t func_0025EE20(void* object);
extern "C" int32_t func_00161A00(uint16_t id, int32_t mode);
extern "C" int32_t func_00292A00(void* object, void* destination, int32_t value,
                                  int32_t a3, int32_t t0, int32_t t1, int32_t t2);
extern "C" int32_t func_00278670(float x, float y, void* object, int32_t mode);
extern "C" int32_t func_00279100(float value, void* object, void* destination);
extern "C" int32_t func_002600F0(void* object, uint32_t code);

extern "C" int32_t func_0026BF30(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    if (*reinterpret_cast<int8_t*>(bytes + 0x27E) != 1) {
        if (*reinterpret_cast<int8_t*>(bytes + 0x27E) != 0) return 0;
        bytes[0x48C] = static_cast<uint8_t>((bytes[0x48C] & 0xFE) | 1);
        func_0025EE30(object, 0);
        func_00278900(object, bytes + 0x130);
        ++*reinterpret_cast<int8_t*>(bytes + 0x27E);
    }
    func_0025EE20(object);
    uint8_t* child = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(bytes + 0x294));
    if (child[0xA5] != 0) {
        if (func_00161A00(*reinterpret_cast<uint16_t*>(bytes + 0xC), 0) != 0)
            func_00292A00(object, bytes + 0x780, child[0xA5], 1, 0xFF, 0xFF, 0xFF);
        child[0xA5] = 0;
    }
    int32_t result = func_00278670(1.0f, 1.0f, object, 0);
    if (result == 0) {
        if ((bytes[0x4BB] & 0x80) != 0)
            func_00279100(0.2f, object, bytes + 0x130);
        else if (*reinterpret_cast<uint32_t*>(bytes + 0x19C) != 0)
            func_00279100(0.2f, object, bytes + 0x1C0);
        return 0;
    }
    return func_002600F0(object, static_cast<uint32_t>(result) & 0xFFFF);
}
