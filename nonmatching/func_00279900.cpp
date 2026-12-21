#include "game_leaf_flag_layouts.hpp"
#include "game_task_layouts.hpp"

extern "C" void func_001484A0(void *, int32_t, int32_t);
extern "C" void func_00148480(void *, int32_t, int32_t);

extern "C" void func_00279900(GameTaskObject *task)
{
    GameLeafFlags2798 *const flags = reinterpret_cast<GameLeafFlags2798 *>(task);
    flags->flags_A78 = static_cast<uint8_t>(flags->flags_A78 & 0xFD);

    const uint8_t *const task_bytes = reinterpret_cast<const uint8_t *>(task);
    const uint32_t *const engine_slot = reinterpret_cast<const uint32_t *>(task_bytes + 0x290);
    void *const engine = reinterpret_cast<void *>(static_cast<uintptr_t>(*engine_slot));
    const int32_t enabled = *reinterpret_cast<const uint8_t *>(task_bytes + 0x498) == 0 ? 1 : 0;

    func_001484A0(engine, 5, enabled);
    func_00148480(engine, 5, enabled);
    func_001484A0(engine, 0x12, enabled * 2);
    func_00148480(engine, 0x12, enabled * 2);
}
