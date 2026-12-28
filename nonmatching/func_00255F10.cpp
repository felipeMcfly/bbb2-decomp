#include "ee_leaf_types.hpp"
#include "pc_native_primitives.hpp"
#ifdef _WIN64
#include "pc_runtime_memory.hpp"
#include <array>

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint16_t, uint16_t, uint32_t, uint32_t);
extern "C" void func_00123360(float*, int16_t);
extern "C" void func_00124100(void*, const void*, const void*);
extern "C" void func_0013F460(ee_address_t, ee_address_t);
#else
extern "C" void func_00255570(void);
extern "C" void* func_0013F9F0(void (*)(void), void*, uint32_t, uint32_t,
                                int32_t, int32_t);
extern "C" void func_00123360(EeVector128*, uint16_t);
extern "C" void func_00124100(EeVector128*, const EeVector128*, const EeVector128*);
extern "C" void func_0013F460(void*, uint32_t);
#endif
extern "C" void func_0024B850(uint8_t);
extern "C" uint16_t func_002C6280(void);
extern "C" int32_t func_00246280(void);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, EeVector128*);
#endif
extern "C" int32_t func_00245860(void);
extern "C" void func_0025BC00(void*);
extern "C" int32_t func_00160DC0(uint16_t);
extern "C" void func_002CB730(void*, uint8_t, int32_t, int32_t);

extern "C" void* func_00255F10(const EeVector128* input, void* owner)
{
#ifdef _WIN64
    const auto allocation = func_0013F9F0(0x00255570u, static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(owner)), 0x200, 0x301, 2, 0);
    auto* object = allocation ? bleach::pc::ee_data_pointer<unsigned char>(allocation) : nullptr;
#else
    void* object = func_0013F9F0(func_00255570, owner, 0x200, 0x301, 2, 0);
