#include "game_leaf_task_record.hpp"
extern "C" void func_0025B3E0(GameLeafTaskRecord* object)
{
    object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0xF7u) | 0x08u);
    object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0xFEu) | 0x01u);
    object->flags_4BA = static_cast<uint8_t>((object->flags_4BA & 0xBFu) | 0x40u);
}