#include "game_leaf_record_2fb.hpp"

extern "C" {
uint8_t* func_002DBBF0(void);
void* func_002EEC40(uint32_t resource, uint8_t option);
uint32_t func_001325A0(void* resource);
uint32_t func_00131F70(uint32_t destination, uint32_t resource, int32_t width, uint32_t height);

void func_002F78A0(uint32_t unused_0, uint32_t unused_1,
                   GameLeafRequest2F8A00* request)
{
    uint8_t* context = func_002DBBF0();
    if ((context[0x76] & 1) != 0) {
        return;
    }

    if (request->mode_08 == 1) {
        if ((request->flags_09 & 2) == 0) {
            void* resource = func_002EEC40(request->value_04, request->value_0A);
            func_00131F70(request->value_00, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)), 0x80, 0x40);
        } else {
            request->flags_09 = static_cast<uint8_t>(request->flags_09 & 0xFD);
            void* resource = func_002EEC40(request->value_04, request->value_0A);
            request->value_00 = func_001325A0(resource);
        }
    } else if (request->mode_08 == 0 && (request->flags_09 & 1) != 0) {
        request->flags_09 = static_cast<uint8_t>(request->flags_09 & 0xFE);
        void* resource = func_002EEC40(request->value_04, request->value_0A);
        func_001325A0(resource);
    }
}
}
