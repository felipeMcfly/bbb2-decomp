#include "ee_integer_types.hpp"

struct GameLeafLookupEntry2E1050
{
    uint16_t first_id_00;
    uint16_t second_id_02;
    uint32_t resource_04;
    uint32_t unknown_08;
    uint32_t unknown_0C;
    uint32_t unknown_10;
};

struct GameLeafObject2E1050
{
    uint8_t unknown_00_4B[0x4C];
    uint32_t resource_4C;
    uint8_t unknown_50_5B[0x0C];
    uint16_t first_id_5C;
    uint16_t second_id_5E;
    uint8_t flags_60;
};

extern "C" void func_0012A8A0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00137EA0(uint32_t);
extern "C" void func_0021F740(int32_t);
extern "C" void func_002E8EA0(void*);
extern "C" int32_t func_002EA710(void);
extern "C" uint16_t* func_002EA720(void);
extern "C" void func_002E6110(void);

extern "C" int32_t func_002E1050(GameLeafObject2E1050* object)
{
    if ((object->flags_60 & 1u) != 0) {
        func_0012A8A0(0, 0, 0, 0);
    }

    func_0021F740(2);
    func_002E8EA0(object);

    const uint16_t first_id = object->first_id_5C;
    const uint16_t second_id = object->second_id_5E;
    const int32_t entry_count = static_cast<int32_t>(func_002EA710());
    uint32_t resource = 0;

    if (entry_count > 0) {
        const GameLeafLookupEntry2E1050* entries =
            reinterpret_cast<const GameLeafLookupEntry2E1050*>(func_002EA720());
        for (int32_t i = 0; i < entry_count; ++i) {
            if (entries[i].first_id_00 == first_id &&
                entries[i].second_id_02 == second_id) {
                resource = entries[i].resource_04;
                break;
            }
        }
    }

    func_00137EA0(resource);
    func_00137EA0(object->resource_4C);
    func_002E6110();
    return 0;
}