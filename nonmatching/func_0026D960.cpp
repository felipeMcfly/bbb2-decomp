#include "ee_integer_types.hpp"

struct GameLeafObject26D960
{
    uint32_t unknown_00;
    uint32_t value_04;
    uint8_t unknown_08_17[0x10];
    uint32_t value_18;
    uint8_t flags_1C;
};

extern "C" uint16_t func_0024C590(void);
extern "C" void func_001265F0(uint32_t, uint32_t, const void*, uint32_t);

extern "C" void func_0026D960(GameLeafObject26D960* object, uint8_t force)
{
    if (force == 0) {
        const uint16_t mode = func_0024C590();
        if (mode == 2 || (object->flags_1C & 1u) != 0)
            return;
    }

    func_001265F0(0, object->value_18,
                  reinterpret_cast<const void*>(0x00142F30u), object->value_04);
}
