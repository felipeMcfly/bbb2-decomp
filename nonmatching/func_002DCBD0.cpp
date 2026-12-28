// Provisional C draft from work/current_wave_slice.tsv; exported extent 0x002DCBD0-0x002DCF5B includes the return delay slot. Boundary remains provisional.
#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_0012EE40(int32_t bytes);
extern "C" void* func_00135DD0(void* owner);
extern "C" int32_t func_0012E8C0();
extern "C" int32_t func_0012E8E0();
#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
extern "C" void* func_002DD9A0(uint64_t* destination, int32_t x,
                                  int32_t y, int32_t limit, void* scratch);
extern "C" void* func_002DD8E0(uint64_t* destination,
                                  const uint16_t* bounds, int32_t limit,
                                  const uint8_t* colors);
extern "C" uint32_t func_002DCF60(void* object, int32_t count,
                                    uint8_t color);
extern "C" uint32_t func_00136610(uint32_t object, uint32_t kind);
extern "C" uint32_t func_001365E0(uint32_t object, uint32_t flags);
extern "C" uint32_t func_001365B0(uint32_t object, uint32_t flags);
extern "C" uint32_t func_00136580(uint32_t object, uint32_t flags);
extern "C" void func_00135D90(uint32_t object);
extern "C" void func_0012EE30();
// These EE addresses lie outside the signed GP-relative range.
extern "C" uint8_t global_00333A50[];
extern "C" uint8_t global_00333A51[];
extern "C" uint8_t global_00333A52[];
extern "C" uint8_t global_00333A53[];
extern "C" uint32_t global_00333A4C[];

extern "C" uint32_t func_002DCBD0(void* owner)
{
    int32_t size = func_0012EE40(0x230);
    int32_t row_count = size;
    uint64_t* packet = static_cast<uint64_t*>(func_00135DD0(owner));
    const uint64_t dma = 0x1000000000008001ULL;
    uint32_t handle;

    if (size < 0) row_count += 0x1F;
    row_count >>= 5;

    packet[0] = dma;
    packet[1] = 0x0E;
    packet[2] = static_cast<uint64_t>(row_count) | 0x30000ULL;
    packet[3] = 0x3F;
    packet[4] = dma;
    packet[5] = 0x0E;
    packet[6] = 0x30000ULL;
    packet[7] = 0x4C;
    packet[8] = dma;
    packet[9] = 0x0E;
    packet[10] = 0x44;
    packet[11] = 0x42;
    packet[12] = dma;
    packet[13] = 0x0E;
    packet[14] = 0x30000ULL;
    packet[15] = 0x47;
    packet[16] = dma;
    packet[17] = 0x0E;
    packet[18] = 0x130000000ULL |
                  static_cast<uint32_t>(func_0012E8C0());
    packet[19] = 0x4E;
    packet[20] = dma;
    packet[21] = 0x0E;
    packet[22] = 0x7C8000007B00ULL;
    packet[23] = 0x18;
    packet[24] = dma;
    packet[25] = 0x0E;
    packet[26] = 0x700000009F0000ULL;
    packet[27] = 0x40;
    packet[28] = dma;
    packet[29] = 0x0E;
    packet[30] = 0x6FC009FC009ULL;
    packet[31] = 8;
    packet[32] = 0;
    packet[33] = 0x34;
    packet[34] = 0x60;
    packet[35] = 0x14;
    packet[36] = 0x268028000ULL |
                  (static_cast<uint32_t>(func_0012E8E0()) << 5);
    packet[37] = 6;

    {
        uint8_t scratch[0x28];
        uint32_t* words = reinterpret_cast<uint32_t*>(scratch);
        words[2] = 0;
        words[3] = 0;
        words[4] = 0x280;
        words[5] = 0x1C0;
        words[6] = 0;
        words[7] = 0;
        words[8] = 0xA0;
        words[9] = 0x70;
        scratch[0x24] = global_00333A53[0];
        scratch[0x25] = global_00333A53[0];
        scratch[0x26] = global_00333A53[0];
        scratch[0x27] = 0x80;
        packet = static_cast<uint64_t*>(func_002DD9A0(
            packet + 0x26, -0x500, -0x380, 0x7FFFFFFF, scratch));
    }

    packet[0] = dma;
    packet[1] = 0x0E;
    packet[2] = 0x42;
    packet[3] = 0x42;
    {
        uint16_t bounds[4];
        uint8_t colors[4];
        bounds[0] = 0xFFB0;
        bounds[1] = 0xFFC8;
        bounds[2] = 0x00A0;
        bounds[3] = 0x0070;
        colors[0] = global_00333A50[0];
        colors[1] = global_00333A51[0];
        colors[2] = global_00333A52[0];
        colors[3] = 0x80;
        packet = static_cast<uint64_t*>(func_002DD8E0(
            packet + 4, bounds, 0x7FFFFFFF, colors));
    }
    handle = func_002DCF60(packet, row_count, global_00333A4C[0]);
    handle = func_00136610(handle, 0x44);
    handle = func_001365E0(handle, 0x517FD);
    handle = func_001365B0(handle,
                           static_cast<uint32_t>(func_0012E8C0()) | 0x30000000u);
    {
        int32_t count = func_0012E890();
        if (count + 0x3F < 0) count += 0x7E;
        handle = func_00136580(handle,
            static_cast<uint32_t>(func_0012E8E0()) |
            (static_cast<uint32_t>(count >> 6) << 16));
    }
    func_00135D90(handle);
    func_0012EE30();
    return handle;
}
