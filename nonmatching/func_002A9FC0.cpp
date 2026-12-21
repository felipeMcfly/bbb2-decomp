#include "ee_vu0_types.hpp"

extern "C" void* func_0016F170(uint32_t size, uint32_t kind);
extern "C" void func_0027DDD0(void* destination, void* first,
                                void* second, uint32_t flags,
                                void* owner);
extern "C" void func_0027C990(void* destination, const void* source,
                               void* context, uint32_t size);
extern "C" void func_0027C8B0(void* destination, uint32_t value,
                               const void* table, uint32_t mode,
                               uint32_t flags);
extern "C" void func_0027C7F0(void* destination, const void* source,
                               const void* table, uint32_t mode,
                               uint32_t flags);
extern "C" void func_0027C720(void* destination, uint32_t first,
                               uint32_t second);
extern "C" void func_0027C6F0(void* destination, uint32_t value);
extern "C" void func_002AC7D0(void* object, uint16_t value,
                               uint32_t kind, uint32_t enabled);
extern "C" const uint8_t global_00330D50[];

extern "C" void func_002A9FC0(uint8_t* destination,
                               const sceVu0FMATRIX* matrix,
                               void* context, uint32_t value,
                               uint16_t selector, const uint32_t* descriptor,
                               const uint8_t* optional_source)
{
    void* const first = func_0016F170(0x100u, 0x12u);
    void* const second = func_0016F170(0x100u, 1u);
    uint8_t* const subobject = destination + 0xC0;

    for (uint32_t i = 0; i < 4; ++i)
        for (uint32_t j = 0; j < 4; ++j)
            reinterpret_cast<float (*)[4]>(destination)[i][j] =
                (*matrix)[i][j];

    func_0027DDD0(destination + 0x40, first, second, 0, destination);
    func_0027C990(subobject, destination + 0x30, context, 300u);
    *reinterpret_cast<uint32_t*>(subobject + 8) = value;

    if (optional_source == 0)
    {
        func_0027C8B0(subobject, descriptor[3], global_00330D50, 1u, 0u);
    }
    else
    {
        func_0027C7F0(subobject,
                      optional_source + 0xD4,
                      global_00330D50, 1u, 0u);
        destination[0x244] = static_cast<uint8_t>(destination[0x244] | 1u);
    }

    func_0027C720(subobject, descriptor[0], descriptor[1]);
    func_0027C6F0(subobject, descriptor[4]);
    *reinterpret_cast<uint16_t*>(destination + 0x240) = selector;
    func_002AC7D0(destination, selector, 0x23u, 1u);
}
