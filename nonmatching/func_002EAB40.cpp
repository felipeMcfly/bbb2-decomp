#include "ee_vu0_types.hpp"

struct GameLeafSemaLink2EAB40
{
    GameLeafSemaLink2EAB40* next;
    uint32_t owner;
};

extern "C" volatile int32_t global_00340A30;
extern "C" GameLeafSemaLink2EAB40* volatile global_00340A2C;

extern "C" int32_t func_00109620(int32_t semaphore);
extern "C" int32_t func_00109600(int32_t semaphore);

extern "C" uint64_t func_002EAB40(uint32_t owner)
{
    GameLeafSemaLink2EAB40* link;

    func_00109620(global_00340A30);
    link = global_00340A2C;
    while (link != 0 && link->owner != owner)
        link = link->next;

    if (link != 0)
        link->owner = 0;

    func_00109600(global_00340A30);
    return 0;
}
