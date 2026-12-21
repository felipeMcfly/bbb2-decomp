#include "game_task_layouts.hpp"

extern "C" void func_00267F30(GameTaskObject*, uint64_t, uint64_t, uint64_t,
                              uint64_t, uint64_t, uint16_t, uint16_t,
                              uint16_t, uint16_t, uint32_t, uint32_t,
                              int8_t, int8_t, uint8_t);

extern "C" void func_002668D0(GameTaskObject* object)
{
    func_00267F30(object, 0x8013u, 0x8014u, 0x235u, 0x236u, 0x237u,
                  0x238u, 0x239u, 0x23Au, 0x23Bu, 0x23Cu, 0x23Du,
                  0, 0, 1);
}