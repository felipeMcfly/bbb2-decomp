#ifndef BLEACH_GAME_RECORD_40978_HPP
#define BLEACH_GAME_RECORD_40978_HPP

#include "ee_integer_types.hpp"

// Partial layout of the record at the GP-relative pointer 0x00340978.
struct GameRecord40978
{
    uint8_t unknown_000_2DB[0x2DC];
    uint8_t count_2DC;
    uint8_t count_2DD;
    uint8_t unknown_2DE_361[0x84];
    uint8_t flags_362;
    uint8_t flags_363;
    uint8_t unknown_364_365[2];
    uint16_t count_366;
    uint8_t unknown_368_36B[4];
    uint8_t count_36C;
};

// GP-relative word shared with drafts that still treat the pointer as an address.
extern volatile uint32_t global_00340978;

#endif
