#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" uint32_t func_0013F470();
extern "C" float func_0030C0D0(void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027C680(void*, uint32_t, uint32_t);
extern "C" uint32_t func_0027C1A0(void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_002A5EC0(float, float, float, uint32_t*, uint32_t, void*,
                               uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0013F530();

extern "C" uint32_t func_002A6010(GameTaskObject* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    const uint32_t task_state = func_0013F470();
    sceVu0FMATRIX transform;
    const float angle = func_0030C0D0(bytes + 0x20);
    func_00123408(angle, transform);
    func_00124C38(transform, object);

    int16_t& phase = *reinterpret_cast<int16_t*>(bytes + 0x44);
    uint32_t completed = 0;
    if (phase % 10 == 0)
    {
        const uint32_t first = func_0016F170(0xC00, 0);
        const uint32_t second = func_0016F170(0xC00, 1);
        func_0027EC70(first, second, 0xD, transform, 0, 0);
    }
    if (phase == 0x18)
    {
        func_0027C680(bytes + 0xD0,
                      *reinterpret_cast<uint32_t*>(bytes + 0x30),
                      *reinterpret_cast<uint32_t*>(bytes + 0x38));
    }

    bool retry = (*reinterpret_cast<uint8_t*>(
        reinterpret_cast<uint8_t*>(task_state) + 0x48F) & 0x80) != 0;
    if (phase <= 0 || func_0027C1A0(bytes + 0xD0) != 0)
        retry = true;
    if (!retry)
    {
        if (bytes[0xE9] != 0)
        {
            bytes[0xE9] = 0;
            *reinterpret_cast<uint32_t*>(bytes + 0x250) = bytes[0x146];
        }
        uint32_t& remaining = *reinterpret_cast<uint32_t*>(bytes + 0x250);
        if (remaining == 0)
        {
            func_0027DC60(bytes + 0x50, transform);
            if (remaining == 0)
                --phase;
        }
        else
            --remaining;
        return 0;
    }

    uint32_t first = func_0016F170(0xC00, 0x16);
    uint32_t second = func_0016F170(0xC00, 0x17);
    func_002A5EC0(0.3f, 1.5f, 0.15f, &first, 2, bytes + 0x50,
                 0, 0x400, 0, 0xB0, 0xC0);
    first = func_0016F170(0xC00, 0);
    second = func_0016F170(0xC00, 1);
    func_0027EC70(first, second, 0xE, transform, 0, 0);
    func_0013F530();
    return 0;
}
