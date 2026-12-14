// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final control-transfer delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"

typedef uint8_t undefined1;
typedef uint16_t undefined2;
typedef uint32_t undefined4;
typedef uint64_t undefined8;
typedef uint8_t byte;
typedef uint16_t ushort;
typedef uint32_t uint;
typedef uint64_t ulong;
struct DecompilerVector {
  union { uint64_t _0_8_; uint32_t _0_4_; int32_t _0_4s_; float _0_4f_; };
  union { uint64_t _4_8_; uint32_t _4_4_; int32_t _4_4s_; float _4_4f_; };
  union { uint64_t _8_8_; uint32_t _8_4_; int32_t _8_4s_; float _8_4f_; };
  union { uint32_t _12_4_; int32_t _12_4s_; float _12_4f_; };
};
#define _lqc2(x) (x)
#define _sqc2(x) (x)
#define CONCAT44(a,b) ((((uint64_t)(uint32_t)(a)) << 32) | (uint32_t)(b))



extern "C"
void func_0025EA00(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  puVar4 = (undefined2 *)(param_2 + 0x246);
  puVar3 = (undefined2 *)(param_1 + 0x246);
  iVar2 = 0xf;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0x18);
  *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_2 + 0x1a);
  *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 0x1c);
  *(undefined2 *)(param_1 + 0x1e) = *(undefined2 *)(param_2 + 0x1e);
  *(undefined2 *)(param_1 + 0x244) = *(undefined2 *)(param_2 + 0x244);
  do {
    iVar2 = iVar2 + -1;
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (0 < iVar2);
  puVar4 = (undefined2 *)(param_2 + 0x72);
  puVar3 = (undefined2 *)(param_1 + 0x72);
  iVar2 = 0xc;
  *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_2 + 0x264);
  *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_2 + 0x268);
  *(undefined1 *)(param_1 + 0x26c) = *(undefined1 *)(param_2 + 0x26c);
  *(undefined2 *)(param_1 + 0x20) = *(undefined2 *)(param_2 + 0x20);
  *(byte *)(param_1 + 0x23) = *(byte *)(param_1 + 0x23) & 0xfc | *(byte *)(param_2 + 0x23) & 3;
  uVar7 = *(undefined4 *)(param_2 + 0x34);
  uVar5 = *(undefined4 *)(param_2 + 0x38);
  uVar6 = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = uVar7;
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  *(undefined4 *)(param_1 + 0x3c) = uVar6;
  *(undefined2 *)(param_1 + 0x40) = *(undefined2 *)(param_2 + 0x40);
  *(undefined2 *)(param_1 + 0x4c) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_2 + 0x4e);
  *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_2 + 0x50);
  *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_2 + 0x52);
  *(undefined2 *)(param_1 + 0x54) = *(undefined2 *)(param_2 + 0x54);
  *(undefined2 *)(param_1 + 0x56) = *(undefined2 *)(param_2 + 0x56);
  *(undefined2 *)(param_1 + 0x58) = *(undefined2 *)(param_2 + 0x58);
  *(undefined2 *)(param_1 + 0x5a) = *(undefined2 *)(param_2 + 0x5a);
  *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(param_2 + 0x5c);
  *(undefined2 *)(param_1 + 0x5e) = *(undefined2 *)(param_2 + 0x5e);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
  *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)(param_2 + 0x68);
  *(undefined2 *)(param_1 + 0x6a) = *(undefined2 *)(param_2 + 0x6a);
  *(undefined2 *)(param_1 + 0x6c) = *(undefined2 *)(param_2 + 0x6c);
  *(undefined2 *)(param_1 + 0x6e) = *(undefined2 *)(param_2 + 0x6e);
  *(byte *)(param_1 + 0x492) =
       *(byte *)(param_1 + 0x492) & 0x7f |
       (byte)((uint)(((ulong)*(byte *)(param_2 + 0x492) << 0x38) >> 0x3f) << 7);
  *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xfe | *(byte *)(param_2 + 0x48) & 1;
  *(byte *)(param_1 + 0x48) =
       *(byte *)(param_1 + 0x48) & 0xfd |
       (byte)((uint)(((ulong)*(byte *)(param_2 + 0x48) << 0x3e) >> 0x3f) << 1);
  *(undefined2 *)(param_1 + 0x274) = *(undefined2 *)(param_2 + 0x274);
  *(byte *)(param_1 + 0x49e) =
       *(byte *)(param_1 + 0x49e) & 0xfb |
       (byte)((uint)(((ulong)*(byte *)(param_2 + 0x49e) << 0x3d) >> 0x3f) << 2);
  *(byte *)(param_1 + 0x496) =
       *(byte *)(param_1 + 0x496) & 0xdf |
       (byte)((uint)(((ulong)*(byte *)(param_2 + 0x496) << 0x3a) >> 0x3f) << 5);
  do {
    iVar2 = iVar2 + -1;
    uVar1 = puVar4[1];
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 2;
    puVar3[1] = uVar1;
    puVar3 = puVar3 + 2;
  } while (0 < iVar2);
  *(byte *)(param_1 + 0x48) =
       *(byte *)(param_1 + 0x48) & 0xef |
       (byte)((uint)(((ulong)*(byte *)(param_2 + 0x48) << 0x3b) >> 0x3f) << 4);
  *(undefined2 *)(param_1 + 0xa2) = *(undefined2 *)(param_2 + 0xa2);
  *(byte *)(param_1 + 0x497) = *(byte *)(param_1 + 0x497) & 0xfe | *(byte *)(param_2 + 0x497) & 1;
  *(undefined1 *)(param_1 + 0x344) = *(undefined1 *)(param_2 + 0x344);
  *(undefined1 *)(param_1 + 0x345) = *(undefined1 *)(param_2 + 0x345);
  *(undefined2 *)(param_1 + 0x346) = *(undefined2 *)(param_2 + 0x346);
  *(undefined2 *)(param_1 + 0x348) = *(undefined2 *)(param_2 + 0x348);
  *(byte *)(param_1 + 0x492) =
       *(byte *)(param_1 + 0x492) & 0xdf |
       (byte)((uint)(((ulong)*(byte *)(param_2 + 0x492) << 0x3a) >> 0x3f) << 5);
  *(byte *)(param_1 + 0x492) =
       *(byte *)(param_1 + 0x492) & 0xbf |
       (byte)((uint)(((ulong)*(byte *)(param_2 + 0x492) << 0x39) >> 0x3f) << 6);
  *(byte *)(param_1 + 0x48) =
       *(byte *)(param_1 + 0x48) & 0xdf |
       (byte)((uint)(((ulong)*(byte *)(param_2 + 0x48) << 0x3a) >> 0x3f) << 5);
  *(undefined2 *)(param_1 + 0xda) = *(undefined2 *)(param_2 + 0xc);
  if ((long)((ulong)*(byte *)(param_2 + 0x48f) << 0x3a) < 0) {
    *(byte *)(param_1 + 0x48f) = *(byte *)(param_1 + 0x48f) & 0xdf | 0x20;
    *(byte *)(param_1 + 0x494) =
         *(byte *)(param_1 + 0x494) & 0xdf |
         (byte)((uint)(((ulong)*(byte *)(param_2 + 0x494) << 0x3a) >> 0x3f) << 5);
    *(undefined2 *)(param_1 + 0x27c) = *(undefined2 *)(param_2 + 0x27c);
    *(byte *)(param_1 + 0x494) =
         *(byte *)(param_1 + 0x494) & 0xef |
         (byte)((uint)(((ulong)*(byte *)(param_2 + 0x494) << 0x3b) >> 0x3f) << 4);
    *(undefined1 *)(param_1 + 0x3cb) = *(undefined1 *)(param_2 + 0x3cb);
  }
  *(byte *)(param_1 + 0x4bf) = *(byte *)(param_1 + 0x4bf) & 0xfe | 1;
  return;
}
