#include "pc_runtime_memory.hpp"

#if !defined(__MWERKS__) && !defined(__mips__)
#include <cstdio>
#endif

struct GameRequest138100
{
    uint32_t previous_00;
    ee_address_t next_04;
    uint8_t state_08;
    uint8_t mode_09;
    uint16_t resource_index_0A;
    uint32_t value_0C;
    uint32_t result_10;
};

struct GameResourceInfo138100
{
    uint32_t sector_00;
    uint32_t packed_size_04;
    uint16_t type_08;
    uint16_t compressed_0A;
    uint32_t unpacked_size_0C;
};

struct GameResourceNode138100
{
    uint32_t previous_00;
    uint32_t next_04;
    uint32_t value_08;
    uint16_t type_0C;
    uint16_t index_0E;
    uint32_t owner_10;
    uint32_t value_14;
    uint32_t payload_18;
};

extern "C" void func_001383A0(void);
extern "C" uint32_t func_00125B90(uint32_t size);
extern "C" void* func_00125CB0(uint32_t size);
extern "C" void func_001386D0(ee_address_t completion, uint32_t offset, ee_address_t destination, uint32_t packed_size, uint32_t unpacked_size);
extern "C" void func_00138790(ee_address_t completion, uint32_t offset, ee_address_t destination, uint32_t size);

extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340774);
extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340778);
extern "C" BLEACH_EE_GLOBAL(ee_address_t, 0034077C);
extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340780);
extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340784);
extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340788);

extern "C" void func_00138100(void)
{
    func_001383A0();

    GameRequest138100* request = reinterpret_cast<GameRequest138100*>(
        static_cast<uintptr_t>(global_0034077C));
    while (request != 0)
    {
        const ee_address_t next_address = request->next_04;
        auto* const next_request = next_address ? bleach::pc::ee_data_pointer<GameRequest138100>(next_address) : nullptr;
#if !defined(__MWERKS__) && !defined(__mips__)
        constexpr uint32_t index_entries = 0x6000 / sizeof(GameResourceInfo138100);
        if (!global_00340788 || request->resource_index_0A >= index_entries) {
            std::fprintf(stderr, "Invalid CFC.DIG resource index 0x%04X.\n",
                         static_cast<unsigned>(request->resource_index_0A));
            return;
        }
#endif
        const auto* info = bleach::pc::ee_data_pointer<GameResourceInfo138100>(
            global_00340788 + request->resource_index_0A * sizeof(GameResourceInfo138100));
#if !defined(__MWERKS__) && !defined(__mips__)
        if (info->sector_00 > (0x7fffffffu >> 11) ||
            info->packed_size_04 == 0 || info->packed_size_04 > bleach::pc::ram_end ||
            info->unpacked_size_0C == 0 || info->unpacked_size_0C > bleach::pc::ram_end ||
            (info->compressed_0A == 0 &&
             ((info->packed_size_04 + 0x7ffu) & ~0x7ffu) >
             ((info->unpacked_size_0C + 0x7ffu) & ~0x7ffu))) {
            std::fprintf(stderr, "Invalid CFC.DIG record 0x%04X (sector %u, packed %u, unpacked %u, compression %u).\n",
                         static_cast<unsigned>(request->resource_index_0A), info->sector_00,
                         info->packed_size_04, info->unpacked_size_0C, static_cast<unsigned>(info->compressed_0A));
            return;
        }
#endif

        if (request->state_08 != 4)
        {
            if (request->state_08 == 0)
            {
                request->state_08 = 1;
            }
            if (request->state_08 == 1)
            {
                request->state_08 = 2;
            }
            if (request->state_08 == 2)
            {
                request->state_08 = 3;
            }

            if (request->state_08 == 3)
            {
                const uint32_t size = info->compressed_0A == 0
                    ? (info->unpacked_size_0C + 0x7FFu) & 0xFFFFF800u : info->unpacked_size_0C;
                const ee_address_t allocation = request->mode_09 == 0
                    ? func_00125B90(size) : bleach::pc::ee_address(func_00125CB0(size));

                if (allocation == 0)
                {
#if !defined(__MWERKS__) && !defined(__mips__)
                    std::fprintf(stderr, "Cannot allocate %u bytes for CFC.DIG resource 0x%04X (arena %u).\n",
                                 size, static_cast<unsigned>(request->resource_index_0A),
                                 static_cast<unsigned>(request->mode_09));
#endif
                    return;
                }

                GameResourceNode138100* const resource = reinterpret_cast<GameResourceNode138100*>(
                    static_cast<uintptr_t>(allocation - 0x28u));
                request->result_10 = allocation - 0x28u;
                resource->type_0C = 2;
                resource->index_0E = request->resource_index_0A;
                resource->value_08 = allocation;
                request->state_08 = 4;
            }
        }

        if (request->state_08 == 4)
        {
            GameResourceNode138100* const resource = reinterpret_cast<GameResourceNode138100*>(
                static_cast<uintptr_t>(request->result_10));
            if (info->compressed_0A == 0)
            {
                func_00138790(bleach::pc::ee_address(&resource->payload_18), info->sector_00 << 11,
                             resource->value_08,
                             (info->packed_size_04 + 0x7FFu) & 0xFFFFF800u);
            }
            else
            {
                func_001386D0(bleach::pc::ee_address(&resource->payload_18), info->sector_00 << 11,
                             resource->value_08, info->packed_size_04, info->unpacked_size_0C);
            }

            resource->type_0C = 1;
            resource->value_14 = 0;
            resource->owner_10 = request->value_0C;

            if (resource->owner_10 == 0)
            {
                resource->next_04 = 0;
                resource->previous_00 = global_00340778;
                global_00340778 = request->result_10;
                if (resource->previous_00 != 0)
                {
                    reinterpret_cast<GameResourceNode138100*>(
                        static_cast<uintptr_t>(resource->previous_00))->next_04 = request->result_10;
                }
            }
            else
            {
                resource->previous_00 = global_00340774;
                if (resource->previous_00 != 0)
                {
                    reinterpret_cast<GameResourceNode138100*>(
                        static_cast<uintptr_t>(resource->previous_00))->next_04 = request->result_10;
                }
                global_00340774 = request->result_10;
                resource->next_04 = 0;
            }
        }

        if (request->previous_00 == 0)
        {
            global_0034077C = next_address;
        }
        else
        {
            reinterpret_cast<GameRequest138100*>(
                static_cast<uintptr_t>(request->previous_00))->next_04 = next_address;
        }
        if (next_request == 0)
        {
            global_00340780 = request->previous_00;
        }
        else
        {
            next_request->previous_00 = request->previous_00;
        }

        request->next_04 = global_00340784;
        global_00340784 = bleach::pc::ee_address(request);
        request = next_request;
    }
}

