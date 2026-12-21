// Provisional reconstruction from work/current_wave_slice.tsv.
#include "game_leaf_record_30c2.hpp"

extern "C" const unsigned char global_0032C670[];
extern "C" const unsigned char global_0032C690[];
extern "C" const unsigned char global_0032C6C0[];
extern "C" const unsigned char global_001F0230[];
extern "C" const unsigned char global_001F0190[];
extern "C" const unsigned char global_001F0180[];
extern "C" const unsigned char global_001F0170[];

extern "C" void* func_0016F170(uint32_t heap, uint32_t size);
extern "C" void func_0027EC70(void* first, void* second, int32_t flags,
                                void* context, int32_t fifth, int32_t sixth);
extern "C" void func_0027C990(void* widget, const void* owner,
                               const void* position, int32_t duration);
extern "C" void func_0027C980(void* widget, const void* label,
                               int32_t enabled);
extern "C" void func_0027C8B0(void* widget, uint32_t value,
                               const void* label, int32_t enabled,
                               int32_t visible);
extern "C" void func_0027C720(void* widget, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* widget, uint32_t value);
extern "C" GameLeafRecord30C270* func_0030C270(
    GameLeafTable30C270* table, int32_t index);
extern "C" void func_0027C4D0(void* widget, uint32_t value, uint8_t selector,
                               const void* label, int32_t enabled);
extern "C" void func_00291940(float value, uint32_t id, void* position,
                               int32_t flags, uint32_t size);
extern "C" void func_0013F5A0(const void* resource);
extern "C" void func_0013F5B0(const void* resource, uint32_t size);
extern "C" void func_0013F590(const void* resource);
extern "C" void func_0013F570(const void* resource);

extern "C" int32_t func_001F03C0(uint8_t* object)
{
    void* const first = func_0016F170(0x2A00u, 8u);
    void* const second = func_0016F170(0x2A00u, 1u);
    func_0027EC70(first, second, 0, object, 0, 0);

    func_0027C990(object + 0x90, object + 0x30, object + 0x80, 300);
    func_0027C980(object + 0x90, global_0032C670, 1);
    func_0027C8B0(object + 0x90,
                  *reinterpret_cast<uint32_t*>(object + 0x68),
                  global_0032C690, 1, 0);
    func_0027C720(object + 0x90,
                  *reinterpret_cast<uint32_t*>(object + 0x60),
                  *reinterpret_cast<uint32_t*>(object + 0x64));
    func_0027C6F0(object + 0x90,
                  *reinterpret_cast<uint32_t*>(object + 0x6C));

    GameLeafRecord30C270* const record = func_0030C270(
        reinterpret_cast<GameLeafTable30C270*>(
            *reinterpret_cast<uint32_t*>(object + 0x60)),
        *reinterpret_cast<int32_t*>(object + 0x64));
    func_0027C4D0(object + 0x90,
                  *reinterpret_cast<uint32_t*>(object + 0x68),
                  record->unknown_00_1F[0x1A], global_0032C6C0, 1);
    func_00291940(70.0f, 0x35Du, object + 0x30, 0, 0x80u);

    func_0013F5A0(global_001F0230);
    func_0013F5B0(global_001F0190, 0x450u);
    func_0013F590(global_001F0180);
    func_0013F570(global_001F0170);
    return 1;
}
