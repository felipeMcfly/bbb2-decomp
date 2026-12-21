#include "game_leaf_task_record.hpp"

struct GameLeafOwner2FA770
{
    uint8_t unknown_000_16F[0x170];
    GameLeafTaskRecord* task_170;
};

extern "C" void func_002F9770(void* owner);
extern "C" void func_002FA7E0(void* value, const uint8_t* records);
extern "C" void func_001265F0(
    int32_t argument_0,
    int32_t argument_1,
    void (*callback)(void* value, const uint8_t* records),
    void* owner);

extern "C" void func_002FA770(void* owner)
{
    GameLeafTaskRecord* task =
        reinterpret_cast<GameLeafOwner2FA770*>(owner)->task_170;
    if (task == 0 || (task->flags_4BC & 0x09) == 0) {
        func_002F9770(owner);
        func_001265F0(0, 0x28, &func_002FA7E0, owner);
    }
}
