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

extern "C" uint32_t func_00122B70(...);
extern "C" float func_00123128(const void*, const void*);
extern "C" uint32_t func_00123EF0(...);
extern "C" uint32_t func_00124C48(...);
extern "C" uint32_t func_001319B0(...);
extern "C" int32_t func_00246280(...);
extern "C" char func_0024A040(...);
extern "C" int32_t func_0028C700(...);
extern "C" int32_t func_0028C830(...);
extern "C" int32_t func_002A21E0(float, float, float, void*, void*, int32_t);
extern "C" int32_t func_002CB350(...);
extern "C" uint32_t func_00310220(...);

extern "C"
undefined4 func_0028BC70(int param_1,undefined8 param_2)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float offsetY;
  float offsetZ;
  DecompilerVector auVar13;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(param_1 + 8);
  bVar3 = true;
  lVar5 = func_00246280();
  iVar8 = (int)param_2;
  if (((lVar5 == 3) && ((*(ushort *)(iVar8 + 0x932) & 0x4000) != 0)) &&
     (cVar4 = func_0024A040(), cVar4 != '\x04')) {
    bVar3 = false;
    *(ushort *)(iVar8 + 0x932) = *(ushort *)(iVar8 + 0x932) & 0xbfff;
  }
  if (bVar3) {
    if (0 < *(short *)(iVar8 + 0x940)) {
      *(short *)(iVar8 + 0x940) = *(short *)(iVar8 + 0x940) + -1;
      if ((long)((ulong)*(byte *)(iVar8 + 0x8ee) << 0x3d) < 0) {
        lVar5 = func_0028C700(param_2);
      }
      else {
        lVar5 = func_0028C830(param_2);
      }
      if (lVar5 != 0) {
        uVar7 = 1;
        if (*(short *)(iVar2 + 8) != 0) {
          uVar7 = 2;
        }
        func_00310220(iVar8 + 0x8c0,lVar5,0,iVar8 + 0xf0);
        func_00123EF0(iVar8 + 0x880,iVar8 + 0x8c0,iVar8 + 0xf0);
        offsetY = -20.0f;
        *(undefined4 *)(iVar8 + 0x884) = 0;
        offsetZ = 20.0f;
        if ((*(byte *)(iVar8 + 0x48c) & 1) != 0) {
          offsetY = 1.0f;
          offsetZ = -1.0f;
        }
        fVar10 = 5.0f;
        if (((*(char *)(iVar8 + 0x8b0) == '\0') &&
            (lVar5 = func_002CB350(*(undefined4 *)(iVar8 + 0x8b4)), lVar5 != 0)) &&
           ((*(short *)((int)lVar5 + 0xc) == 0x1200 && (*(int *)((int)lVar5 + 0x498) != 0)))) {
          fVar10 = fVar10 + 100.0f;
        }
        lVar5 = func_002A21E0(*(float *)(iVar2 + 4) + fVar10,offsetY, offsetZ, reinterpret_cast<void*>(static_cast<uintptr_t>(param_2)),
                              reinterpret_cast<void*>(static_cast<uintptr_t>(iVar8 + 0x8c0)),
                             uVar7);
        if (lVar5 != 0) {
          bVar3 = false;
          auVar13 = _lqc2(*(DecompilerVector*)(iVar8 + 0x8c0));
          auVar13 = _sqc2(auVar13);
          const uint32_t point[4] = {
              auVar13._0_4_, *(undefined4 *)(iVar8 + 0xf4), auVar13._8_4_, auVar13._12_4_
          };
          fVar9 = func_00123128(point, reinterpret_cast<const void*>(
              static_cast<uintptr_t>(iVar8 + 0xf0)));
          if (fVar9 <= *(float *)(iVar2 + 4) + fVar10) {
            fVar10 = *(float *)(iVar8 + 0x8c4) - *(float *)(iVar8 + 0xf4);
            if (fVar10 < 0.0f) {
              fVar10 = -fVar10;
            }
            if ((20.0f <= fVar10) && (uVar6 = func_001319B0(), (uVar6 & 3) == 0)) {
              bVar3 = true;
            }
          }
          func_00123EF0(auStack_20,iVar8 + 0x8c0,iVar8 + 0xf0);
          uStack_1c = 0;
          fVar10 = (float)func_00122B70(auStack_20);
          if (20.0f < fVar10) {
            *(byte *)(iVar8 + 0xa0b) = *(byte *)(iVar8 + 0xa0b) & 0xfe | 1;
            auVar13 = _lqc2(*(DecompilerVector*)(iVar8 + 0x870));
            auVar13 = _sqc2(auVar13);
            *(DecompilerVector*)(iVar8 + 0xa10) = auVar13;
            if ((long)((ulong)*(byte *)(iVar8 + 0xa0b) << 0x3d) < 0) {
              auVar13 = _lqc2(*(DecompilerVector*)(iVar8 + 0xa30));
              auVar13 = _sqc2(auVar13);
              *(DecompilerVector*)(iVar8 + 0x870) = auVar13;
            }
          }
          if (!bVar3) {
            return 0;
          }
        }
      }
    }
    sVar1 = *(short *)(iVar8 + 0x27a);
    if ((((sVar1 == 8) || (sVar1 == 4)) || (sVar1 == 3)) ||
       ((sVar1 == 2 || (bVar3 = true, sVar1 == 1)))) {
      bVar3 = false;
    }
    if (bVar3) {
      return 0;
    }
  }
  func_00124C48(0,0,0,iVar8 + 0x870);
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + (uint)*(byte *)(iVar2 + 2) * 4;
  return 1;
}
