#include "ee_integer_types.hpp"

extern "C" void func_0011A6B8(uint32_t);
extern "C" void func_0011A748(uint32_t);
extern "C" void func_0011B1D0(uint32_t);

extern "C" uint32_t func_0011FA30(uint32_t object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(object));
    uint32_t runtime = *reinterpret_cast<uint32_t*>(0x0031F000u);
    uint32_t instance = *reinterpret_cast<uint32_t*>(bytes + 0x54);
    if (instance == 0)
    {
        instance = runtime;
        *reinterpret_cast<uint32_t*>(bytes + 0x54) = runtime;
    }
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(instance) + 0x38) == 0)
    {
        func_0011A6B8(instance);
    }

    uint16_t flags = *reinterpret_cast<uint16_t*>(bytes + 0x0C);
    uint32_t current = *reinterpret_cast<uint32_t*>(bytes + 0x10);
    if ((flags & 8u) == 0)
    {
        if ((flags & 0x10u) == 0)
        {
            return 0xFFFFFFFFu;
        }
        if ((flags & 4u) != 0)
        {
            uint32_t link = *reinterpret_cast<uint32_t*>(bytes + 0x30);
            if (link != 0)
            {
                if (link == object + 0x40)
                {
                    *reinterpret_cast<uint32_t*>(bytes + 0x30) = 0;
                }
                else
                {
                    func_0011A748(instance);
                }
            }
            flags = *reinterpret_cast<uint16_t*>(bytes + 0x0C);
            flags = static_cast<uint16_t>(flags & 0xFFDBu);
            *reinterpret_cast<uint32_t*>(bytes + 0x04) = 0;
            *reinterpret_cast<uint16_t*>(bytes + 0x0C) = flags;
            *reinterpret_cast<uint32_t*>(bytes + 0x00) = current;
        }
        *reinterpret_cast<uint16_t*>(bytes + 0x0C) =
            static_cast<uint16_t>(flags | 8u);
    }

    if (current == 0)
    {
        func_0011B1D0(object);
        flags = *reinterpret_cast<uint16_t*>(bytes + 0x0C);
    }
    else
    {
        flags = *reinterpret_cast<uint16_t*>(bytes + 0x0C);
    }
    if ((flags & 1u) == 0)
    {
        *reinterpret_cast<uint32_t*>(bytes + 0x08) =
            (flags & 2u) == 0 ? *reinterpret_cast<uint32_t*>(bytes + 0x14) : 0;
    }
    else
    {
        *reinterpret_cast<uint32_t*>(bytes + 0x08) = 0;
        *reinterpret_cast<int32_t*>(bytes + 0x18) =
            -*reinterpret_cast<int32_t*>(bytes + 0x14);
    }
    return 0;
}
