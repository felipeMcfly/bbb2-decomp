#include "ee_integer_types.hpp"

extern "C" uint32_t func_0011D408(int32_t* result, uint32_t bytes);
extern "C" void func_0011A748(uint32_t context, uint32_t address);

extern "C" void func_0011B3C8(uint32_t context, uint32_t requested_bytes)
{
    uint32_t heap = *reinterpret_cast<uint32_t*>(0x0031F018u);
    uint32_t heap_end = heap +
        (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(heap + 4)) & 0xFFFFFFFCu);
    uint32_t allocation_size = requested_bytes +
        *reinterpret_cast<uint32_t*>(0x0031F420u) + 0x10u;
    uint32_t free_marker = *reinterpret_cast<uint32_t*>(0x0031F428u);
    uint32_t new_heap;
    uint32_t padding;
    uint32_t result;
    uint32_t old_heap = heap;
    uint32_t old_size = *reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(heap + 4)) & 0xFFFFFFFCu;

    if (free_marker != 0xFFFFFFFFu) {
        allocation_size = (allocation_size + 0x100Fu) & 0xFFFFF000u;
    }

    result = func_0011D408(reinterpret_cast<int32_t*>(&result), allocation_size);
    if (result == 0xFFFFFFFFu || (heap_end > result && heap != 0x0031F010u)) {
        return;
    }

    *reinterpret_cast<uint32_t*>(0x0031F440u) += allocation_size;
    if (result == heap_end) {
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(heap + 4)) =
            allocation_size + old_size | 1u;
    } else {
        new_heap = result;
        if (free_marker != 0xFFFFFFFFu) {
            *reinterpret_cast<uint32_t*>(0x0031F440u) = result +
                (*reinterpret_cast<uint32_t*>(0x0031F440u) - heap_end);
            new_heap = free_marker;
        }
        *reinterpret_cast<uint32_t*>(0x0031F428u) = new_heap;

        padding = (result + 8u) & 0xFu;
        if (padding != 0) {
            padding = 0x10u - padding;
            result += padding;
        }
        padding += 0x1000u - ((result + allocation_size) & 0xFFFu);
        new_heap = func_0011D408(reinterpret_cast<int32_t*>(&new_heap), padding);
        if (new_heap == 0xFFFFFFFFu) {
            return;
        }
        *reinterpret_cast<uint32_t*>(0x0031F440u) += padding;
        *reinterpret_cast<uint32_t*>(0x0031F018u) = result;
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(result + 4)) =
            new_heap - result + padding | 1u;

        if (old_heap != 0x0031F010u) {
            if (old_size < 0x10u) {
                *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(result + 4)) = 1;
                return;
            }
            old_size = (old_size - 0xCu) & 0xFFFFFFF0u;
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(old_heap + 4)) =
                (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(old_heap + 4)) & 1u) |
                old_size;
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(old_heap + old_size + 8)) = 5;
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(old_heap + old_size + 4)) = 5;
            if (old_size > 0xFu) {
                func_0011A748(context, old_heap + 8);
            }
        }
    }

    if (*reinterpret_cast<uint64_t*>(0x0031F430u) <
        *reinterpret_cast<uint32_t*>(0x0031F440u)) {
        *reinterpret_cast<uint64_t*>(0x0031F430u) =
            *reinterpret_cast<uint32_t*>(0x0031F440u);
    }
    if (*reinterpret_cast<uint64_t*>(0x0031F438u) <
        *reinterpret_cast<uint32_t*>(0x0031F440u)) {
        *reinterpret_cast<uint64_t*>(0x0031F438u) =
            *reinterpret_cast<uint32_t*>(0x0031F440u);
    }
}