#endif
    if (object == 0)
        return 0;

    unsigned char* bytes = static_cast<unsigned char*>(object);
    const unsigned char* input_bytes = reinterpret_cast<const unsigned char*>(input);
    const unsigned char* metadata = input_bytes + 0x20;

    *reinterpret_cast<uint16_t*>(bytes + 0x0C) = *reinterpret_cast<const uint16_t*>(input_bytes + 0x10);
    *reinterpret_cast<uint16_t*>(bytes + 0x10) = *reinterpret_cast<const uint16_t*>(input_bytes + 0x18);
    bytes[0x12] = static_cast<uint8_t>(input_bytes[0x19]);
    *reinterpret_cast<uint32_t*>(bytes + 0xD4) = *reinterpret_cast<const uint32_t*>(input_bytes + 0x1C);
    bytes[0x3C9] = metadata[1];
    bytes[0x14] = static_cast<uint8_t>(input_bytes[0x14]);
    bytes[0x492] = static_cast<uint8_t>((bytes[0x492] & 0xFBu) | ((metadata[5] & 4u) >> 0));
    bytes[0x494] = static_cast<uint8_t>((bytes[0x494] & 0xFDu) | ((metadata[5] & 8u) >> 2));
    bytes[0x36C] = metadata[6];
    bytes[0x48] = static_cast<uint8_t>((bytes[0x48] & 0xEFu) | (metadata[5] & 0x10u));
    *reinterpret_cast<int16_t*>(bytes + 0x0E) = static_cast<int8_t>(metadata[0]);
    bytes[0x13] = static_cast<uint8_t>(4u << (bytes[0x12] & 0x1Fu));

    if ((metadata[5] & 1u) == 0)
    {
        *reinterpret_cast<int16_t*>(bytes + 0x16) = static_cast<int16_t>(
            static_cast<uint32_t>(0x800u) << (static_cast<int8_t>(metadata[2]) & 0x1Fu));
    }
    else
    {
        bytes[0x13] |= 2u;
        *reinterpret_cast<uint16_t*>(bytes + 0x16) = 8;
        bytes[0x48F] = static_cast<uint8_t>((bytes[0x48F] & 0x7Fu) | 0x80u);
        bytes[0x497] = static_cast<uint8_t>((bytes[0x497] & 0xDFu) | 0x20u);
        func_0024B850(bytes[0x12]);
    }

    if (*reinterpret_cast<int16_t*>(bytes + 0x0E) < 0)
        *reinterpret_cast<uint16_t*>(bytes + 0x0E) = func_002C6280();

    bytes[0x47] = metadata[4];
    *reinterpret_cast<uint16_t*>(bytes + 0x44) = metadata[3];
    bytes[0x46] = input_bytes[0x16];
    if ((metadata[5] & 2u) != 0)
    {
        bytes[0x9B2] = static_cast<uint8_t>((bytes[0x9B2] & 0xFEu) | 1u);
        *reinterpret_cast<uint16_t*>(bytes + 0x42) = *reinterpret_cast<const uint16_t*>(input_bytes + 0x1A);
    }

    bytes[0x49C] |= 0xFFu;
    bytes[0x49D] |= 0x6Fu;
    bytes[0x49E] |= 1u;
    bytes[0xA43] = 1;
    bytes[0xA44] |= 1u;
    bytes[0x493] = static_cast<uint8_t>((bytes[0x493] & 0xFCu) | 1u);
    *reinterpret_cast<uint32_t*>(bytes + 0x37C) = 0x3F800000u;
    *reinterpret_cast<uint32_t*>(bytes + 0x380) = 0x3F800000u;
    *reinterpret_cast<uint16_t*>(bytes + 0xD8) = 0xFFFFu;
    *reinterpret_cast<uint16_t*>(bytes + 0xDA) = 0xFFFFu;
    *reinterpret_cast<uint16_t*>(bytes + 0x3E0) = 0xFFFFu;
    *reinterpret_cast<uint16_t*>(bytes + 0x3E2) = 0;
    *reinterpret_cast<uint16_t*>(bytes + 0x3E4) = 0;
    bytes[0x28A] = 0;

    for (int32_t group = 0; group < 3; ++group)
    {
        unsigned char* entries = bytes + 0x72 + group * 0x10;
        for (int32_t item = 0; item < 8; ++item)
            *reinterpret_cast<uint16_t*>(entries + item * 2) = 0xFFFFu;
    }

    int32_t mode = func_00246280();
    if (mode == 7 || func_00246280() == 3)
        bytes[0x48] |= 1u;

    EeVector128* facing = reinterpret_cast<EeVector128*>(bytes + 0x110);
    func_00124C48(0.0f, 0.0f, -1.0f, facing);
#ifdef _WIN64
    std::array<float, 12> rotation;
    func_00123360(rotation.data(), *reinterpret_cast<const int16_t*>(input_bytes + 0x12));
    func_00124100(facing, facing, rotation.data());
#else
    EeVector128 rotation;
    func_00123360(&rotation, *reinterpret_cast<const uint16_t*>(input_bytes + 0x12));
    func_00124100(facing, facing, &rotation);
#endif
    bytes[0xF0] = input_bytes[0];
    for (uint32_t i = 1; i < 16; ++i)
        bytes[0xF0 + i] = input_bytes[i];
    func_00124C48(0.0f, 1.0f, 0.0f,
                  reinterpret_cast<EeVector128*>(bytes + 0x120));
    for (uint32_t i = 0; i < 16; ++i)
        bytes[0x30 + i] = input_bytes[i];
    *reinterpret_cast<uint16_t*>(bytes + 0x40) = *reinterpret_cast<const uint16_t*>(input_bytes + 0x12);

    if (func_00245860() != 0)
        func_0025BC00(object);
    int32_t asset_missing = func_00160DC0(*reinterpret_cast<uint16_t*>(bytes + 0x0C));
    if (asset_missing != 0)
        bytes[0x49D] &= static_cast<uint8_t>(~0x20u);
    func_002CB730(object, metadata[2], asset_missing == 0,
                  *reinterpret_cast<int32_t*>(bytes + 0xD4) != 0);
#ifdef _WIN64
    func_0013F460(allocation, 0x24EEE0u);
#else
    func_0013F460(object, 0x24EEE0u);
#endif
    if (*reinterpret_cast<int16_t*>(bytes + 0x0E) < 0)
        bytes[0x280] = 1;
    return object;
}
