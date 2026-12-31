#include "pc_runtime_memory.hpp"
#include "ee_vu0_types.hpp"

extern "C" void* func_002CB4E0(void* argument);
extern "C" int32_t func_002248C0(void* object);
extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);
extern "C" float global_0032DCF0[];

extern "C" void func_002249B0(const sceVu0FMATRIX* transform,
                               uint32_t arg1, uint32_t arg2,
                               uint32_t arg3, void* resource,
                               sceVu0FVECTOR* output)
{
    void* const source = func_002CB4E0(resource);
    uint8_t* const allocation = bleach::pc::ee_data_pointer<uint8_t>(func_0013F9F0(0x002248C0u, 0x310, 0x240, 0x309, 2, 6));
    if (allocation == 0) {
        return;
    }

    uint8_t* const destination = allocation + 0x20;
    const uint32_t* const input_words =
        reinterpret_cast<const uint32_t*>(&(*transform)[0][0]);
    for (uint32_t index = 0; index < 16; ++index) {
        reinterpret_cast<uint32_t*>(destination)[index] = input_words[index];
    }
    reinterpret_cast<uint32_t*>(allocation + 0x60)[0] = input_words[12];
    reinterpret_cast<uint32_t*>(allocation + 0x60)[1] = input_words[13];
    reinterpret_cast<uint32_t*>(allocation + 0x60)[2] = input_words[14];
    reinterpret_cast<uint32_t*>(allocation + 0x60)[3] = input_words[15];
    reinterpret_cast<uint32_t*>(allocation + 0x70)[0] =
        reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(source) + 0xF0)[0];
    reinterpret_cast<uint32_t*>(allocation + 0x70)[1] =
        reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(source) + 0xF0)[1];
    reinterpret_cast<uint32_t*>(allocation + 0x70)[2] =
        reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(source) + 0xF0)[2];
    reinterpret_cast<uint32_t*>(allocation + 0x70)[3] =
        reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(source) + 0xF0)[3];
    reinterpret_cast<uint32_t*>(allocation + 0xC0)[0] = arg1;
    reinterpret_cast<uint32_t*>(allocation + 0xC0)[1] = arg2;
    reinterpret_cast<uint32_t*>(allocation + 0xC0)[2] = arg3;
    reinterpret_cast<uint32_t*>(allocation + 0xC0)[3] = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(resource));
    reinterpret_cast<uint32_t*>(allocation + 0xD0)[0] =
        *reinterpret_cast<const uint16_t*>(static_cast<const uint8_t*>(source) + 0x27A);
    reinterpret_cast<uint32_t*>(allocation + 0xD4)[0] = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(output));

    output[0][0] = (*transform)[3][0];
    output[0][1] = (*transform)[3][1];
    output[0][2] = (*transform)[3][2];
    output[0][3] = (*transform)[3][3];
    output[1][0] = (*transform)[3][0];
    output[1][1] = (*transform)[3][1];
    output[1][2] = (*transform)[3][2];
    output[1][3] = (*transform)[3][3];
    reinterpret_cast<float*>(output)[8] = global_0032DCF0[0];
    reinterpret_cast<float*>(output)[9] = 0.0f;
}
