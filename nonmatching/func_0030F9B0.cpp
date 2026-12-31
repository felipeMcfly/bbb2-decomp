#include "ee_integer_types.hpp"

#ifdef _WIN64
#include "pc_runtime_memory.hpp"

#include <cstring>
#endif

extern "C" void* func_0030F9B0(const void* table, int32_t index)
{
#ifdef _WIN64
    if (!table || index < 0) return nullptr;
    const auto base = bleach::pc::try_ee_address(table);
    if (base) {
        if (!bleach::pc::is_ee_ram_range(*base, sizeof(uint16_t))) return nullptr;
        uint16_t count;
        std::memcpy(&count, table, sizeof(count));
        if (index >= count) return nullptr;

        const auto slot = *base + 4u + static_cast<uint32_t>(index) * 4u;
        if (!bleach::pc::is_ee_ram_range(slot, sizeof(uint32_t))) return nullptr;
        const auto entry = bleach::pc::map_bytes(slot, sizeof(uint32_t));
        if (entry.empty()) return nullptr;
        uint32_t offset;
        std::memcpy(&offset, entry.data(), sizeof(offset));
        if (!offset) return nullptr;

        // ADDU wraps in the EE address space. Map the result before exposing
        // it to the host ABI, where pointer arithmetic has different bounds.
        const auto address = *base + offset;
        if (!address || !bleach::pc::is_ee_ram_range(address, 1)) return nullptr;
        return bleach::pc::map_bytes(address, 1).data();
    }
#endif
    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(table);
    const uint16_t count = *reinterpret_cast<const uint16_t*>(bytes);
    if (index < static_cast<int32_t>(count))
    {
        const int32_t offset = *reinterpret_cast<const int32_t*>(bytes + 4 + index * 4);
        if (offset != 0)
        {
            return const_cast<uint8_t*>(bytes + offset);
        }
    }
    return 0;
}
