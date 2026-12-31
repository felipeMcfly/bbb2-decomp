#include "ee_integer_types.hpp"

extern "C" unsigned char global_00333640[];
extern "C" unsigned char global_002F3BA0[];
extern "C" int32_t func_002DB0B0(void*, int16_t, int16_t, int16_t);
extern "C" void func_00124048(void*, void*, void*);
extern "C" void func_001460C0(void*);
extern "C" void func_001265F0(uint32_t, uint16_t, void*, void*);
extern "C" void func_00310810(void*);

extern "C" void func_002F3AB0(void*, void*, void* object)
{
    if (object == 0)
        return;
    unsigned char* bytes = static_cast<unsigned char*>(object);
    uint32_t resource = *reinterpret_cast<uint32_t*>(bytes + 4);
    if (resource == 0)
        return;

    if (bytes[0xA3] == 0 && *reinterpret_cast<int16_t*>(bytes + 0x96) != -1) {
        unsigned char matrix[64];
        if (func_002DB0B0(matrix, *reinterpret_cast<int16_t*>(bytes + 0x96),
                          *reinterpret_cast<int16_t*>(bytes + 0x98),
                          *reinterpret_cast<int16_t*>(bytes + 0x9A)) != 0) {
            void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(resource + 0x10));
            func_00124048(target, target, matrix);
            func_001460C0(reinterpret_cast<void*>(resource));
            bytes[0xA4] = 1;
        }
    }
    if (bytes[0xA4] == 0)
        func_001460C0(reinterpret_cast<void*>(resource));

    uint16_t index = *reinterpret_cast<uint16_t*>(global_00333640 + bytes[0xA2] * 2);
    func_001265F0(0, index, global_002F3BA0, object);
    if (*reinterpret_cast<uint32_t*>(bytes + 0x44) != 0)
        func_00310810(bytes + 0x28);
}