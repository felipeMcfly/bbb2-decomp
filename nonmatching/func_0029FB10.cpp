#include "ee_integer_types.hpp"

extern "C" uint32_t func_002797A0(void* object);
extern "C" void* func_00310340(void* cursor, uint32_t key);
extern "C" float func_00310090(void* output, void* candidate, uint32_t mode,
                                 void* query, uint32_t* flags);
extern "C" void* func_002CB350(uint32_t key);

extern "C" void* func_0029FB10(void* owner, void* query, void* options)
{
    uint8_t* const owner_bytes = static_cast<uint8_t*>(owner);
    if (*reinterpret_cast<uint32_t*>(owner_bytes + 0x1A0) != 0) {
        void* const current = func_002CB350(*reinterpret_cast<uint32_t*>(owner_bytes + 0x1A0));
        if (current != 0) return current;
    }

    const uint32_t key = func_002797A0(query) & 0xFFFFu;
    void* best = 0;
    float best_distance = 1.0e8f;
    void* cursor = 0;
    void* candidate;
    while ((candidate = func_00310340(cursor, key)) != 0) {
        cursor = candidate;
        uint8_t* const candidate_bytes = static_cast<uint8_t*>(candidate);
        if (*reinterpret_cast<uint32_t*>(candidate_bytes + 0x28) !=
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(query) + 8)) {
            uint8_t output[0x20];
            uint32_t flags;
            const float distance = func_00310090(output, candidate, 0u, options, &flags);
            if (distance < best_distance) {
                best_distance = distance;
                best = candidate;
            }
        }
    }
    if (best != 0) {
        const uint32_t resource_key = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(best) + 0x28);
        void* const resource = func_002CB350(resource_key);
        if (resource != 0) {
            *reinterpret_cast<uint32_t*>(owner_bytes + 0x1A0) = resource_key;
            return resource;
        }
    }
    *reinterpret_cast<uint32_t*>(owner_bytes + 0x1A0) = 0;
    return 0;
}
