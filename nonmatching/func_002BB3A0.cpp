#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void func_0013F530();
extern "C" uint32_t func_0027C1A0(void*);
extern "C" void func_001241C8(void*);
extern "C" void func_00124C38(void*, void*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);

extern "C" uint32_t func_002BB3A0(void* object)
{
    unsigned char* bytes = static_cast<unsigned char*>(object);
    uint16_t* references = reinterpret_cast<uint16_t*>(bytes + 0x30);
    *references = static_cast<uint16_t>(*references - 1);
    if (*references == 0) {
        func_0013F530();
        return 0;
    }

    sceVu0FVECTOR* source = reinterpret_cast<sceVu0FVECTOR*>(bytes);
    sceVu0FVECTOR* copy = reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x10);
    for (uint32_t i = 0; i < 4; ++i)
        (*copy)[i] = (*source)[i];

    if (func_0027C1A0(bytes + 0x40) != 0) {
        func_0013F530();
        return 0;
    }

    if ((*reinterpret_cast<uint16_t*>(bytes + 0x32) % 10) == 0) {
        unsigned char frame[64];
        func_001241C8(frame);
        func_00124C38(frame, object);
        uint32_t first = func_0016F170(0x3000, 2);
        uint32_t second = func_0016F170(0x3000, 1);
        func_0027EC70(first, second, 0, frame, 0, 0);
    }
    ++*reinterpret_cast<uint16_t*>(bytes + 0x32);
    return 0;
}