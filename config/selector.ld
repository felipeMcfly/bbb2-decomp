ENTRY(func_001B3040)

PHDRS
{
    code PT_LOAD FLAGS(5);
}

SECTIONS
{
    .text 0x001B3040 : SUBALIGN(4)
    {
        KEEP(*(.text .text.*))
    } :code
    .rodata : { *(.rodata .rodata.* .srodata .srodata.*) } :code
    /DISCARD/ : { *(.mwcats .mwcats.*) }
}

ASSERT(func_001B3040 == 0x001B3040, "Selector must start at its original address")
PROVIDE(selector_expected_size = SIZEOF(.text));
ASSERT(SIZEOF(.text) == selector_expected_size,
       "Selector code size differs from the reference")
