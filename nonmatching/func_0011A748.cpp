#include "ee_integer_types.hpp"

extern void FUN_0011C170();
extern void FUN_0011C1F0(uint64_t context);
extern void FUN_0011AA40(uint64_t context, uint32_t size);

static volatile uint32_t* const small_bin_map =
    reinterpret_cast<volatile uint32_t*>(0x0031F014u);
static volatile unsigned char** const top_chunk =
    reinterpret_cast<volatile unsigned char**>(0x0031F018u);
static volatile unsigned char** const large_bins =
    reinterpret_cast<volatile unsigned char**>(0x0031F018u);
static volatile uint32_t* const trim_threshold =
    reinterpret_cast<volatile uint32_t*>(0x0031F418u);
static volatile uint32_t* const top_pad =
    reinterpret_cast<volatile uint32_t*>(0x0031F420u);

void FUN_0011A748(uint64_t context, uint32_t user_address)
{
    uint32_t* chunk;
    uint32_t size_word;
    uint32_t size;
    unsigned char* next_chunk;
    uint32_t next_size;
    bool consolidated_top = false;
    unsigned char* bin;
    unsigned char* neighbor;

    if (user_address == 0) {
        return;
    }
    FUN_0011C170();
    chunk = reinterpret_cast<uint32_t*>(user_address - 8u);
    size_word = *(reinterpret_cast<uint32_t*>(user_address - 4u));
    size = size_word & 0xFFFFFFFEu;
    next_chunk = reinterpret_cast<unsigned char*>(chunk) + size;
    next_size = *reinterpret_cast<uint32_t*>(next_chunk + 4) & 0xFFFFFFFCu;

    if (next_chunk == *top_chunk) {
        size += next_size;
        *top_chunk = reinterpret_cast<unsigned char*>(chunk);
        if ((size_word & 1u) == 0) {
            chunk = reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(chunk) - chunk[0]);
            size += chunk[0];
            bin = reinterpret_cast<unsigned char*>(chunk[2]);
            neighbor = reinterpret_cast<unsigned char*>(chunk[3]);
            *reinterpret_cast<uint32_t*>(bin + 12) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(neighbor));
            *reinterpret_cast<uint32_t*>(neighbor + 8) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bin));
        }
        *reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(chunk) + 4) = size | 1u;
        if (*trim_threshold <= size) {
            FUN_0011AA40(context, *top_pad);
        }
        FUN_0011C1F0(context);
        return;
    }

    *reinterpret_cast<uint32_t*>(next_chunk + 4) = next_size;
    if ((size_word & 1u) == 0) {
        const uint32_t previous_size = chunk[0];
        chunk = reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(chunk) - previous_size);
        size += previous_size;
        bin = reinterpret_cast<unsigned char*>(chunk[2]);
        if (bin == reinterpret_cast<unsigned char*>(top_chunk)) {
            consolidated_top = true;
        } else {
            neighbor = reinterpret_cast<unsigned char*>(chunk[3]);
            *reinterpret_cast<uint32_t*>(bin + 12) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(neighbor));
            *reinterpret_cast<uint32_t*>(neighbor + 8) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bin));
        }
    }

    if ((*reinterpret_cast<uint32_t*>(next_chunk + next_size + 4) & 1u) == 0) {
        size += next_size;
        if (consolidated_top) {
            bin = reinterpret_cast<unsigned char*>(*reinterpret_cast<uint32_t*>(next_chunk + 8));
            neighbor = reinterpret_cast<unsigned char*>(*reinterpret_cast<uint32_t*>(next_chunk + 12));
        } else {
            bin = reinterpret_cast<unsigned char*>(*reinterpret_cast<uint32_t*>(next_chunk + 8));
            if (bin == reinterpret_cast<unsigned char*>(top_chunk)) {
                consolidated_top = true;
                *reinterpret_cast<uint32_t*>(0x0031F020u) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(chunk));
                *reinterpret_cast<uint32_t*>(0x0031F024u) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(chunk));
                chunk[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(top_chunk));
                chunk[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(top_chunk));
            } else {
                neighbor = reinterpret_cast<unsigned char*>(*reinterpret_cast<uint32_t*>(next_chunk + 12));
            }
        }
        if (!consolidated_top) {
            *reinterpret_cast<uint32_t*>(bin + 12) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(neighbor));
            *reinterpret_cast<uint32_t*>(neighbor + 8) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bin));
        }
    }

    chunk[1] = size | 1u;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(chunk) + size) = size;
    if (!consolidated_top) {
        uint32_t index;
        if (size < 0x200u) {
            index = size & 0x1F8u;
            bin = reinterpret_cast<unsigned char*>(0x0031F010u + index);
            neighbor = *reinterpret_cast<unsigned char**>(0x0031F018u + index);
            *small_bin_map |= 1u << (size >> 5);
        } else {
            const uint32_t bucket = size >> 9;
            index = size >> 3;
            if (bucket != 0) {
                if (bucket < 5) {
                    index = (size >> 6) + 0x38;
                } else {
                    index = bucket + 0x5B;
                    if (bucket > 0x14) {
                        if (bucket < 0x55) index = (size >> 12) + 0x6E;
                        else if (bucket < 0x155) index = (size >> 15) + 0x77;
                        else if (bucket < 0x555) index = (size >> 18) + 0x7C;
                        else index = 0x7E;
                    }
                }
            }
            bin = reinterpret_cast<unsigned char*>(0x0031F010u + index * 8u);
            neighbor = const_cast<uint8_t*>(large_bins[index * 2u]);
            if (neighbor == bin) {
                *small_bin_map |= 1u << (index >> 2);
            } else {
                uint32_t neighbor_size = *reinterpret_cast<uint32_t*>(neighbor + 4);
                while (size < (neighbor_size & 0xFFFFFFFCu)) {
                    neighbor = *reinterpret_cast<unsigned char**>(neighbor + 8);
                    if (neighbor == bin) {
                        bin = *reinterpret_cast<unsigned char**>(neighbor + 12);
                        break;
                    }
                    neighbor_size = *reinterpret_cast<uint32_t*>(neighbor + 4);
                }
                if (neighbor != bin) {
                    bin = *reinterpret_cast<unsigned char**>(neighbor + 12);
                }
            }
        }
        chunk[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bin));
        chunk[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(neighbor));
        *reinterpret_cast<uint32_t*>(bin + 8) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(chunk));
        *reinterpret_cast<uint32_t*>(neighbor + 12) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(chunk));
    }
    FUN_0011C1F0(context);
}
