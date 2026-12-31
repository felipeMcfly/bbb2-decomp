#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" void *func_002E7AE0(int32_t selector);
extern "C" void func_00305AD0(uint32_t, uint32_t);
extern "C" void func_00131AD0(void);
extern "C" void func_00305830(void *object, int32_t value);
extern "C" void func_003084B0(uint32_t resource, uint32_t value);

extern "C" void func_002E5E80(GameLeafObject2E56F0 *object)
{
    uint8_t *bytes = (uint8_t *)object;
    uint8_t flags = object->flags_A4;

    if ((flags & 0x40) == 0 && (bytes[0x2C] & 1) != 0) {
        func_00305AD0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)),
                      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_002E7AE0(0x0E))));
    }

    if (object->resource_9E != 0xFFFF) {
        func_00131AD0();
        flags = object->flags_A4;
    }

    if ((flags & 0x04) != 0) {
        flags = object->flags_A4;
    } else {
        float scaled = *((float *)(bytes + 0x90)) * 128.0f;
        if (scaled >= 2147483648.0f) {
            scaled -= 2147483648.0f;
        }
        func_00305830(bytes + 0x30, ((int32_t)scaled) & 0xFF);
        func_00305AD0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x30)),
                      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_002E7AE0(0x0E))));
        flags = object->flags_A4;
    }

    if ((flags & 0x80) != 0) {
        func_003084B0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_002E7AE0(0x0E))), *(uint32_t *)(bytes + 0x80));
    }
}
