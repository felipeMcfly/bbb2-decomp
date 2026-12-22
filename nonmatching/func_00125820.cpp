#include "ee_integer_types.hpp"

struct GameSemaWaitObject125820
{
    uint8_t unknown_00_07[8];
    uint32_t semaphore_id_08;
};

extern "C" void func_00109620(uint32_t semaphore_id);
extern "C" int32_t func_00109630(uint32_t semaphore_id);
extern "C" int32_t func_00125820(GameSemaWaitObject125820* object, int32_t wait);

extern "C" int32_t func_00125820(GameSemaWaitObject125820* object, int32_t wait)
{
    if (wait != 0)
    {
        func_00109620(object->semaphore_id_08);
        return 1;
    }

    return func_00109630(object->semaphore_id_08) !=
                   static_cast<int32_t>(object->semaphore_id_08)
               ? 1
               : 0;
}
