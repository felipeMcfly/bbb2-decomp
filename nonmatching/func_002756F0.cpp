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
extern "C" int32_t func_002453A0(...);
extern "C" int32_t func_00246280(...);
extern "C" char func_0024A040(...);
extern "C" int32_t func_0025B130(...);
extern "C" int32_t func_00275A80(...);
extern "C" uint32_t func_002C67B0(...);

extern "C"
undefined4 func_002756F0(undefined8 param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  
  iVar7 = (int)param_1;
  bVar1 = false;
  if (((long)((ulong)*(byte *)(iVar7 + 0x48f) << 0x3a) < 0) ||
     ((long)((ulong)*(byte *)(iVar7 + 0x492) << 0x3e) < 0)) {
    bVar1 = true;
  }
  lVar4 = func_002453A0();
  if (lVar4 != 0) {
    bVar1 = true;
  }
  lVar4 = func_0025B130(param_1);
  if (lVar4 != 0) {
    bVar1 = true;
  }
  lVar4 = func_00275A80(param_1);
  if (lVar4 == 0) {
    bVar1 = true;
  }
  if (bVar1) {
    *(ushort *)(iVar7 + 0x48e) = *(ushort *)(iVar7 + 0x48e) & 0xfe3f;
    *(byte *)(iVar7 + 0x48f) = *(byte *)(iVar7 + 0x48f) & 0xfd;
    *(byte *)(iVar7 + 0x48f) = *(byte *)(iVar7 + 0x48f) & 0xfb;
  }
  else {
    uVar5 = ((ulong)*(ushort *)(iVar7 + 0x48e) & 0x1ff) >> 6;
    if (2 >= uVar5) {
      if (((long)((ulong)*(byte *)(iVar7 + 0x48f) << 0x3e) < 0) ||
         ((long)((ulong)*(byte *)(iVar7 + 0x48f) << 0x3d) < 0)) {
        *(ushort *)(iVar7 + 0x48e) =
             *(ushort *)(iVar7 + 0x48e) & 0xfe3f | (ushort)(((int)uVar5 + 1U & 7) << 6);
      }
      if (*(char *)(iVar7 + 0x280) != '\0') {
        bVar1 = true;
        lVar4 = func_00246280();
        if ((lVar4 == 3) && (cVar3 = func_0024A040(), cVar3 != '\x05')) {
          bVar1 = false;
        }
        if ((bVar1) &&
           (*(byte *)(iVar7 + 0x4c3) = *(byte *)(iVar7 + 0x4c3) & 0xef | 0x10,
           *(char *)(iVar7 + 0x8f0) == '\x01')) {
          *(byte *)(iVar7 + 0x8ec) = *(byte *)(iVar7 + 0x8ec) & 0xef;
          *(undefined1 *)(iVar7 + 0x8f0) = 0;
          return 1;
        }
      }
    }
    uVar6 = func_002C67B0(*(undefined2 *)(iVar7 + 0xe));
    bVar1 = (uVar6 & 0x100) != 0;
    uVar6 = func_002C67B0(*(undefined2 *)(iVar7 + 0xe));
    bVar2 = (uVar6 & 0x400) != 0;
    if (2 < uVar5) {
      if ((!bVar1) && (!bVar2)) {
        *(ushort *)(iVar7 + 0x48e) = *(ushort *)(iVar7 + 0x48e) & 0xfe3f;
        *(byte *)(iVar7 + 0x48f) = *(byte *)(iVar7 + 0x48f) & 0xfd;
        *(byte *)(iVar7 + 0x48f) = *(byte *)(iVar7 + 0x48f) & 0xfb;
      }
    }
    else {
      *(byte *)(iVar7 + 0x4c3) = *(byte *)(iVar7 + 0x4c3) & 0xef | 0x10;
      if (-1 < (long)((ulong)*(byte *)(iVar7 + 0x48f) << 0x3e)) {
        *(byte *)(iVar7 + 0x48f) = *(byte *)(iVar7 + 0x48f) & 0xfd | bVar1 << 1;
      }
      if (-1 < (long)((ulong)*(byte *)(iVar7 + 0x48f) << 0x3d)) {
        *(byte *)(iVar7 + 0x48f) = *(byte *)(iVar7 + 0x48f) & 0xfb | bVar2 << 2;
      }
      if (((long)((ulong)*(byte *)(iVar7 + 0x48f) << 0x3e) < 0) &&
         ((long)((ulong)*(byte *)(iVar7 + 0x48f) << 0x3d) < 0)) {
        *(ushort *)(iVar7 + 0x48e) = *(ushort *)(iVar7 + 0x48e) & 0xfe3f;
        *(byte *)(iVar7 + 0x48f) = *(byte *)(iVar7 + 0x48f) & 0xfd;
        *(byte *)(iVar7 + 0x48f) = *(byte *)(iVar7 + 0x48f) & 0xfb;
        return 1;
      }
    }
  }
  return 0;
}
