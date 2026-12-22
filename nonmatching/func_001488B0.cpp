#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_0030F9B0(const void* table, int32_t index);
extern "C" void func_001241C8(uint32_t*);
extern "C" void func_00124260(uint32_t*);
extern "C" void func_001236E8(void*, int16_t, int16_t, int16_t);
extern "C" uint32_t func_00125388(uint32_t, uint32_t);
extern "C" uint32_t func_0012CA70(void);
extern "C" uint32_t func_0012CA60(void);
extern "C" uint32_t func_0012CA50(void);

static uint32_t* ee_word_pointer(uint32_t address)
{
    return bleach::pc::ee_data_pointer<uint32_t>(address);
}

static uint16_t* ee_half_pointer(uint32_t address)
{
    return bleach::pc::ee_data_pointer<uint16_t>(address);
}

extern "C" uint32_t* func_001488B0(uint32_t* object, ee_address_t archive_address)
{
    const uint8_t* const archive = bleach::pc::ee_data_pointer<uint8_t>(archive_address);
    if (!archive || !object) return 0;
    const uint32_t* const model_header = static_cast<const uint32_t*>(func_0030F9B0(archive, 6));
    uint16_t* const model = static_cast<uint16_t*>(func_0030F9B0(archive, 8));
    if (!model_header || !model) return 0;
    uint32_t model_count = model[0];
    uint32_t i;
    uint32_t cursor;
    uint32_t* record;
    uint32_t* destination;
    uint16_t* source;

    object[0] = 0;
    object[1] = archive_address;
    func_001241C8(object + 4);
    object[0x26] = bleach::pc::ee_address(object + 0x74);
    object[0x28] = object[0x26] + (model_header[0] >> 16) * 0x40u;
    for (i = 0; i < (model_header[0] >> 16); ++i) {
        record = ee_word_pointer(object[0x28] + i * 0x18u);
        record[0] = 0;
        record[2] = 0;
        record[4] = 0;
    }
    object[0x27] = object[0x28] + (model_header[0] >> 16) * 0x18u;
    *reinterpret_cast<uint16_t*>(object + 0x30) = 0;
    object[0x31] = object[0x32] = object[0x33] = object[0x34] = 0;
    func_00124260(object + 0x38);
    for (i = 0x3D; i <= 0x44; ++i) object[i] = 0x3F800000u;
    *reinterpret_cast<uint8_t*>(object + 0x45) = 0;
    func_001236E8(object + 0x14, -0x200, -0x200, 0);
    object[0x24] = 0x428C0000u;
    object[0x25] = 0x3E99999Au;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x116) = 0;
    *reinterpret_cast<uint8_t*>(object + 0x2D) = 0;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(object) + 0x115) = 0;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(object) + 0xB5) = 0xFF;

    source = model + 6;
    for (i = 0; i < model_count; ++i) {
        destination = ee_word_pointer(object[0x27] + i * 0x58u);
        destination[0] = destination[1] = destination[2] = destination[3] = 0x3F800000u;
        destination[4] = destination[5] = 0;
        reinterpret_cast<float*>(destination)[6] = static_cast<float>(source[0] & 0xFFu) / 255.0f;
        reinterpret_cast<float*>(destination)[7] = static_cast<float>((source[0] >> 8) & 0xFFu) / 255.0f;
        reinterpret_cast<float*>(destination)[8] = static_cast<float>(source[1] & 0xFFu) / 255.0f;
        reinterpret_cast<uint16_t*>(destination)[0x12] = 0;
        for (uint32_t field = 10; field < 14; ++field) destination[field] = 0;
        source += 2;
    }

    source = model + 6 + model_count * 2;
    for (i = 0; i < model[1]; ++i) {
        uint32_t* const dst = ee_word_pointer(object[0x27] + i * 0x58u);
        const uint16_t kind = source[0];
        *reinterpret_cast<uint16_t*>(dst + 9) = kind;
        if (kind == 2 || kind == 3) {
            uint16_t* const out = reinterpret_cast<uint16_t*>(dst + 10);
            out[0] = source[2]; out[1] = source[3]; out[2] = source[4]; out[3] = source[5];
            out[6] = source[6]; out[7] = source[7];
        } else if (kind == 1) {
            dst[10] = reinterpret_cast<uint32_t*>(source)[1];
            dst[11] = reinterpret_cast<uint32_t*>(source)[2];
        }
        source += 0x12;
    }

    const uint16_t* const group_a = reinterpret_cast<const uint16_t*>(0x003248F0u);
    const uint16_t* const group_b = reinterpret_cast<const uint16_t*>(0x003248C0u);
    const uint16_t* const group_c = reinterpret_cast<const uint16_t*>(0x00340240u);
    cursor = object[0x27] + model_count * 0x58u;
    for (i = 0; i < 0x14; ++i) {
        const ee_address_t found = bleach::pc::ee_address(func_0030F9B0(archive, group_a[i]));
        object[0x5A + i] = found ? cursor : 0;
        if (found) { *ee_word_pointer(cursor + 4) = found; *reinterpret_cast<uint8_t*>(cursor) = (i == 7) ? 0 : 0xFF; cursor += 0x0C; }
    }
    for (i = 0; i < 0x14; ++i) {
        const ee_address_t found = bleach::pc::ee_address(func_0030F9B0(archive, group_b[i]));
        object[0x46 + i] = found ? cursor : 0;
        if (found) { *ee_word_pointer(cursor + 4) = found; *reinterpret_cast<uint8_t*>(cursor) = 0xFF; cursor += 0x0C; }
    }
    for (i = 0; i < 4; ++i) {
        const ee_address_t found = bleach::pc::ee_address(func_0030F9B0(archive, group_c[i]));
        object[0x6E + i] = found ? cursor : 0;
        if (found) { *ee_word_pointer(cursor + 4) = found; *reinterpret_cast<uint8_t*>(cursor) = 0xFF; cursor += 0x0C; }
    }
    object[0x29] = cursor;
    if (model[2] != 0) {
        uint16_t* const indices = ee_half_pointer(cursor);
        for (i = 0; i < model[2]; ++i) indices[i] = static_cast<uint16_t>(i);
        object[0] |= 0x400u;
    }
    cursor += static_cast<uint32_t>(model[2]) * 2u;
    for (i = 0; i < 0x14; ++i) if (object[0x5A + i]) { *ee_word_pointer(object[0x5A + i] + 8) = cursor; cursor += *ee_word_pointer(*ee_word_pointer(object[0x5A + i] + 4) + 8); }
    for (i = 0; i < 0x14; ++i) if (object[0x46 + i]) { *ee_word_pointer(object[0x46 + i] + 8) = cursor; cursor += *ee_word_pointer(*ee_word_pointer(object[0x46 + i] + 4) + 8); }
    for (i = 0; i < 4; ++i) if (object[0x6E + i]) { *ee_word_pointer(object[0x6E + i] + 8) = cursor; cursor += *ee_word_pointer(*ee_word_pointer(object[0x6E + i] + 4) + 8); }

    if (func_0030F9B0(archive, 2) == 0) object[0] &= ~1u; else object[0] |= 1u;
    object[2] = bleach::pc::ee_address(func_0030F9B0(archive, 1));
    object[0x72] = func_00125388(object[2], 0);
    object[3] = 0;
    object[0x2A] = func_0012CA70();
    object[0x2B] = func_0012CA60();
    object[0x2C] = func_0012CA50();
    return object;
}
