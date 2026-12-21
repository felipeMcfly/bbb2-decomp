#include "game_task_layouts.hpp"

extern "C" void func_00267F30(GameTaskObject*, uint64_t, uint64_t, uint64_t,
                              uint64_t, uint64_t, uint16_t, uint16_t,
                              uint16_t, uint16_t, uint32_t, uint32_t,
                              int8_t, int8_t, uint8_t);

extern "C" void func_00267E50(GameTaskObject* object)
{
    func_00267F30(object, 0x8005u, 0x8008u, 0x215u, 0x216u, 0x217u,
                  0x218u, 0x219u, 0x21Au, 0x21Bu, 0x21Cu, 0x21Du,
                  0, 0, 1);
}