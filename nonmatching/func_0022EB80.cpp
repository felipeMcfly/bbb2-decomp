#include "ee_integer_types.hpp"

extern "C" int32_t func_0013F380(void);
extern "C" void func_0015AD90(uint32_t resource, int32_t mode);
extern "C" uint32_t func_00125B50(uint32_t value);
extern "C" void func_0030E680(void* object);
extern "C" void func_003103A0(void* object);
extern "C" void func_001531B0(uint32_t);

extern "C" void func_0022EB80(uint8_t* object)
{
    if (func_0013F380() != 0) {
        if (*reinterpret_cast<int32_t*>(object + 0x25C) != -1) {
            func_0015AD90(*reinterpret_cast<uint32_t*>(object + 0x25C), 0);
        }
        func_0030E680(object + 0x110);
        *reinterpret_cast<uint32_t*>(object + 0x124) =
            func_00125B50(*reinterpret_cast<uint32_t*>(object + 0x124));
        func_003103A0(object + 0x230);
        func_00125B50(*reinterpret_cast<uint32_t*>(object + 0x23C));
        func_001531B0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object + 0x50)));
    }
}