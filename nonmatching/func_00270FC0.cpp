// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final control-transfer delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"
#include <cstring>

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

extern "C" float global_00340310;
extern "C" float func_00122C80(const void*, const void*);
extern "C" uint32_t func_00123360(...);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" uint32_t func_00124100(...);
extern "C" uint32_t func_00124200(...);
extern "C" uint32_t func_00124C48(...);
extern "C" int32_t func_0025EE20(void*);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" int32_t func_002600F0(...);
extern "C" uint32_t func_0026A860(...);
extern "C" uint32_t func_0026AA30(...);
extern "C" int32_t func_0026BBE0(...);
extern "C" int32_t func_002CB350(...);

extern "C"
long func_00270FC0(undefined8 param_1)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  DecompilerVector auVar8;
  undefined1 auStack_60 [64];
  alignas(16) float afStack_20[4];
  float fStack_18;
  alignas(16) float auStack_10[4];
  
  iVar5 = (int)param_1;
  if ((long)((ulong)*(byte *)(iVar5 + 0x487) << 0x39) < 0) {
    uVar3 = 0;
  }
  else if ((long)((ulong)*(byte *)(iVar5 + 0x495) << 0x38) < 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = ((ulong)*(byte *)(iVar5 + 0x48c) & 3) >> 1;
  }
  if (uVar3 == 0) {
    if ((long)((ulong)*(byte *)(iVar5 + 0x4ba) << 0x38) < 0) {
      lVar4 = func_002600F0(param_1,0x15);
    }
    else {
      lVar4 = 0;
    }
  }
  else {
    lVar4 = func_002600F0(param_1,9);
  }
  if (lVar4 != 0) {
    return lVar4;
  }
  if (*(char *)(iVar5 + 0x27e) != '\x01') {
    if (*(char *)(iVar5 + 0x27e) != '\0') {
      uVar2 = *(undefined4 *)(iVar5 + 0x19c);
      goto LAB_002711a4;
    }
    *(byte *)(iVar5 + 0x48c) = *(byte *)(iVar5 + 0x48c) & 0xfe;
    *(undefined4 *)(iVar5 + 0xa48) = 0;
    *(undefined4 *)(iVar5 + 0xa4c) = 0;
    *(undefined4 *)(iVar5 + 0xa50) = 0;
    func_0025EE30(reinterpret_cast<void*>(param_1),0x1c);
    *(char *)(iVar5 + 0x27e) = *(char *)(iVar5 + 0x27e) + '\x01';
  }
  iVar1 = *(int *)(iVar5 + 0xa50);
  *(int *)(iVar5 + 0xa50) = iVar1 + 1;
  if (iVar1 == 3) {
    *(byte *)(iVar5 + 0x4bb) = *(byte *)(iVar5 + 0x4bb) & 0xbf | 0x40;
    func_0026AA30(iVar5 + 0x630);
  }
  if (((*(char *)(iVar5 + 0x64c) != '\x02') &&
      (iVar1 = *(int *)(iVar5 + 0xa48), *(int *)(iVar5 + 0xa48) = iVar1 + 1, 5 < iVar1)) &&
     (*(short *)(iVar5 + 0xc) != 0x2a00)) {
    *(byte *)(iVar5 + 0x4bc) = *(byte *)(iVar5 + 0x4bc) & 0xf7 | 8;
  }
  if (*(int *)(iVar5 + 0xa4c) != 0) {
    func_0026A860(iVar5 + 0x630);
  }
  *(byte *)(iVar5 + 0x484) = *(byte *)(iVar5 + 0x484) & 0xef | 0x10;
  *(undefined4 *)(iVar5 + 0xa4c) = 1;
  *(byte *)(iVar5 + 0x4be) = *(byte *)(iVar5 + 0x4be) & 0x7f | 0x80;
  lVar4 = func_0025EE20(reinterpret_cast<void*>(param_1));
  if (lVar4 != 0) {
    lVar4 = func_002600F0(param_1,1);
    return lVar4;
  }
  uVar2 = *(undefined4 *)(iVar5 + 0x19c);
LAB_002711a4:
  lVar4 = func_002CB350(uVar2);
  if (lVar4 != 0) {
    std::memcpy(auStack_10, reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar5) + 0x110), sizeof(auStack_10));
    func_00123FF0(-0x1.0000000000000p+0f, auStack_10, auStack_10);
    lVar4 = func_0026BBE0(iVar5 + 0xf0,auStack_10,(int)lVar4 + 0xf0);
    if (lVar4 != 0) {
      if (*(short *)(iVar5 + 0x232) < 0) {
        fVar7 = 0.0f;
      }
      else {
        fVar7 = global_00340310;
        if (4 < *(short *)(iVar5 + 0x232)) {
          fVar7 = 0.0f;
        }
      }
      if (0.0f < fVar7) {
        func_00124C48(*(undefined4 *)(iVar5 + 0x1c0),0,*(undefined4 *)(iVar5 + 0x1c8),afStack_20);
        fVar6 = (float)func_00124200(afStack_20,afStack_20);
        if (0.0001f < fVar6) {
          fVar6 = (float)func_00122C80(reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar5) + 0x110), afStack_20);
          if (fVar6 < -0.985f) {
            func_00123360(auStack_60,0x71);
            func_00124100(afStack_20,afStack_20,auStack_60);
          }
          *(float *)(iVar5 + 0x110) =
               fVar7 * (afStack_20[0] - *(float *)(iVar5 + 0x110)) + *(float *)(iVar5 + 0x110) + 0.0f
          ;
          *(undefined4 *)(iVar5 + 0x114) = 0;
          *(float *)(iVar5 + 0x118) =
               fVar7 * (fStack_18 - *(float *)(iVar5 + 0x118)) + *(float *)(iVar5 + 0x118) + 0.0f;
          func_00124200(iVar5 + 0x110,iVar5 + 0x110);
        }
      }
    }
  }
  return 0;
}
