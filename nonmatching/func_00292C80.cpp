#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0013F530();
extern "C" int32_t func_0027C1A0(void*);
extern "C" int32_t func_0027C160(void*);
extern "C" int32_t func_0027C120(void*);
extern "C" void* func_0030C270(uint32_t, uint32_t);
extern "C" uint32_t func_0012C520();
extern "C" void func_0027FFA0(uint16_t, void*, void*, uint32_t, uint16_t);
extern "C" void* func_002CB350(uint32_t);
extern "C" int32_t func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" void func_00124200(void*, const void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" float func_0030C0D0(const void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124C38(const sceVu0FVECTOR, const void*);
extern "C" void func_0027DC60(void*, const sceVu0FVECTOR);

extern "C" uint32_t func_00292C80(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    sceVu0FVECTOR transform;
    alignas(16) float rotation[16]{};
    sceVu0FVECTOR result;
    if (bytes[0x250] != 0) {
        func_0013F530();
        return 0;
    }
    for (int lane = 0; lane != 4; ++lane)
        *reinterpret_cast<float*>(bytes + 0x10 + lane * 4) =
            *reinterpret_cast<float*>(bytes + lane * 4);
    if (func_0027C1A0(bytes + 0xD0) != 0) {
        func_0013F530();
        return 0;
    }
    if (func_0027C160(bytes + 0xD0) != 0) {
        void* table = func_0030C270(*reinterpret_cast<uint32_t*>(bytes + 0x30),
                                     *reinterpret_cast<uint32_t*>(bytes + 0x34));
        uint32_t animation = func_0012C520();
        func_0027FFA0(*reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(table) + 0x20),
                      object, bytes + 0x20, animation,
                      *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(table) + 0x22));
        func_0013F530();
        return 0;
    }
    if (func_0027C120(bytes + 0xD0) != 0) {
        func_0013F530();
        return 0;
    }
    if (bytes[0x251] != 0) {
        void* owner = func_002CB350(*reinterpret_cast<uint32_t*>(bytes + 0x44));
        if (owner != 0) {
            void* sub = static_cast<uint8_t*>(owner) + 0x28C;
            int32_t index = func_00149BF0(sub, 0, 3);
            func_00123EF0(transform, static_cast<uint8_t*>(owner) + index + 0x30, object);
            func_00124200(transform, transform);
            func_00123EF0(transform, transform, bytes + 0x20);
            func_00123FF0(0.1f, transform, transform);
            func_00123F20(transform, transform, bytes + 0x20);
            func_00124200(bytes + 0x20, transform);
        }
    }
    func_00123FF0(*reinterpret_cast<float*>(bytes + 0x3C), transform, bytes + 0x20);
    func_00123F20(object, object, transform);
    float angle = func_0030C0D0(bytes + 0x20);
    func_00123408(angle, rotation);
    func_00124C38(rotation, object);
    func_0027DC60(bytes + 0x50, rotation);
    return 0;
}
