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
extern "C" float func_00122C80(const void*, const void*);
extern "C" uint32_t func_00123360(...);
extern "C" uint32_t func_00123F20(...);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" uint32_t func_00124100(...);
extern "C" uint32_t func_00124200(...);
extern "C" uint32_t func_00124C48(...);
extern "C" int32_t func_002597E0(...);
extern "C" float func_002599A0(uint64_t, int32_t);
extern "C" void func_0025B6C0(void*, const void*);
extern "C" int32_t func_0025EE20(void*);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" int32_t func_002600F0(...);
extern "C" int32_t func_00274AB0(uint32_t);
extern "C" int32_t func_00279500(...);

extern "C"
long func_00273BD0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float scale;
  undefined1 auStack_70 [64];
  alignas(16) float afStack_30[4];
  float fStack_28;
  DecompilerVector auStack_20;
  alignas(16) undefined4 auStack_10[4]{};
  undefined4 uStack_8;
  
  lVar3 = func_002597E0();
  if (lVar3 != 0) {
    lVar3 = func_002600F0(param_1,0x1a);
    return lVar3;
  }
  iVar4 = (int)param_1;
  if ((long)((ulong)*(byte *)(iVar4 + 0x48f) << 0x3a) < 0) {
    lVar3 = func_002600F0(param_1,0x201c);
    return lVar3;
  }
  lVar3 = func_00274AB0(param_1);
  if (lVar3 != 0) {
    return lVar3;
  }
  lVar3 = func_00279500(param_1,auStack_10,auStack_20);
  if (lVar3 == 0) {
    lVar3 = func_002600F0(param_1,2);
    return lVar3;
  }
  func_00124C48(auStack_10[0],0,uStack_8,afStack_30);
  fVar6 = (float)func_00124200(afStack_30,afStack_30);
  if (0.0001f < fVar6) {
    fVar6 = (float)func_00122C80(reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar4) + 0x110), afStack_30);
    if (fVar6 < -0.985f) {
      func_00123360(auStack_70,0x71);
      func_00124100(afStack_30,afStack_30,auStack_70);
    }
    *(float *)(iVar4 + 0x110) =
         (afStack_30[0] - *(float *)(iVar4 + 0x110)) * 0.35f + *(float *)(iVar4 + 0x110) + 0.0f;
    *(undefined4 *)(iVar4 + 0x114) = 0;
    *(float *)(iVar4 + 0x118) =
         (fStack_28 - *(float *)(iVar4 + 0x118)) * 0.35f + *(float *)(iVar4 + 0x118) + 0.0f;
    func_00124200(iVar4 + 0x110,iVar4 + 0x110);
  }
  scale = func_002599A0(param_1,0x100);
  func_00123FF0(scale,auStack_10,auStack_10);
  if ((*(byte *)(iVar4 + 0x496) & 1) == 0) {
    if ((long)((ulong)*(byte *)(iVar4 + 0x496) << 0x3e) < 0) {
      fVar6 = 1.0f;
      fVar5 = (*(float *)(iVar4 + 0xf4) - *(float *)(iVar4 + 400)) / 10.0f;
      if (fVar5 <= 1.0f) {
        fVar6 = fVar5;
      }
      fVar5 = 1.0f;
      fVar6 = (1.0f - fVar6) * 0.8f + 0.2f;
      if (fVar6 <= 1.0f) {
        fVar5 = fVar6;
      }
      func_00123FF0(fVar5,auStack_10,auStack_10);
      func_00123F20(iVar4 + 0xf0,iVar4 + 0xf0,auStack_10);
    }
    else {
      func_00123F20(iVar4 + 0xf0,iVar4 + 0xf0,auStack_10);
    }
    cVar1 = *(char *)(iVar4 + 0x27e);
  }
  else {
    func_00124200(auStack_10,auStack_10);
    func_00123FF0(0.06f,auStack_10,auStack_10);
    func_0025B6C0(reinterpret_cast<void*>(static_cast<uintptr_t>(param_1)), auStack_10);
    cVar1 = *(char *)(iVar4 + 0x27e);
  }
  if (cVar1 != '\x01') {
    if (cVar1 != '\0') {
      bVar2 = *(byte *)(iVar4 + 0x4ba);
      goto LAB_00273e5c;
    }
    *(byte *)(iVar4 + 0x484) = *(byte *)(iVar4 + 0x484) & 0xef | 0x10;
    func_0025EE30(reinterpret_cast<void*>(param_1),param_2);
    *(char *)(iVar4 + 0x27e) = *(char *)(iVar4 + 0x27e) + '\x01';
  }
  func_0025EE20(reinterpret_cast<void*>(param_1));
  bVar2 = *(byte *)(iVar4 + 0x4ba);
LAB_00273e5c:
  *(byte *)(iVar4 + 0x4ba) = bVar2 & 0xfe | 1;
  *(byte *)(iVar4 + 0x4bf) = *(byte *)(iVar4 + 0x4bf) & 0x7f | 0x80;
  return 0;
}
