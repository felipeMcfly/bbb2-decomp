"""Compile audited EE ranges from the user's local ELF into Win64 fallback code."""

import argparse
from collections import Counter
import json
from pathlib import Path

from auto_lift_remaining import ROOT, Function, load_instructions, render_block, write_if_changed
from generate_pc_code_table import ElfCode


# End addresses exclude the first instruction after the final delay slot.
ARENA_RANGES = {
    # The battle task uses the EE soft-float ABI (bit patterns in GPRs).
    0x0011FB40: 0x0011FBB4,
    0x001217F8: 0x001218D0,
    0x001218D0: 0x0012198C,
    0x00121CB0: 0x00121F34,
    0x00122BA8: 0x00122BCC,
    0x00123E50: 0x00123EF0,
    0x001242D8: 0x0012430C,
    0x00124350: 0x001243A8,
    0x001243A8: 0x00124400,
    0x00124400: 0x00124458,
    0x00124580: 0x0012460C,
    0x00124960: 0x00124998,
    # Task payloads contain 32-bit EE addresses even on Win64.
    0x002121B0: 0x00212244,
    0x002317E0: 0x00231BA4,
    # Model initialization passes the resource in a1 and its scale in f12.
    0x00201070: 0x0020122C,
    0x0020A700: 0x0020A8BC,
    0x0021CA30: 0x0021CDEC,
    0x0022F280: 0x0022F47C,
    # Camera state is copied to a 140-byte EE stack record before model drawing.
    0x0024EFD0: 0x0024F25C,
    0x0024F2D0: 0x0024F32C,
    0x0024F330: 0x0024F578,
    # Ground contact resolves the model lookup at actor + 0x28C.
    0x002508C0: 0x00250DD8,
    0x002320B0: 0x00232290,
    # The camera initializer passes coordinates in f12–f14 and publishes a 32-bit context.
    0x002377C0: 0x00237A34,
    # Battle camera requests use the battle record and an aligned EE stack vector.
    0x0024A550: 0x0024A770,
    0x00234B00: 0x00234B58,
    # Camera presets contain 25 consecutive words in the EE table.
    0x00233EB0: 0x00234020,
    # Each camera target slot stores three vectors before its flags and owner.
    0x002D69F0: 0x002D6AB4,
    0x002D6AC0: 0x002D6BAC,
    0x002D6BB0: 0x002D6C4C,
    0x0026CFA0: 0x0026D098,
    0x0026D0A0: 0x0026D0E4,
    # The four matrix rows start at +0x10 of the render object.
    0x0026D0F0: 0x0026D3D0,
    # Effect records and linked-list links contain four-byte EE addresses.
    0x0027DC60: 0x0027DDC8,
    0x002D2FE0: 0x002D3074,
    0x00231DF0: 0x00231EC4,
    0x0027DF00: 0x0027DF2C,
    0x0027DF30: 0x0027DF98,
    0x0027E310: 0x0027E434,
    # Fighter selection uses EE stack slots for 32-bit record addresses.
    0x00266AA0: 0x00266FBC,
    0x002862E0: 0x0028655C,
    0x0028A2B0: 0x0028A3AC,
    0x0028A480: 0x0028A560,
    0x0028A560: 0x0028A5F8,
    # The AI handler passes the script selector and stack arguments in the EE ABI.
    0x0028E680: 0x0028EB00,
    0x0028EB00: 0x0028F128,
    0x0028F210: 0x0028F454,
    # Target search writes two four-byte EE addresses to caller stack slots.
    0x0028FA50: 0x0028FB98,
    0x0028FBA0: 0x0028FCD0,
    0x003104B0: 0x00310600,
    0x00310810: 0x00310898,
    0x003131F0: 0x003132FC,
    0x00313330: 0x003133D0,
    0x003133D0: 0x00313410,
    0x00313420: 0x00313648,
    # Cinematic update callbacks use EE stack slots for event pointers.
    0x002DE640: 0x002DE7A8,
    # Intro action uses EE stack vectors and separate animation flag bits.
    0x0026ECE0: 0x0026F0C4,
    0x002DEF80: 0x002DF00C,
    # Keep the EE scratch matrices on the EE stack across the VU0 calls.
    0x002589D0: 0x00258E08,
    0x00260D70: 0x00260DA4,
    # Attack initialization preserves the EE animation events and exit branches.
    0x002615C0: 0x00261A24,
    # The triangle command tail-jumps to the shared action with a1 = 12.
    0x00271AC0: 0x00271AD0,
    # Walking uses two aligned VU0 outputs and the EE float return from normalization.
    0x00273BD0: 0x00273EFC,
    # Some characters install the original no-op action callback.
    0x001F30D0: 0x001F30D8,
    0x0018A380: 0x0018A388,
    # Attack effect forwards the owner matrix in t0 and reads inline EE words.
    0x002B3B80: 0x002B3CD0,
    # The four-player battle effect uses EE stack vectors and 32-bit links.
    0x00303AA0: 0x00303B50,
    0x00303B90: 0x00303D10,
    0x002F95A0: 0x002F96C0,
    0x002F9F80: 0x002FA030,
    0x002D7D10: 0x002D7D68,
    0x00294A10: 0x00294AC0,
    0x002AF370: 0x002AF46C,
    # List cleanup reads and advances 32-bit EE links and passes the node in a1.
    0x0030E680: 0x0030E740,
    # Pose records use 0x20-byte destinations and EE-sized root pointers.
    0x0030EAC0: 0x0030ECC0,
    0x0030F290: 0x0030F4BC,
    # Direct callees of the descriptor callbacks, including three tail calls.
    0x00193870: 0x00193888,
    0x002973E0: 0x00297400,
    0x002975E0: 0x00297600,
    0x00297760: 0x00297780,
}


