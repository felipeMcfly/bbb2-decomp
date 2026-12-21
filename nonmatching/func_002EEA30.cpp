#include "ee_vu0_types.hpp"

extern "C" uint32_t global_00338750[];
extern "C" void* func_002DBD30(const void*, uint32_t);
extern "C" uint32_t* func_002DBD10();
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_00149DF0(float, sceVu0FVECTOR, uint32_t, uint32_t);
extern "C" void func_00248EC0(uint32_t, uint32_t);

struct GameLeafOutput2EEA30
{
    uint8_t bytes[0xA0];
};

extern "C" void func_002EEA30(uint32_t unused, const void* configuration, GameLeafOutput2EEA30* output)
{
    uint8_t* result = output->bytes;
    *reinterpret_cast<uint32_t*>(result + 0x00) = 0;
    *reinterpret_cast<uint16_t*>(result + 0x98) = 0xFFFF;
    *reinterpret_cast<uint16_t*>(result + 0x9A) = 0xFFFF;
    *reinterpret_cast<uint16_t*>(result + 0x9C) = 0xFFFF;
    *reinterpret_cast<uint16_t*>(result + 0x9E) = 0xFFFF;
    *reinterpret_cast<uint32_t*>(result + 0x40) = 0;
    *reinterpret_cast<uint32_t*>(result + 0x44) = 0;
    *reinterpret_cast<uint32_t*>(result + 0x48) = 0;
    uint32_t* item = static_cast<uint32_t*>(func_002DBD30(configuration, 0));
    if (item == 0)
        return;
    uint32_t* selection = func_002DBD10();
    if (*selection < 0x16) {
        *reinterpret_cast<uint32_t*>(result + 0x40) = func_00137D70(global_00338750[*selection]);
        if (*reinterpret_cast<uint32_t*>(result + 0x40) != 0)
            func_00149DF0(6.0f, reinterpret_cast<float*>(result + 0x04), *reinterpret_cast<uint32_t*>(result + 0x40), 0);
        *reinterpret_cast<int16_t*>(result + 0x98) = static_cast<int16_t>(item[3]);
        *reinterpret_cast<int16_t*>(result + 0x9A) = *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(item) + 0x0E);
        *reinterpret_cast<int16_t*>(result + 0x9C) = static_cast<int16_t>(item[4]);
    }
    if (static_cast<uint16_t>(item[2]) < 0x16) {
        *reinterpret_cast<uint32_t*>(result + 0x44) = func_00137D70(global_00338750[static_cast<uint16_t>(item[2])]);
        if (*reinterpret_cast<uint32_t*>(result + 0x44) != 0)
            func_00149DF0(6.0f, reinterpret_cast<float*>(result + 0x18), *reinterpret_cast<uint32_t*>(result + 0x44), 0);
    }
    if (static_cast<uint16_t>(*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(item) + 0x0A)) < 0x16) {
        const uint16_t id = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(item) + 0x0A);
        *reinterpret_cast<uint32_t*>(result + 0x48) = func_00137D70(global_00338750[id]);
        if (*reinterpret_cast<uint32_t*>(result + 0x48) != 0)
            func_00149DF0(6.0f, reinterpret_cast<float*>(result + 0x2C), *reinterpret_cast<uint32_t*>(result + 0x48), 0);
    }
    *reinterpret_cast<uint32_t*>(result + 0x00) = *reinterpret_cast<uint32_t*>(result + static_cast<uint32_t>(*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(item) + 7)) * 20 + 8);
    if (*reinterpret_cast<uint32_t*>(result + 0x40) != 0 && global_00338750[*selection] == 0x00380000)
        func_00248EC0(0, *reinterpret_cast<uint32_t*>(result + 8));
}
