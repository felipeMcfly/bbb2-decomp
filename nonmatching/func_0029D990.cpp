#include "game_leaf_records_299b.hpp"

extern "C" void* func_00149BF0(void* storage, int32_t value, int32_t count);
extern "C" void func_00291940(float duration, uint32_t id, void* destination,
                               uint32_t flags, uint32_t selector);

extern "C" void func_0029D990(GameLeafRecord29D990Owner* object,
                               const GameLeafRecord29D990Descriptor* descriptor)
{
    void* const allocation = func_00149BF0(&object->allocator_storage_28[0], 0, 2);
    func_00291940(140.0f, descriptor->id_00,
                  static_cast<uint8_t*>(allocation) + 0x30, 0,
                  descriptor->value_03);
}
