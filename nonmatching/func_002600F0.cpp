#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void func_00148530(uint32_t resource);
extern "C" void func_002C62E0(uint16_t value);
#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, int32_t value, uint32_t size);
#endif
extern "C" void func_0024B940(int32_t value);
extern "C" void func_0024B980();

static uint8_t* task_byte(GameLeafActorTaskWave* task, uint32_t offset)
{
    return reinterpret_cast<uint8_t*>(task) + offset;
}

static uint8_t read_task_byte(GameLeafActorTaskWave* task, uint32_t offset)
{
    return *task_byte(task, offset);
}

static void write_task_byte(GameLeafActorTaskWave* task, uint32_t offset, uint8_t value)
{
    *task_byte(task, offset) = value;
}

static uint16_t read_task_half(GameLeafActorTaskWave* task, uint32_t offset)
{
    return *reinterpret_cast<uint16_t*>(task_byte(task, offset));
}

static void write_task_half(GameLeafActorTaskWave* task, uint32_t offset, uint16_t value)
{
    *reinterpret_cast<uint16_t*>(task_byte(task, offset)) = value;
}

static void write_task_word(GameLeafActorTaskWave* task, uint32_t offset, uint32_t value)
{
    *reinterpret_cast<uint32_t*>(task_byte(task, offset)) = value;
}

