#include "pc_runtime_memory.hpp"

#include "game_main_loop_layouts.hpp"

#include <cstdio>
#include <cstdlib>
#include <type_traits>

namespace {

template <typename T>
T& bind_global(bleach::pc::EeAddress address)
{
    auto* storage = bleach::pc::map_bytes(address, sizeof(std::remove_extent_t<T>)).data();
    if (storage == nullptr) {
        std::fputs("Failed to allocate EE RAM.\n", stderr);
        std::exit(EXIT_FAILURE);
    }
    return *reinterpret_cast<T*>(storage);
}

} // namespace

extern "C" void* bleach_pc_map_ee_bytes(ee_address_t address, uint32_t size)
{
    return bleach::pc::map_bytes(address, static_cast<std::size_t>(size)).data();
}

// Check one element for an incomplete array. The full EE RAM allocation
// backs all views, including neighboring and overlapping accesses.
#define EE_CHECK_GLOBAL(address, type) \
    static_assert(0x##address >= bleach::pc::image_start && \
                  0x##address + sizeof(type) <= bleach::pc::ram_end); \
    static_assert(0x##address % alignof(type) == 0)
#define EE_GLOBAL(address, type) \
    EE_CHECK_GLOBAL(address, type); \
    BLEACH_EE_GLOBAL(type, address) = bind_global<type>(0x##address)
#define EE_GLOBAL_ARRAY(address, type) \
    EE_CHECK_GLOBAL(address, type); \
    BLEACH_EE_GLOBAL_ARRAY(type, address) = bind_global<type[]>(0x##address)

extern "C" {

EE_GLOBAL(003207B0, int);
EE_GLOBAL(003207C0, unsigned int);
EE_GLOBAL_ARRAY(00320910, volatile game_main_loop::AudioResourceSlot);
EE_GLOBAL_ARRAY(00334FB0, volatile uint64_t);
EE_GLOBAL_ARRAY(00335090, volatile uint64_t);
EE_GLOBAL(00338544, volatile uint8_t);
EE_GLOBAL(00340204, volatile int16_t);
EE_GLOBAL(00340208, uint32_t);
EE_GLOBAL(0034020C, uint32_t);
EE_GLOBAL(00340210, volatile uint32_t);
EE_GLOBAL(00340214, volatile int32_t);
EE_GLOBAL(00340218, volatile uint32_t);
EE_GLOBAL(0034021C, volatile uint32_t);
EE_GLOBAL(00340420, volatile uint8_t);
EE_GLOBAL(0034062C, volatile uint32_t);
EE_GLOBAL(00340630, volatile uint32_t);
EE_GLOBAL(00340634, volatile uint32_t);
EE_GLOBAL(00340638, volatile uint32_t);
EE_GLOBAL(00340640, volatile int32_t);
EE_GLOBAL(00340644, volatile int32_t);
EE_GLOBAL(00340648, volatile int32_t);
EE_GLOBAL(0034064C, volatile int32_t);
EE_GLOBAL(00340650, volatile int32_t);
EE_GLOBAL(00340654, volatile int16_t);
EE_GLOBAL(00340658, volatile int16_t);
EE_GLOBAL(0034065C, volatile int16_t);
EE_GLOBAL(00340660, volatile int16_t);
EE_GLOBAL(00340664, volatile int16_t);
EE_GLOBAL(00340668, volatile int16_t);
EE_GLOBAL(0034066C, volatile int16_t);
EE_GLOBAL(00340670, volatile int16_t);
EE_GLOBAL(00340674, volatile int16_t);
EE_GLOBAL(00340678, volatile int16_t);
EE_GLOBAL(0034067C, volatile int16_t);
EE_GLOBAL(00340680, volatile int16_t);
EE_GLOBAL(00340684, volatile int16_t);
EE_GLOBAL(00340688, volatile int16_t);
EE_GLOBAL(0034068C, volatile int16_t);
EE_GLOBAL(00340690, volatile uint16_t);
EE_GLOBAL(00340694, volatile int16_t);
EE_GLOBAL(00340698, volatile int16_t);
EE_GLOBAL(0034069C, volatile int16_t);
EE_GLOBAL(003406A0, volatile int16_t);
EE_GLOBAL(003406A4, volatile int16_t);
EE_GLOBAL(003406A8, volatile uint8_t);
EE_GLOBAL(003406AC, volatile int32_t);
EE_GLOBAL(003406B8, volatile uint8_t);
EE_GLOBAL(003406BC, volatile uint8_t);
EE_GLOBAL(003406C0, volatile uint32_t);
EE_GLOBAL(003406C4, volatile uint32_t);
EE_GLOBAL(003406D4, volatile uint32_t);
EE_GLOBAL(003406D8, volatile uint8_t);
EE_GLOBAL(003406DC, volatile uint32_t);
EE_GLOBAL(003406E0, volatile uint16_t);
EE_GLOBAL(003406E4, volatile uint32_t);
EE_GLOBAL(003406EC, volatile uint8_t);
EE_GLOBAL(003406F0, volatile uint32_t);
EE_GLOBAL(00340764, volatile uint32_t);
EE_GLOBAL(00340768, volatile uint8_t);
EE_GLOBAL(0034076C, volatile uint8_t);
EE_GLOBAL(00340770, volatile uint8_t);
EE_GLOBAL(0034081C, ee_address_t);
EE_GLOBAL(00340820, ee_address_t);
EE_GLOBAL(00340734, volatile game_main_loop::AudioCommandIndices);
EE_GLOBAL(00340774, ee_address_t);
EE_GLOBAL(00340778, ee_address_t);
EE_GLOBAL(0034077C, ee_address_t);
EE_GLOBAL(00340780, ee_address_t);
EE_GLOBAL(00340784, ee_address_t);
EE_GLOBAL(00340788, ee_address_t);
EE_GLOBAL(003407A8, volatile int16_t);
EE_GLOBAL(003407AC, volatile int16_t);
EE_GLOBAL(003407C0, volatile uint32_t);
EE_GLOBAL(00340824, ee_address_t);
EE_GLOBAL(00340828, ee_address_t);
EE_GLOBAL(00340834, ee_address_t);
EE_GLOBAL(00340838, uint8_t);
EE_GLOBAL(0034083C, int32_t);
EE_GLOBAL_ARRAY(00389C90, uint8_t);
EE_GLOBAL(00340A18, volatile uint8_t);
EE_GLOBAL(00340A1C, volatile uint8_t);
EE_GLOBAL(00340A20, volatile uint16_t);
EE_GLOBAL(00340A24, volatile uint16_t);
EE_GLOBAL(00340A28, volatile uint16_t);
EE_GLOBAL(00340A8C, volatile uint32_t);
EE_GLOBAL(00340A90, volatile uint32_t);
EE_GLOBAL(00340A94, volatile uint32_t);
EE_GLOBAL(00388134, uint32_t);
EE_GLOBAL(0034988C, volatile uint32_t);
EE_GLOBAL(003498A0, ee_address_t);
EE_GLOBAL_ARRAY(003498B0, game_main_loop::FrameCallbackQueue);
EE_GLOBAL_ARRAY(00353EB0, const uint8_t);
EE_GLOBAL_ARRAY(0035AAC0, volatile game_main_loop::AudioCommand);

} // extern "C"

#undef EE_GLOBAL_ARRAY
#undef EE_GLOBAL
#undef EE_CHECK_GLOBAL
