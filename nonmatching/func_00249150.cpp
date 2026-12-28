#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_review.hpp"
#ifdef _WIN64
#include "pc_runtime_memory.hpp"
extern "C" ee_address_t func_00125D40(uint32_t);
#endif

extern "C" {
extern volatile float global_00389C54[];
extern volatile float global_00389C58[];
extern volatile float global_00389C5C[];
extern volatile float global_00389C70[];
extern volatile float global_00389C74[];
extern volatile float global_00389C78[];
void func_001C0DB0(uint32_t*, uint8_t*, uint8_t*, uint8_t*);
void func_001C0B00(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
}

extern "C" void func_00249150(GameLeafObject249150* self)
{
    const float x = global_00389C54[0] * global_00389C70[0];
    const float y = global_00389C58[0] * global_00389C74[0];
    const float z = global_00389C5C[0] * global_00389C78[0];
    self->scale_0F4 = x;
    self->scale_0F8 = y;
    self->scale_0FC = z;
    const float volume = x * y * z;

    struct Sample {
        uint32_t seed;
        uint8_t red, green, blue;
    };
#ifdef _WIN64
    // These output pointers cross into the lifted EE body.
    const auto address = func_00125D40(sizeof(Sample));
    if (!address) return;
    auto& sample = *bleach::pc::ee_data_pointer<Sample>(address);
#else
    Sample sample;
#endif
    func_001C0DB0(&sample.seed, &sample.red, &sample.green, &sample.blue);
    float scaled_r = sample.red * volume;
    float scaled_g = sample.green * volume;
    float scaled_b = sample.blue * volume;
    if (scaled_r >= 2147483648.0f) scaled_r -= 2147483648.0f;
    if (scaled_g >= 2147483648.0f) scaled_g -= 2147483648.0f;
    if (scaled_b >= 2147483648.0f) scaled_b -= 2147483648.0f;
    const uint32_t r = static_cast<uint32_t>(static_cast<int32_t>(scaled_r)) & 0xFF;
    const uint32_t g = static_cast<uint32_t>(static_cast<int32_t>(scaled_g)) & 0xFF;
    const uint32_t b = static_cast<uint32_t>(static_cast<int32_t>(scaled_b)) & 0xFF;
    func_001C0B00(sample.seed, 0x3F800000, r, g, b);
}
