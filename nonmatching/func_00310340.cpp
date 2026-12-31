#include "pc_runtime_memory.hpp"

#include <stddef.h>

namespace {
struct ListNodeHeader {
    ee_address_t previous;
    ee_address_t next;
    uint8_t unknown_08[0x0A];
    uint16_t flags;
};
static_assert(sizeof(ListNodeHeader) == 0x14);
static_assert(offsetof(ListNodeHeader, next) == 0x04);
static_assert(offsetof(ListNodeHeader, flags) == 0x12);
}

extern "C" void* func_00310340(void* start, uint16_t mask)
{
    using bleach::pc::ee_data_pointer;
    auto address = start != nullptr
        ? static_cast<const ListNodeHeader*>(start)->next
        : *ee_data_pointer<ee_address_t>(0x00340A60u);

    while (address != 0) {
        auto* current = ee_data_pointer<ListNodeHeader>(address);
        if (current == nullptr)
            return nullptr;
        if ((current->flags & 0x400u) == 0 && (current->flags & mask) != 0)
            return current;
        address = current->next;
    }
    return nullptr;
}
