#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013EBD0(void);
extern "C" uint16_t func_00302E10(uint32_t value);
extern "C" uint16_t func_001A09D0(uint16_t value, uint32_t slot);
extern "C" uint32_t func_0012FD20(uint32_t pad);
extern "C" uint32_t func_0012FCD0(uint32_t pad);
extern "C" void func_001325A0(uint32_t value);
extern "C" void func_0030ABF0(void* object, uint32_t flags);
extern "C" void func_0030A400(void* object, uint32_t value);
extern "C" void func_00307840(int32_t* first, int32_t* second, uint32_t key, uint32_t kind);
extern "C" void func_0030ABB0(void* object, uint32_t x, uint32_t y);
extern "C" void func_00305830(void* object, uint32_t flags);
extern "C" int32_t func_0030A270(void* object);

extern "C" int32_t func_003011D0(uint32_t* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    uint32_t* context = reinterpret_cast<uint32_t*>(func_0013EBD0());
    if (object[0x11] != context[2])
    {
        if (object[3] != 0) func_0030ABF0(reinterpret_cast<void*>(object[3]), 0);
        context = reinterpret_cast<uint32_t*>(func_0013EBD0());
        object[0x11] = context[2];
        *reinterpret_cast<uint16_t*>(bytes + 0x48) = 0;
    }
    for (uint32_t i = 0; i != 2; ++i)
    {
        context = reinterpret_cast<uint32_t*>(func_0013EBD0());
        *reinterpret_cast<uint16_t*>(bytes + 0x4A + i * 2) =
            func_001A09D0(func_00302E10(context[2]), i);
    }
    context = reinterpret_cast<uint32_t*>(func_0013EBD0());
    if (context[0] == 2)
    {
        uint32_t pad = func_0012FD20(0);
        if ((pad & 0x2000) == 0)
        {
            pad = func_0012FD20(0);
            if ((pad & 0x4000) == 0)
            {
                pad = func_0012FCD0(0);
                if ((pad & 0x10010) == 0)
                {
                    pad = func_0012FCD0(0);
                    uint16_t* selected = reinterpret_cast<uint16_t*>(bytes + 0x48);
                    if ((pad & 0x40040) != 0 && *selected == 0)
                    { func_001325A0(2); ++*selected; }
                }
                else if (*reinterpret_cast<uint16_t*>(bytes + 0x48) != 0)
                { func_001325A0(2); --*reinterpret_cast<uint16_t*>(bytes + 0x48); }
            }
            else
            { func_001325A0(5); reinterpret_cast<uint32_t*>(func_0013EBD0())[1] = 1; }
        }
        else
        {
            func_001325A0(3);
            reinterpret_cast<uint32_t*>(func_0013EBD0())[1] = 3;
            reinterpret_cast<uint32_t*>(func_0013EBD0())[0x8A] =
                *reinterpret_cast<uint16_t*>(bytes + 0x48);
        }
    }
    void* owner = reinterpret_cast<void*>(object[3]);
    context = reinterpret_cast<uint32_t*>(func_0013EBD0());
    if (context[0] < 2)
    {
        if (*reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(owner) + 8) != 0x4A)
            func_0030A400(owner, 0);
    }
    else
    {
        if (owner != 0) func_0030ABF0(owner, 0x80);
        if (*reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(owner) + 8) == 0x4A)
            func_0030A400(owner, 0x49);
    }
    int32_t first = 0, second = 0;
    func_00307840(&first, &second, object[0], 0x44);
    func_0030ABB0(owner, static_cast<uint32_t>(first << 4),
        static_cast<uint32_t>((second + *reinterpret_cast<uint16_t*>(bytes + 0x48) * 0x18) << 4));
    context = reinterpret_cast<uint32_t*>(func_0013EBD0());
    context[3] = context[4] = 0xFFFFFFFFu;
    uint32_t count = *reinterpret_cast<uint16_t*>(bytes + 0x4E);
    if (count > 2) count = 2;
    for (uint32_t i = 0; i < count; ++i)
    {
        const int16_t value = *reinterpret_cast<int16_t*>(bytes + 0x4A + i * 2);
        void* sub = reinterpret_cast<void*>(object[i * 2 + 0x0B]);
        void* resource = reinterpret_cast<void*>(object[i * 2 + 5]);
        if (value == -1)
        {
            if (sub) { *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(sub)+0x1C)=0; func_00305830(sub,0); }
            if (resource) func_0030ABF0(resource,0);
        }
        else
        {
            reinterpret_cast<uint32_t*>(func_0013EBD0())[3 + i] = static_cast<uint32_t>(value);
            func_0030A400(resource, 0x39);
            if (resource) func_0030A270(resource);
            if (resource) func_0030ABF0(resource,0x80);
            if (sub) { *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(sub)+0x1C)=value+1; func_00305830(sub,0x80); }
        }
    }
    for (uint32_t i = 0; i != 5; ++i)
        if (object[i * 2 + 1] != 0 && func_0030A270(reinterpret_cast<void*>(object[i * 2 + 1])) == 1 && i == 1 && owner &&
            *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(owner) + 8) == 0x49)
            func_0030A400(owner,0x34);
    return 0;
}
