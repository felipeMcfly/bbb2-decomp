#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_record_2fb.hpp"

extern "C" GameLeafObject2FB640* func_0013F9F0(uint32_t global_0030B940, uint32_t size,
                                               uint32_t arg2, uint32_t arg3, uint64_t arg4, uint32_t arg5);
extern "C" void* func_00137D70(uint32_t resource);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t);
extern "C" void func_001241C8(void* object);
extern "C" void func_00147260(uint32_t);

extern "C" GameLeafObject2FB640* func_002FB7E0(uint32_t param1, uint32_t param2,
                                                uint32_t param3, uint16_t param4,
                                                uint64_t param5, int32_t param6)
{
    GameLeafObject2FB640* result = func_0013F9F0(0x30B940, 0xD0, param2, param4, param5, 6);
    if (result == 0) return 0;
    uint8_t* bytes = reinterpret_cast<uint8_t*>(result);
    for (int32_t i = 0; i < 2; ++i) {
        uint8_t* sub = bytes + 0x98 + i * 0x14;
        void* model = func_00137D70(0x015C0011);
        func_00149DF0(6.0f, sub, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(model)), 0);
        void* object = reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(sub + 4));
        func_00148620(*reinterpret_cast<const uint32_t*>(sub + 4));
        func_001241C8(static_cast<uint8_t*>(object) + 0x10);
        func_00147260(*reinterpret_cast<const uint32_t*>(sub + 4));
    }
    bytes[0xCC] &= 0xFD;
    if (param6 == 1) {
        *reinterpret_cast<uint32_t*>(bytes + 0xC4) = 0;
        *reinterpret_cast<uint32_t*>(bytes + 0xC8) = param1;
        bytes[0xCC] = static_cast<uint8_t>((bytes[0xCC] & 0xFD) | 2);
    } else {
        if (param6 != 0) {
            *reinterpret_cast<uint32_t*>(bytes + 0xC0) = param3;
            bytes[0xCC] &= 0xFE;
            return result;
        }
        *reinterpret_cast<uint32_t*>(bytes + 0xC4) = param1;
        *reinterpret_cast<uint32_t*>(bytes + 0xC8) = 0;
    }
    *reinterpret_cast<uint32_t*>(bytes + 0xC0) = param3;
    bytes[0xCC] &= 0xFE;
    return result;
}
