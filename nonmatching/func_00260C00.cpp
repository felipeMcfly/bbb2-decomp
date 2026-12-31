// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00260C00-0x00260D63; boundary remains provisional.
#include "game_leaf_task_record.hpp"

extern "C" uint32_t func_00161AB0(uint16_t);
extern "C" void* func_0016F160();
extern "C" void* func_00137D70(void*);
extern "C" void func_001484A0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00148480(uint32_t, uint32_t, uint32_t);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void* func_00149BF0(void*, uint32_t, uint32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);

extern "C" void func_00260C00(GameLeafTaskRecord* object)
{
    if (object->value_A78 != object->value_498) {
        if (object->value_498 == 0u) {
            object->set_resource(reinterpret_cast<void*>(static_cast<uintptr_t>(func_00161AB0(object->value_00C))));
        } else {
            object->set_resource(func_00137D70(func_0016F160()));
        }
    }

    object->value_A78 = static_cast<uint8_t>(object->value_498);
    if (object->value_A76 == 0u || object->value_498 == 0u) {
        func_001484A0(object->value_290, 9u, 0u);
        func_00148480(object->value_290, 9u, 0u);
    } else {
        object->flags_4C4 = static_cast<uint8_t>((object->flags_4C4 & 0xFEu) | 1u);
        func_001484A0(object->value_290, 9u, 0xFFu);
        func_00148480(object->value_290, 9u, 0xFFu);
    }

    if (object->value_498 != 0u && object->value_A77 != 0u && object->value_A76 == 0u) {
        void* const first = func_0016F170(0u, 0u);
        void* const second = func_0016F170(0u, 1u);
        void* const descriptor = func_00149BF0(&object->value_28C, 0u, 4u);
        func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 0xDu, nullptr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(descriptor)), 0u);
    }

    object->value_A77 = object->value_A76;
}
