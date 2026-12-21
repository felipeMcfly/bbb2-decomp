#include "game_leaf_record_2fb.hpp"

extern "C" uint32_t func_002D7D10(void* owner, uint32_t unused, int32_t index);
extern "C" void* func_002FA320(void* first, void* second, uint32_t resource_a,
                                uint32_t resource_b, uint16_t value_04,
                                uint16_t value_06, uint32_t value_08,
                                uint32_t value_0C);

extern "C" int32_t func_002FA120(GameLeafObject2FA060* request)
{
    uint8_t* object;
    uint32_t resource_a;
    uint32_t resource_b;
    void* result;

    if (request->unknown_00 == 0) {
        return 0;
    }

    object = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(request->unknown_00));
    if (*reinterpret_cast<uint32_t*>(object + 0x784) != 0) {
        resource_a = func_002D7D10(object + 0x780, 1, 2);
        resource_b = func_002D7D10(object + 0x7A0, 1, 2);
        result = func_002FA320(object + 0x28C, object + 0xF0, resource_a,
                               resource_b, static_cast<uint16_t>(request->value_04),
                               static_cast<uint16_t>(request->value_06),
                               request->value_08, request->value_0C);
        if (result != 0) {
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(result) + 0x170) =
                request->unknown_00;
        }
        request->unknown_00 = 0;
    }
    return 0;
}
