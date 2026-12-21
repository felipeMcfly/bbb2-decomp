#include "ee_integer_types.hpp"

extern "C" void func_0011BEF8(void*, uint32_t, uint32_t);
extern "C" void func_0026DAA0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void* func_0013F470(void);
extern "C" uint32_t func_0026D500(void*, void*, uint32_t, uint16_t,
                                    uint8_t, uint32_t, uint32_t);
extern "C" void func_002D0BA0(void*);
extern "C" void func_002D0BC0(void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" uint8_t global_0026D0F0[];
extern "C" uint8_t global_0026CFA0[];
extern "C" uint8_t global_0026CF50[];

extern "C" int32_t func_0026D3D0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    uint8_t header[0x20];
    func_0011BEF8(header, *reinterpret_cast<uint32_t*>(bytes + 8), 0x20u);
    uint32_t value = *reinterpret_cast<uint32_t*>(header + 0x14);
    if (value != 0) {
        *reinterpret_cast<uint32_t*>(bytes + 0x30) = value;
    }
    func_0026DAA0(*reinterpret_cast<uint32_t*>(bytes + 8),
                  *reinterpret_cast<uint32_t*>(bytes + 4),
                  *reinterpret_cast<uint32_t*>(bytes + 0x30),
                  *reinterpret_cast<uint32_t*>(bytes + 0x34));
    if ((header[0x1C] & 0x80u) != 0) {
        uint8_t* owner = reinterpret_cast<uint8_t*>(
            *reinterpret_cast<uint32_t*>(bytes + 8));
        owner[0x1C] = static_cast<uint8_t>((owner[0x1C] & 0xFBu) | 4u);
    }
    uint8_t* table = static_cast<uint8_t*>(func_0013F470());
    uint32_t result = func_0026D500(bytes + 0x0C, table + 0x28C,
        *reinterpret_cast<uint32_t*>(bytes + 8),
        *reinterpret_cast<uint16_t*>(bytes + 0x38), bytes[0x3C], 0, 0);
    bytes[0x3D] = static_cast<uint8_t>((bytes[0x3D] & 0xFEu) | (result & 1u));
    if ((bytes[0x3D] & 1u) != 0) {
        bytes[0x3D] = static_cast<uint8_t>((bytes[0x3D] & 0xFDu) | 2u);
        func_002D0BA0(bytes + 0x0C);
        func_002D0BC0(bytes + 0x0C);
    }
    func_0013F5A0(global_0026D0F0);
    func_0013F590(global_0026CFA0);
    func_0013F570(global_0026CF50);
    return 1;
}
