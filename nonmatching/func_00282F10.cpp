#include "ee_vu0_types.hpp"

extern "C" void* func_002CB350(uint32_t resource);
extern "C" void* func_00149BF0(void* object, int32_t value, int32_t enabled);
extern "C" void func_00124C38(void* destination, void* object);
extern "C" void* func_0027C1A0(void* object);
extern "C" void func_0013F530(void);

extern "C" int32_t func_00282F10(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    void* state = func_002CB350(*reinterpret_cast<uint32_t*>(bytes + 0x24));
    if (state != 0) {
        void* result = func_00149BF0(static_cast<uint8_t*>(state) + 0x28C, 0, 1);
        sceVu0FVECTOR* vector = reinterpret_cast<sceVu0FVECTOR*>(static_cast<uint8_t*>(result) + 0x30);
        sceVu0FVECTOR* object_vectors = reinterpret_cast<sceVu0FVECTOR*>(object);
        for (int i = 0; i < 4; ++i)
            object_vectors[0][i] = vector[0][i];
        func_00124C38(bytes + 0x1B0, object);
    }

    sceVu0FVECTOR* object_vectors = reinterpret_cast<sceVu0FVECTOR*>(object);
    for (int i = 0; i < 4; ++i)
        object_vectors[1][i] = object_vectors[0][i];

    if (func_0027C1A0(bytes + 0x30) != 0)
        func_0013F530();
    return 0;
}