#include "game_leaf_record_2fb.hpp"

extern "C" {
void func_00124260(void*);
uint32_t func_002DBD30(uint32_t, int32_t);
uint32_t func_002DBD10(void);
uint32_t func_002DBBF0(void);
int32_t func_002DBB50(uint32_t, int32_t);
uint32_t func_002DF7C0(int32_t, int32_t);
uint32_t func_00137D70(uint32_t);
void func_00149DF0(uint32_t, void*, uint32_t, int32_t);
uint32_t func_003037C0(int32_t, int32_t);
uint16_t func_00302E10(uint32_t);
uint16_t func_00302E60(uint16_t);
int16_t func_001A09D0(uint16_t, uint32_t);
uint32_t func_00161DF0(uint16_t);
void func_00148540(uint32_t, uint32_t);
void func_00148620(uint32_t);
void func_00148560(uint32_t);
uint32_t func_003031D0(uint32_t, int32_t, uint16_t);
void func_001460C0(uint32_t);
void func_0025FF30(void);
void func_00259590(void*, uint32_t, int32_t);
void func_0025FBF0(uint32_t, int32_t);
void func_0030BA40(uint32_t, int32_t);
void func_0030B3B0(uint32_t, void*);
void func_001484A0(uint32_t, uint32_t, uint32_t);
void func_00148480(uint32_t, uint32_t, uint32_t);
uint32_t func_002DBB30(uint32_t);
uint32_t func_002DBA50(uint32_t);
uint8_t func_002DBA60(uint32_t, uint32_t);
uint32_t func_0026CD30(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t);
void func_002DF690(void*, int32_t, void*, void*, uint8_t, uint16_t, uint16_t);
void func_002DF320(void*, uint8_t, int32_t);
uint32_t func_0016F170(uint32_t, uint32_t);
void func_00258F00(uint32_t, uint8_t, uint16_t);
void func_00258E10(uint32_t, uint8_t);
void func_0025EF60(uint32_t, uint16_t, uint32_t, uint32_t, uint32_t, uint32_t);
}

extern "C" uint32_t global_003388B0[];
extern "C" uint32_t global_00338840[];

static uint32_t read_u32(const uint8_t* p, uint32_t offset)
{
    return *reinterpret_cast<const uint32_t*>(p + offset);
}

static uint16_t read_u16(const uint8_t* p, uint32_t offset)
{
    return *reinterpret_cast<const uint16_t*>(p + offset);
}

static int16_t read_s16(const uint8_t* p, uint32_t offset)
{
    return *reinterpret_cast<const int16_t*>(p + offset);
}

static uint8_t read_u8(const uint8_t* p, uint32_t offset)
{
    return p[offset];
}

static void write_u32(uint8_t* p, uint32_t offset, uint32_t value)
{
    *reinterpret_cast<uint32_t*>(p + offset) = value;
}

static void write_u16(uint8_t* p, uint32_t offset, uint16_t value)
{
    *reinterpret_cast<uint16_t*>(p + offset) = value;
}

static void write_u8(uint8_t* p, uint32_t offset, uint8_t value)
{
    p[offset] = value;
}