extern "C" int32_t func_002600F0(GameLeafActorTaskWave* task, uint32_t requested_kind)
{
    uint8_t preserve_special;
    uint8_t special_flag = 0;
    uint16_t current_kind;
    uint32_t kind;
    uint32_t event;

    preserve_special = (requested_kind & 0xFFFFu) == 0x1800u;
    if (preserve_special != 0) {
        requested_kind = 9;
    }
    if ((task->kind_27A & 0x1000u) != 0 && (requested_kind & 0xFFFFu) == 0x22u) {
        special_flag = 1;
    }
    if ((requested_kind & 0xFFFFu) == 0) {
        requested_kind = 1;
    }

    current_kind = task->kind_27A;
    if (current_kind - 0x1Eu < 2u) {
        func_00148530(task->resource_290);
        current_kind = task->kind_27A;
    }
    event = requested_kind & 0xFFFFu;
    kind = requested_kind & 0xF000u;

    if ((current_kind & 0xF000u) != kind) {
        task->flags_484 &= 0xF3u;
        task->flags_484 &= 0xFCu;
        if (kind == 0) {
            write_task_word(task, 0x3D8, 0);
        }
        if (kind != 0x2000u) {
            task->flags_485 &= 0xFBu;
            task->flags_487 &= 0x7Fu;
            task->flags_4BD &= 0x7Fu;
            write_task_byte(task, 0x23C, 0);
            task->flags_489 &= 0xBFu;
        }
        if ((task->kind_27A & 0xF000u) == 0x2000u && kind == 0) {
            write_task_byte(task, 0x490, read_task_byte(task, 0x490) & 0xFEu);
        }
        if (kind == 0x2000u) {
            write_task_byte(task, 0x236, 0);
            write_task_byte(task, 0xA03, 0);
            if ((task->flags_485 & 0x80u) != 0 ||
                (read_task_half(task, 0x4C) & 0x80u) != 0 ||
                (read_task_half(task, 0x244) & 4u) != 0) {
                task->flags_487 = (task->flags_487 & 0x7Fu) | 0x80u;
            }
        }
        if ((task->kind_27A & 0xF000u) == 0x1000u && kind != 0x1000u) {
            task->flags_496 &= 0xF7u;
            write_task_half(task, 0x48E, read_task_half(task, 0x48E) & 0xFE3Fu);
            task->flags_48F &= 0xFDu;
            task->flags_48F &= 0xFBu;
        }
        if (kind != 0x1000u) {
            write_task_word(task, 0x3B8, 0);
        }
    }

    if (kind == 0x1000u) {
        write_task_byte(task, 0x8E1, read_task_byte(task, 0x8E2));
        write_task_half(task, 0x3E0, 0xFFFFu);
        write_task_half(task, 0x3E2, 0);
        write_task_half(task, 0x3E4, 0);
        write_task_byte(task, 0x8EB, read_task_byte(task, 0x8EB) & 0xF7u);
        write_task_word(task, 0x3D8, 0);
        write_task_word(task, 0x3DC, 0);
        write_task_byte(task, 0x405, 0);
    } else {
        write_task_byte(task, 0x9B0, read_task_byte(task, 0x9B0) & 0xEFu);
        if ((read_task_byte(task, 0x8EF) & 0x80u) != 0) {
            write_task_byte(task, 0x8E8, (read_task_byte(task, 0x8E8) & 0xDFu) | 0x20u);
        }
        write_task_byte(task, 0x8EF, read_task_byte(task, 0x8EF) & 0xFDu);
        func_002C62E0(read_task_half(task, 0x0E));
        if (preserve_special == 0 && special_flag == 0) {
            write_task_byte(task, 0x8E1, 0);
            write_task_byte(task, 0x8E2, 0);
            write_task_byte(task, 0x8E3, 0);
            write_task_byte(task, 0x8E6, 0);
            func_0011C0B0(task_byte(task, 0x3CE), 0, 7);
        }
        write_task_half(task, 0x282, 0);
        write_task_half(task, 0x284, 0);
    }
    write_task_byte(task, 0x8E7, 0);
    if (preserve_special == 0) {
        write_task_byte(task, 0x3CF, 0);
        write_task_byte(task, 0x3D0, 0xFFu);
        write_task_byte(task, 0x3CE, 0);
        write_task_byte(task, 0x3D3, read_task_byte(task, 0x3D3) & 0xFEu);
        write_task_byte(task, 0x3D3, read_task_byte(task, 0x3D3) & 0xFDu);
        write_task_byte(task, 0x3D4, 0);
    }
    if (kind == 0x2000u) {
        write_task_byte(task, 0x8EC, read_task_byte(task, 0x8EC) & 0xEFu);
        write_task_byte(task, 0x8E8, (read_task_byte(task, 0x8E8) & 0xFBu) | 4u);
    } else {
        if (read_task_byte(task, 0x12) == 1) {
            func_0024B940(0);
            func_0024B980();
        }
        if (read_task_byte(task, 0x407) == 0 && (task->kind_27A & 0xF000u) != 0x1000u) {
            write_task_half(task, 0x20, 0);
        }
        task->flags_487 &= 0xDFu;
        task->flags_496 &= 0xEFu;
        write_task_word(task, 0x40C, 0);
        write_task_byte(task, 0x410, 0);
        write_task_word(task, 0x450, 0);
        write_task_word(task, 0x454, 0);
        write_task_word(task, 0x438, 0);
    }
    if (event != 0x201Cu) {
        task->flags_485 &= 0xDFu;
    }
    if (event != 0x202Au && event != 0x202Bu) {
        write_task_byte(task, 0x495, read_task_byte(task, 0x495) & 0xF7u);
        write_task_byte(task, 0x495, read_task_byte(task, 0x495) & 0xF8u);
    }
    if (event == 0x21u) {
        write_task_byte(task, 0x8EB, (read_task_byte(task, 0x8EB) & 0xF7u) | 8u);
    }
    if (event == 0x1Au) {
        write_task_byte(task, 0x49E, read_task_byte(task, 0x49E) & 0xFBu);
        write_task_half(task, 0x1E, 0);
    }
    if (event != read_task_half(task, 0x464)) {
        write_task_word(task, 0x45C, 0);
        write_task_word(task, 0x460, 0);
        write_task_half(task, 0x464, 0);
    }

    task->kind_27A = static_cast<uint16_t>(requested_kind);
    task->state_27E = 0;
    task->state_27F = 0;
    write_task_half(task, 0x230, 0);
    write_task_half(task, 0x234, 0);
    task->counter_A48 = 0;
    write_task_half(task, 0x34C, 0);
    write_task_word(task, 0x384, 0);
    write_task_word(task, 0x388, 0);
    write_task_word(task, 0x38C, 0);
    write_task_word(task, 0x37C, 0x3F800000u);
    task->flags_484 &= 0xDFu;
    task->flags_484 &= 0xBFu;
    task->flags_484 &= 0x7Fu;
    task->flags_485 &= 0xEFu;
    task->flags_485 &= 0xFDu;
    task->flags_485 &= 0x3Fu;
    write_task_byte(task, 0x48D, read_task_byte(task, 0x48D) & 0xE3u);
    write_task_byte(task, 0x486, read_task_byte(task, 0x486) & 0xFEu);
    write_task_byte(task, 0x486, read_task_byte(task, 0x486) & 0xF7u);
    write_task_byte(task, 0x486, read_task_byte(task, 0x486) & 0xFDu);
    write_task_byte(task, 0x486, read_task_byte(task, 0x486) & 0xFBu);
    write_task_byte(task, 0x486, read_task_byte(task, 0x486) & 0xEFu);
    write_task_byte(task, 0x486, (read_task_byte(task, 0x486) & 0x1Fu) | 0xA0u);
    write_task_byte(task, 0x487, read_task_byte(task, 0x487) & 0xFEu);
    write_task_byte(task, 0x487, read_task_byte(task, 0x487) & 0xFDu);
    write_task_byte(task, 0x8EB, read_task_byte(task, 0x8EB) & 0xFBu);
    write_task_byte(task, 0x8E0, 0);
    write_task_byte(task, 0x487, read_task_byte(task, 0x487) & 0xFBu);
    write_task_byte(task, 0x487, read_task_byte(task, 0x487) & 0xF7u);
    write_task_byte(task, 0x487, read_task_byte(task, 0x487) & 0xEFu);
    write_task_byte(task, 0x487, read_task_byte(task, 0x487) & 0xBFu);
    write_task_byte(task, 0x488, read_task_byte(task, 0x488) & 0xFEu);
    write_task_byte(task, 0x488, read_task_byte(task, 0x488) & 0xFDu);
    write_task_byte(task, 0x488, read_task_byte(task, 0x488) & 0xFBu);
    write_task_byte(task, 0x488, read_task_byte(task, 0x488) & 0xF7u);
    write_task_half(task, 0x4A0, 0x00FFu);
    write_task_half(task, 0x4A2, 0xFFFFu);
    write_task_half(task, 0x4A4, 0xFFFFu);
    write_task_byte(task, 0x490, read_task_byte(task, 0x490) & 0xFBu);
    write_task_byte(task, 0x490, read_task_byte(task, 0x490) & 0xFDu);
    write_task_byte(task, 0x4BE, read_task_byte(task, 0x4BE) & 0x7Fu);
    write_task_byte(task, 0x4BA, read_task_byte(task, 0x4BA) & 0xFEu);
    task->flags_485 &= 0xFEu;
    task->flags_485 &= 0xF7u;
    write_task_byte(task, 0x8EB, read_task_byte(task, 0x8EB) & 0xFEu);
    write_task_byte(task, 0x8EB, (read_task_byte(task, 0x8EB) & 0xFDu) | 2u);
    write_task_byte(task, 0x8EA, read_task_byte(task, 0x8EA) & 0xF7u);
    write_task_half(task, 0x46C, 0);
    write_task_half(task, 0x46E, 0);
    write_task_byte(task, 0x488, read_task_byte(task, 0x488) & 0xEFu);
    write_task_byte(task, 0x488, read_task_byte(task, 0x488) & 0xDFu);
    task->flags_489 &= 0xFDu;
    task->flags_489 &= 0xFBu;
    task->flags_489 &= 0xF7u;
    task->flags_489 &= 0xEFu;
    task->flags_489 = (task->flags_489 & 0x7Fu) | ((task->flags_489 & 0x20u) << 2);
    task->flags_489 = (task->flags_489 & 0xDFu) | (special_flag << 5);
    write_task_byte(task, 0x48A, read_task_byte(task, 0x48A) & 0xFEu);
    write_task_half(task, 0x470, 0);
    write_task_word(task, 0x474, 0);
    write_task_word(task, 0x478, 0);
    write_task_word(task, 0x47C, 0);
    write_task_word(task, 0x480, 0);
    write_task_byte(task, 0x488, read_task_byte(task, 0x488) & 0xBFu);
    if (kind != 0) {
        write_task_byte(task, 0x239, 0);
    }
    if (kind == 0x1000u) {
        write_task_byte(task, 0x8EC, read_task_byte(task, 0x8EC) & 0xDFu);
    }
    write_task_half(task, 0x9A8, 0);
    write_task_half(task, 0x278, 0);
    if ((requested_kind & 0x1000u) == 0) {
        task->flags_484 &= 0xEFu;
        write_task_half(task, 0x276, 0);
        write_task_half(task, 0x274, read_task_half(task, 0x276));
    } else {
        uint32_t index = requested_kind & 0xFFFFu;
        task->flags_484 = (task->flags_484 & 0xEFu) | 0x10u;
        write_task_half(task, 0x274, read_task_half(task, 0x276));
        write_task_half(task, 0x276, 0);
        if ((requested_kind & 0x800u) == 0) {
            index &= 0xFFFu;
            if (index < 0x18u) {
                write_task_half(task, 0x72u + index * 2u, read_task_half(task, 0x274));
            }
        }
    }
    return 1;
}
