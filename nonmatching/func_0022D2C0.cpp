#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_0027C1A0(void*);
extern "C" int32_t func_0027DC60(void*, void*);
extern "C" void func_0013F530(void);
extern "C" void func_001484E0(void*, float, float, float, float);
extern "C" void func_001484C0(float, float, float, float, uint32_t);
extern "C" int32_t func_0027C160(void*);

extern "C" int32_t func_0022D2C0(void* object)
{
    unsigned char* bytes = static_cast<unsigned char*>(object);
    if (func_0027C1A0(bytes + 0xE0) != 0) {
        func_0013F530();
        return 0;
    }

    int32_t mode = *reinterpret_cast<int32_t*>(bytes + 0x290);
    if (mode == 1) {
        func_0027DC60(bytes + 0x60, object);
        float value = *reinterpret_cast<float*>(bytes + 0x294) - 0.1f;
        *reinterpret_cast<float*>(bytes + 0x294) = value;
        if (value < 0.0f) {
            *reinterpret_cast<float*>(bytes + 0x294) = 0.0f;
            func_0013F530();
        }
        void* target = *reinterpret_cast<void**>(bytes + 0x64);
        func_001484E0(target, 1.0f, 1.0f, 1.0f,
                      *reinterpret_cast<float*>(bytes + 0x294));
        func_001484C0(1.0f, 1.0f, 1.0f, *reinterpret_cast<float*>(bytes + 0x294),
                      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(target)));
    } else if (mode == 0) {
        func_0027DC60(bytes + 0x60, object);
        int32_t count = *reinterpret_cast<int32_t*>(bytes + 0x260) + 1;
        *reinterpret_cast<int32_t*>(bytes + 0x260) = count;
        if (count < 0x12D && func_0027C160(bytes + 0xE0) == 0) {
            return 0;
        }
        *reinterpret_cast<int32_t*>(bytes + 0x290) =
            *reinterpret_cast<int32_t*>(bytes + 0x290) + 1;
    }
    return 0;
}
