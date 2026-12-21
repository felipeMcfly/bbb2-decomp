#include "ee_integer_types.hpp"

extern "C" void func_0030A720(uint32_t resource);
extern "C" void func_0011BEF8(void* destination, const void* source,
                                 uint32_t size);

extern "C" void func_002D9940(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    uint32_t* flags = reinterpret_cast<uint32_t*>(bytes + 0x88);
    float* velocity = reinterpret_cast<float*>(bytes + 0x8C);
    float* progress = reinterpret_cast<float*>(bytes + 0x90);

    if ((*flags & 0x20u) == 0)
    {
        return;
    }

    *progress += *velocity;
    if (*velocity <= 0.0f)
    {
        if (*velocity < 0.0f && *progress < 0.0f)
        {
            *progress = 0.0f;
            *velocity = 0.0f;
            *flags &= ~0x20u;
        }
    }
    else if (*progress > 1.0f)
    {
        *progress = 1.0f;
        *velocity = 0.0f;
        *flags &= ~0x20u;
    }

    if ((*flags & 0x100u) != 0 && (*flags & 0x20u) == 0)
    {
        *flags &= ~0x100u;
        func_0030A720(*reinterpret_cast<uint32_t*>(bytes + 8));
        func_0011BEF8(bytes + 8, bytes + 0x38, 0x10);
        *reinterpret_cast<uint32_t*>(bytes + 0x38) = 0;
        *progress = 1.0f;
    }
}
