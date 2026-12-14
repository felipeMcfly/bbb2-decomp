#ifndef BLEACH_GAME_TASK_LAYOUTS_HPP
#define BLEACH_GAME_TASK_LAYOUTS_HPP

#include "ee_integer_types.hpp"

// Both task setup routines load the halfword at 0x27A. The listing
// for func_00222580 also shows a word store at 0xA48.
struct GameTaskObject
{
    uint8_t unknown_000_279[0x27A];
    uint16_t value_27A;
    uint8_t unknown_27C_A47[0x7CC];
    uint32_t value_A48;
};

// func_00222580 requests 0x18 bytes. EE pointers occupy one word.
struct GameTaskPayload22580
{
    GameTaskObject* object;
    int32_t value_04;
    int32_t value_08;
    uint8_t unknown_0C_13[8];
    uint32_t value_14;
};

// func_00223C40 requests 0x0C bytes and stores the address of the
// caller's object pointer in the first word.
struct GameTaskPayload23C40
{
    GameTaskObject** object_slot;
    uint32_t value_04;
    uint8_t unknown_08_0B[4];
};

#endif
