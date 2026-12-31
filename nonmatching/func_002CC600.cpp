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
  uint8_t& operator[](int i) { return ((uint8_t*)this)[i]; }
  uint8_t* operator+(int i) { return ((uint8_t*)this) + i; }
  template <typename T> operator T*() { return (T*)this; }
 union { uint64_t _0_8_; uint32_t _0_4_; int32_t _0_4s_; float _0_4f_; };
 union { uint64_t _4_8_; uint32_t _4_4_; int32_t _4_4s_; float _4_4f_; };
 union { uint64_t _8_8_; uint32_t _8_4_; int32_t _8_4s_; float _8_4f_; };
 union { uint32_t _12_4_; int32_t _12_4s_; float _12_4f_; };
};
#define _lqc2(x) (x)
#define _sqc2(x) (x)
#define CONCAT44(a,b) ((((uint64_t)(uint32_t)(a)) << 32) | (uint32_t)(b))
// Unknown extent keeps the original absolute load at 0x002CC75C.
extern "C" const float global_003331D4[];
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" uint32_t func_001241C8(...);
extern "C" uint32_t func_00124C38(...);
extern "C" uint64_t func_0013F470(...);
extern "C" uint32_t func_0013F530(...);
extern "C" float func_0026DCF0(float, float, float);
extern "C" int32_t func_0027C1A0(...);
extern "C" void func_0027DAE0(void*, uint32_t);
extern "C" uint32_t func_0027DC60(...);
extern "C" int32_t func_002C10D0(...);
extern "C" int32_t func_002C1100(...);

extern "C"
undefined4 func_002CC600(undefined8 param_1)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  DecompilerVector *pauVar7;
  float fVar8;
  DecompilerVector auVar9;
  DecompilerVector auVar10;
  DecompilerVector auVar11;
  DecompilerVector auVar12;
  DecompilerVector auStack_40;
  DecompilerVector auStack_30;
  DecompilerVector auStack_20;
  DecompilerVector auStack_10;
  
  uVar5 = func_0013F470();
  pauVar7 = (DecompilerVector*)param_1;
  auVar9 = _lqc2(*(DecompilerVector*)pauVar7);
  auVar9 = _sqc2(auVar9);
  pauVar7[1] = auVar9;
  lVar6 = func_0027C1A0(pauVar7 + 0x18);
  if (lVar6 != 0) {
    func_0013F530();
    return 0;
  }
  fVar8 = 1.0f;
  pauVar7[0x30][2] = pauVar7[0x30][2] & 0xfb;
  cVar1 = pauVar7[7][6];
  if (cVar1 != '\x04') {
    if (cVar1 != '\x03') {
      if (cVar1 != '\x02') {
        if (cVar1 != '\x01') {
          if (cVar1 != '\0') goto LAB_002cc938;
          lVar6 = func_002C1100(uVar5);
          if ((lVar6 == 0) || (lVar6 = func_002C10D0(uVar5), lVar6 != 0)) {
            pauVar7[7][6] = 2;
            return 1;
          }
          fVar8 = func_0026DCF0(0.0f,1.05f,(float)*(ushort *)(pauVar7[7] + 4) / 6.0f);
          if (2 < *(ushort *)(pauVar7[7] + 4)) {
            pauVar7[0x30][2] = pauVar7[0x30][2] & 0xfb | 4;
            *(float *)(*(int *)(pauVar7[0x1a] + 8) + 0x14) = global_003331D4[0] * fVar8;
          }
          uVar2 = *(ushort *)(pauVar7[7] + 4);
          *(ushort *)(pauVar7[7] + 4) = uVar2 + 1;
          if (uVar2 < 6) goto LAB_002cc938;
          *(undefined2 *)(pauVar7[7] + 4) = 0;
          pauVar7[7][6] = pauVar7[7][6] + '\x01';
        }
        lVar6 = func_002C1100(uVar5);
        if ((lVar6 == 0) || (lVar6 = func_002C10D0(uVar5), lVar6 != 0)) {
          pauVar7[7][6] = 2;
          return 1;
        }
        pauVar7[0x30][2] = pauVar7[0x30][2] & 0xfb | 4;
        uVar2 = *(ushort *)(pauVar7[7] + 4);
        uVar3 = *(ushort *)(pauVar7[7] + 4);
        *(ushort *)(pauVar7[7] + 4) = uVar3 + 1;
        fVar8 = (1.0f - (float)uVar2 / 2.0f) * 0.049999952f + 1.0f;
        if (uVar3 < 2) goto LAB_002cc938;
        *(undefined2 *)(pauVar7[7] + 4) = 0;
        pauVar7[7][6] = pauVar7[7][6] + '\x01';
      }
      pauVar7[0x30][2] = pauVar7[0x30][2] & 0xfb | 4;
      lVar6 = func_002C10D0(uVar5);
      if (lVar6 == 0) goto LAB_002cc938;
      func_0027DAE0(pauVar7 + 0x10,2);
      *(undefined2 *)(pauVar7[7] + 4) = 0;
      pauVar7[7][6] = pauVar7[7][6] + '\x01';
    }
    uVar2 = *(ushort *)(pauVar7[7] + 4);
    uVar3 = *(ushort *)(pauVar7[7] + 4);
    *(ushort *)(pauVar7[7] + 4) = uVar3 + 1;
    fVar8 = 1.0f - (float)uVar2 / 6.0f;
    if (uVar3 < 6) goto LAB_002cc938;
    pauVar7[0x30][2] = pauVar7[0x30][2] & 0xf7 | 8;
    pauVar7[7][6] = pauVar7[7][6] + '\x01';
  }
  if (*(int *)pauVar7[7] != 0) {
    func_0013F530();
  }
LAB_002cc938:
  auVar9 = _lqc2(pauVar7[2]);
  auVar10 = _lqc2(pauVar7[3]);
  auVar11 = _lqc2(pauVar7[4]);
  auVar12 = _lqc2(pauVar7[5]);
  auStack_40 = _sqc2(auVar9);
  auStack_30 = _sqc2(auVar10);
  auStack_20 = _sqc2(auVar11);
  auStack_10 = _sqc2(auVar12);
  func_00123FF0(fVar8,auStack_20,auStack_20);
  func_0027DC60(pauVar7 + 8,auStack_40);
  func_001241C8(auStack_40);
  func_00124C38(auStack_40,param_1);
  uVar4 = func_0027DC60(pauVar7 + 0x10,auStack_40);
  *(undefined4 *)pauVar7[7] = uVar4;
  return 0;
}