extern "C" void func_002F2800(uint32_t unused_owner, uint32_t input,
                                GameLeafObject2F1850* state)
{
    uint8_t* p = reinterpret_cast<uint8_t*>(state);
    func_00124260(p + 0x140);
    write_u8(p, 0x18A, 0);
    int32_t item = 0;
    int32_t resource = -1;
    p[0x18D] &= 0xFD;
    write_u32(p, 0x114, 0);
    p[0x18E] &= 0xF7;

    uint32_t source = func_002DBD30(input, 0);
    uint32_t current = 0;
    if (source == 0) {
        write_u8(p, 0x187, 0);
        write_u16(p, 0x180, 0);
    } else {
        current = func_002DBD10();
        const int32_t kind = static_cast<int32_t>(read_u32(
            reinterpret_cast<const uint8_t*>(current), 0x0C));
        if (kind == 1 || kind == 0) {
            const uint32_t manager = func_002DBBF0();
            resource = func_002DBB50(manager, kind);
        }
        if (resource == -1) {
            if (kind > 3) {
                const uint32_t index = static_cast<uint32_t>(kind - 4);
                if (index < 8) item = static_cast<int32_t>(global_003388B0[index]);
            }
        } else {
            item = static_cast<int32_t>(func_002DF7C0(resource, 0));
        }
        write_u8(p, 0x187, read_u8(reinterpret_cast<const uint8_t*>(current), 0x21));
        write_u16(p, 0x180, read_u16(reinterpret_cast<const uint8_t*>(current), 0x22));
    }
    if (item == 0) return;

    uint32_t loaded = func_00137D70(static_cast<uint32_t>(item));
    if (loaded == 0) return;
    func_00149DF0(0x40C00000u, p, loaded, 0);
    uint32_t sound = func_003037C0(resource, 0);
    uint16_t sound_id = func_00302E10(sound);
    uint32_t sound_data = func_00161DF0(sound_id);
    if (sound_data != 0) func_00148540(read_u32(p, 4), sound_data);
    func_00148620(read_u32(p, 4));
    func_00148560(read_u32(p, 4));

    sound = func_003037C0(resource, 0);
    uint8_t style = read_u8(p, 0x187);
    if (sound != 0xFFFFFFFFu &&
        (read_u8(reinterpret_cast<const uint8_t*>(func_002DBBF0()), 0x76) & 8) == 0) {
        for (uint32_t index = 0; index < 2; ++index) {
            if (read_u32(p, 4) == 0) {
                write_u32(p, 0x12C + index * 4, 0);
            } else {
                const uint16_t model = func_00302E10(sound);
                const uint16_t variant = func_00302E60(model);
                const uint16_t selected = static_cast<uint16_t>(func_001A09D0(variant, index));
                write_u32(p, 0x12C + index * 4,
                          func_003031D0(read_u32(p, 4), static_cast<int32_t>(sound), selected));
            }
        }
    }
    style = read_u8(p, 0x187);
    if (style - 1 < 2 && source != 0) {
        if (read_u8(reinterpret_cast<const uint8_t*>(current), 0x1C) == 2)
            write_u8(p, 0x182, 0);
        else
            write_u8(p, 0x182, read_u8(reinterpret_cast<const uint8_t*>(current), 0x1C));
        if (read_s16(reinterpret_cast<const uint8_t*>(current), 0x10) != -1) {
            write_u16(p, 0x17C, static_cast<uint16_t>(read_s16(
                reinterpret_cast<const uint8_t*>(current), 0x10)));
            if (read_u32(p, 8) != 0) {
                const uint8_t mode = read_u8(p, 0x182);
                int16_t add = -0x4000;
                if (mode == 5) add = 0;
                else if (mode == 4) add = static_cast<int16_t>(-0x8000);
                else if (mode == 3) add = 0x4000;
                else if (mode == 1) add = static_cast<int16_t>(-0x3C18);
                func_0030BA40(read_u32(p, 8), read_s16(p, 0x17C) + add);
            }
        }
        for (uint32_t n = 0; n < read_u16(p, 0x180); ++n)
            func_0030B3B0(read_u32(p, 8), p);
    }

    func_001460C0(read_u32(p, 4));
    write_u8(p, 0x183, 0xFF);
    write_u16(p, 0x17E, 0xFFFF);
    if (read_u32(p, 4) != 0) {
        func_0025FF30();
        if ((state->flags_18D & 1) == 0)
            func_00259590(p + 0x60, read_u32(p, 4), resource == 7);
        func_0025FBF0(read_u32(p, 4), 0);
        const uint32_t type = read_u32(reinterpret_cast<const uint8_t*>(current), 0x0C);
        if (type == 1) write_u8(p, 0x183, 1);
        else if (type == 0) write_u8(p, 0x183, 0);
        if (read_u8(reinterpret_cast<const uint8_t*>(current), 0x1D) == 0) {
            if (type == 1) write_u16(p, 0x17E, static_cast<uint16_t>(func_002DF7C0(resource, 0)));
            else if (type == 0) {
                const uint32_t manager = func_002DBBF0();
                const uint16_t id = static_cast<uint16_t>(func_002DBB30(manager));
                write_u16(p, 0x17E, static_cast<uint16_t>(global_00338840[id]));
            }
        }
    }
    int16_t count = read_s16(p, 0x17E);
    if (count > 0) {
        bool active = false;
        if (read_u32(reinterpret_cast<const uint8_t*>(current), 0x0C) == 0)
            active = (func_002DBA50(func_002DBBF0()) & 1) != 0;
        state->flags_18D = static_cast<uint8_t>((state->flags_18D & 0xFD) | 2);
        const uint8_t style = read_u8(reinterpret_cast<const uint8_t*>(current), 0x27);
        if (style == 0) state->flags_18D &= 0xCF;
        else state->flags_18D = static_cast<uint8_t>((state->flags_18D & 0xCF) | ((style - 1) & 3) << 4);
        state->flags_18D = static_cast<uint8_t>((state->flags_18D & 0xFE) | (active ? 1 : 0));
        const uint8_t subtype = static_cast<uint8_t>(resource);
        if (resource == 0x2C) {
            if (current == 0 || read_u8(reinterpret_cast<const uint8_t*>(current), 0x26) == 0)
                state->flags_18D &= 0xF3;
            else state->flags_18D = static_cast<uint8_t>((state->flags_18D & 0xF3) | 0x0C);
        } else if (resource == 0x1C) state->flags_18D = static_cast<uint8_t>((state->flags_18D & 0xF3) | 4);
        else state->flags_18D &= 0xF3;
        const uint8_t flags = state->flags_18D;
        if (func_0026CD30(p + 0x14, p,
                (static_cast<uint32_t>(read_s16(p, 0x17E) - 1) & 0xFF) << 8,
                (flags & 0x3F) >> 4, flags & 1, (flags & 0x0F) >> 2) == 0)
            state->flags_18D &= 0xFD;
        else state->flags_18D = static_cast<uint8_t>(state->flags_18D | 2);
        if (read_u32(p, 0x18) == 0) write_u16(p, 0x17E, 0xFFFF);
        (void)subtype;
    }

    uint32_t manager = func_002DBBF0();
    uint8_t state_value = func_002DBA60(manager, read_u32(reinterpret_cast<const uint8_t*>(current), 0x0C));
    func_002DF690(p + 0x100, resource, p, p + 0x14, state_value,
                  read_u16(p, 0x17E), read_u16(reinterpret_cast<const uint8_t*>(current), 0x0C));
    if (source == 0) write_u8(p, 0x189, 0);
    else {
        write_u8(p, 0x189, read_u8(reinterpret_cast<const uint8_t*>(current), 0x25));
        func_002DF320(p + 0x100, read_u8(reinterpret_cast<const uint8_t*>(current), 0x25), 0);
    }
    write_u8(p, 0x18B, 0);
    uint32_t transition = 0;
    if (read_u32(p, 4) != 0) {
        if (resource == 0x1C) transition = read_u8(p, 0x189) != 0;
        else if (resource == 5 && current != 0) {
            const uint32_t mgr = func_002DBBF0();
            const uint8_t selected = func_002DBA60(mgr, read_u32(reinterpret_cast<const uint8_t*>(current), 0x0C));
            if (selected == 1) func_00258F00(read_u32(p, 4), read_u8(reinterpret_cast<const uint8_t*>(current), 0x24), 0xFFFF);
            else if (selected == 0) func_00258E10(read_u32(p, 4), read_u8(reinterpret_cast<const uint8_t*>(current), 0x24));
        } else if (resource == 7) {
            const uint32_t mgr = func_002DBBF0();
            const uint8_t selected = func_002DBA60(mgr, read_u32(reinterpret_cast<const uint8_t*>(current), 0x0C));
            if (selected == 1) write_u8(p, 0x18A, read_u8(p, 0x18A) | 3);
            else if (selected == 0 && current != 0)
                func_00258F00(read_u32(p, 4), read_u8(reinterpret_cast<const uint8_t*>(current), 0x24), 0xFFFF);
        } else if (resource == 10) {
            write_u32(p, 0x114, func_0016F170(0x400, 2));
            func_00149DF0(0x40C00000, p + 0x118, read_u32(p, 0x114), 0);
            write_u32(p, 0x15C, 0);
        } else {
            if (current != 0) func_00258F00(read_u32(p, 4), read_u8(reinterpret_cast<const uint8_t*>(current), 0x24), 0xFFFF);
            if (read_u32(reinterpret_cast<const uint8_t*>(current), 0x0C) == 6)
                write_u8(p, 0x18E, read_u8(p, 0x18E) | 8);
        }
    }
    write_u32(p, 0x15C, 0);
    write_u32(p, 0x160, 0);
    if (resource != -1) {
        const uint16_t id = func_00302E10(static_cast<uint32_t>(resource));
        const uint32_t flags = func_002DBBF0();
        func_0025EF60(read_u32(p, 4), id, transition, 0,
                      (read_u8(reinterpret_cast<const uint8_t*>(flags), 0x76) & 8), 0);
    }
    (void)unused_owner;
}