# Registered callbacks with native declarations that disagreed on the matrix
# argument of 0x00124180. Their verified ELF extents use a0 and f12-f14.
MATRIX_CALLBACK_RANGES = {
    0x001F09A0: 0x001F0D84,
    0x001F5100: 0x001F5574,
    0x001F5D10: 0x001F5F7C,
    0x00205BE0: 0x00206030,
    0x002067F0: 0x00206D40,
    0x00208520: 0x00208890,
    0x00208AC0: 0x00208DC0,
    0x00210FB0: 0x00211418,
    0x0021E770: 0x0021EC64,
    0x00221C50: 0x002220CC,
    0x00222EC0: 0x002232F8,
    0x00223D20: 0x00224190,
    0x00224400: 0x002248B4,
    0x00237B70: 0x00237FD8,
    0x00238750: 0x002389D0,
    0x0027DFA0: 0x0027E1AC,
    0x0027E440: 0x0027E600,
    0x0027FA50: 0x0027FB3C,
    0x0027FB40: 0x0027FC2C,
    0x00293690: 0x0029396C,
    0x002A5600: 0x002A5798,
    0x002A7BD0: 0x002A7CC0,
    0x002AA430: 0x002AA6A0,
    0x002AAED0: 0x002AB150,
    0x002AC770: 0x002AC7C4,
    0x002B4640: 0x002B4998,
    0x002B49A0: 0x002B4AF4,
    0x002B4DF0: 0x002B5168,
    0x002B5170: 0x002B52C4,
    0x002B5440: 0x002B5770,
    0x002B5770: 0x002B58DC,
    0x002B7FE0: 0x002B84D0,
    0x002B84D0: 0x002B8654,
    0x002BF970: 0x002BFC58,
    0x002BFC60: 0x002BFDF4,
    0x002CD640: 0x002CDB34,
    0x002CDE90: 0x002CE260,
    0x002CE260: 0x002CE3A8,
    0x002F4350: 0x002F4440,
    0x002FBC60: 0x002FC004,
}

def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--elf", required=True, type=Path)
    parser.add_argument("--output", required=True, type=Path)
    parser.add_argument("--pointer-blocks", type=Path)
    parser.add_argument("--pointer-output", type=Path, nargs="+", default=[])
    args = parser.parse_args()

    elf = ElfCode(args.elf, ROOT / "config/target.json")
    arena = {entry: list(range(entry, end, 4)) for entry, end in (ARENA_RANGES | MATRIX_CALLBACK_RANGES).items()}
    pointers = {}
    if args.pointer_blocks:
        manifest = json.loads(args.pointer_blocks.read_text(encoding="ascii"))
        pointers = {int(entry): pcs for entry, pcs in manifest.items() if int(entry) not in arena}
    blocks = arena | pointers
    instructions = load_instructions(args.elf, min(min(pcs) for pcs in blocks.values()),
                                     max(max(pcs) for pcs in blocks.values()) + 4)
    if not instructions:
        raise SystemExit("Install the local PS2DEV objdump to compile EE arena blocks")

    def write_blocks(path, entries):
        output = []
        for entry in entries:
            pcs = blocks[entry]
            if not all(elf.words(pc, 1) and pc in instructions for pc in pcs):
                raise SystemExit(f"EE block outside executable ELF bytes: {entry:#010x}")
            block = Function(entry, {pc: instructions[pc] for pc in pcs})
            limits = Counter()
            output.append(render_block(block, set(), limits))
            if limits:
                raise SystemExit(f"Unsupported EE instructions for block {entry:#010x}: {limits}")
        path.parent.mkdir(parents=True, exist_ok=True)
        write_if_changed(path, "\n".join(output).encode("ascii"))

    write_blocks(args.output, arena)
    ordered = sorted(pointers)
    for index, path in enumerate(args.pointer_output):
        write_blocks(path, ordered[index::len(args.pointer_output)])


if __name__ == "__main__":
    main()

