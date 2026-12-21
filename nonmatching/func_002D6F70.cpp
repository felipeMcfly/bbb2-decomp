#include "ee_vu0_types.hpp"

struct GameLeafTextureRegion2D6F70 {
    uint16_t index;
    uint16_t x;
    uint16_t y;
    uint16_t width;
    uint16_t height;
    uint16_t flags_0A;
    uint32_t value_0C;
};

extern "C" int32_t func_00125378(void*);
extern "C" uint64_t* func_00125388(void*, uint32_t);
extern "C" uint64_t func_0012E9D0(uint64_t*, void*);
extern "C" uint64_t func_0012E970(uint64_t);
extern "C" uint64_t func_00135DD0(uint64_t);
extern "C" uint64_t func_00136610(uint64_t, uint32_t);
extern "C" uint64_t func_001365E0(uint64_t, uint32_t);
extern "C" void func_00135D90(uint64_t*);

// These EE addresses lie outside the signed GP-relative range.
extern "C" uint32_t global_00333630[];
extern "C" uint32_t global_00333634[];
extern "C" uint32_t global_00333638[];
extern "C" uint32_t global_0033363C[];

extern "C" uint64_t* func_002D6F70(uint64_t* ignored, int32_t x, int32_t y,
                                    void* resource, GameLeafTextureRegion2D6F70* region,
                                    float* corners, uint32_t scale, uint8_t alpha0,
                                    uint8_t alpha1, uint8_t alpha2,
                                    int32_t numerator, int32_t denominator)
{
    if (func_00125378(resource) - 1 < static_cast<int32_t>(region->index)) return ignored;
    uint64_t state = func_0012E9D0(ignored, resource);
    state = func_0012E970(state);
    state = func_00135DD0(state);
    const uint8_t mode = static_cast<uint8_t>(region->flags_0A) & 3;
    if (mode == 2) state = func_00136610(state, (static_cast<uint8_t>(region->flags_0A) & 0x10) | 0x42);
    else if (mode == 1) state = func_00136610(state, (static_cast<uint8_t>(region->flags_0A) & 0x10) | 0x48);
    else state = func_00136610(state, (static_cast<uint8_t>(region->flags_0A) & 0x10) | 0x44);

    uint64_t* packet = reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(
        func_001365E0(state, (static_cast<uint8_t>(region->flags_0A) & 0x20) ? 0x517FD : 0x317FD)));
    uint64_t* source = func_00125388(resource, region->index);
    for (int i = 0; i < 10; ++i) packet[i] = source[i];
    packet[2] = (static_cast<uint64_t>(region->y) << 24) |
                (static_cast<uint64_t>(region->x) << 4) | 10ULL |
                (static_cast<uint64_t>(static_cast<uint32_t>(region->x + region->width - 1)) << 14) |
                (static_cast<uint64_t>(static_cast<uint32_t>(region->y + region->height - 1)) << 34);
    packet[6] = (packet[6] & 0x1E0ULL) | 0x60ULL;
    packet[10] = 0x8001;
    *reinterpret_cast<uint32_t*>(packet + 10) = 0x8001;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(packet) + 0x54) = 0xA4000000;
    *reinterpret_cast<uint32_t*>(packet + 11) = 0x52D2D210;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(packet) + 0x5C) = 0x52;
    packet[12] = 0x55;
    reinterpret_cast<uint8_t*>(packet)[0x68] = alpha0;
    reinterpret_cast<uint8_t*>(packet)[0x69] = alpha1;
    reinterpret_cast<uint8_t*>(packet)[0x6A] = alpha2;
    reinterpret_cast<uint8_t*>(packet)[0x6B] = static_cast<uint8_t>((numerator * static_cast<int32_t>(scale & 0xFF) * denominator +
        ((numerator * static_cast<int32_t>(scale & 0xFF) * denominator < 0) ? 0x3FFF : 0)) >> 14);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(packet) + 0x6C) = 0x3F800000;

    const float denom_x = static_cast<float>(2 << ((packet[8] >> 26) & 0xF)) * 8.0f;
    const float denom_y = static_cast<float>(2 << ((packet[8] >> 30) & 0xF)) * 8.0f;
    const float u0 = static_cast<float>(region->x * 16 + 8) / denom_x;
    const float v0 = static_cast<float>(region->y * 16 + 8) / denom_y;
    const float u1 = static_cast<float>(region->x * 16 + region->width * 16) / denom_x;
    const float v1 = static_cast<float>(region->y * 16 + region->height * 16) / denom_y;
    reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(packet) + 0x70)[0] = u0;
    reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(packet) + 0x70)[1] = v0;
    reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(packet) + 0x70)[2] = u1;
    reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(packet) + 0x70)[3] = v0;
    reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(packet) + 0x70)[4] = u1;
    reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(packet) + 0x70)[5] = v1;
    reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(packet) + 0x70)[6] = u0;
    reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(packet) + 0x70)[7] = v1;

    const float offset_x = static_cast<float>(x + 0x8000);
    const float offset_y = static_cast<float>(y + 0x8000);
    for (int i = 0; i < 8; ++i) corners[i] *= 16.0f;
    for (int i = 0; i < 8; i += 2) { corners[i] += offset_x; corners[i + 1] += offset_y; }

    int32_t order[4] = { static_cast<int32_t>(global_00333630[0]),
                         static_cast<int32_t>(global_00333634[0]),
                         static_cast<int32_t>(global_00333638[0]),
                         static_cast<int32_t>(global_0033363C[0]) };
    const uint8_t flips = static_cast<uint8_t>(region->flags_0A) & 0x0C;
    if (flips & 4) { int32_t t=order[0]; order[0]=order[1]; order[1]=t;
                     t=order[2]; order[2]=order[3]; order[3]=t; }
    if (flips & 8) { int32_t t=order[0]; order[0]=order[3]; order[3]=t;
                     t=order[1]; order[1]=order[2]; order[2]=t; }
    static const uint8_t coord_offset[4] = {0x18, 0x28, 0x38, 0x48};
    for (int i = 0; i < 4; ++i) {
        const int32_t index = order[i] * 2;
        reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(packet) + coord_offset[i])[0] =
            static_cast<uint16_t>(corners[index]);
        reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(packet) + coord_offset[i])[1] =
            static_cast<uint16_t>(corners[index + 1]);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(packet) + coord_offset[i] + 4) = region->value_0C;
    }
    uint64_t* const result = packet + 0x16;
    func_00135D90(result);
    return result;
}
