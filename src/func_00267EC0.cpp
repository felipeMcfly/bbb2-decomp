#include "game_task_layouts.hpp"

extern "C" void func_00267F30(GameTaskObject*, uint64_t, uint64_t, uint64_t,
                              uint64_t, uint64_t, uint16_t, uint16_t,
                              uint16_t, uint16_t, uint32_t, uint32_t,
                              int8_t, int8_t, uint8_t);

extern "C" void func_00267EC0(GameTaskObject* object)
{
    func_00267F30(object, 0x8005u, 0x8008u, 0x20Cu, 0x20Du, 0x20Eu,
                  0x20Fu, 0x210u, 0x211u, 0x212u, 0x213u, 0x214u,
                  0, 0, 1);
}