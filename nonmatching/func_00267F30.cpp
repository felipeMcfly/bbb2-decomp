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
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" uint32_t func_00124200(...);
extern "C" uint32_t func_00124C48(...);
extern "C" float func_00256670(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_0025B440(...);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" int32_t func_002600F0(...);
extern "C" int32_t func_00266FC0(...);
extern "C" uint32_t func_00267800(...);

extern "C"
long func_00267F30(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 undefined8 param_5,undefined8 param_6,undefined2 param_7,undefined2 param_8,
                 undefined2 param_9,undefined2 param_10,undefined4 param_11,undefined4 param_12,
                 char param_13,char param_14,undefined1 param_15)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  float fVar5;
  float uVar6;
  DecompilerVector auVar7;
  alignas(16) uint64_t vector_slot[2]{};
  uint64_t& uStack_10 = vector_slot[0];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = (int)param_1;
  if (*(char *)(iVar4 + 0x27e) == '\0') {
    if (param_13 == '\0') {
      bVar3 = *(byte *)(iVar4 + 0x484) & 3;
      if (bVar3 == 1) {
        lVar2 = func_002600F0(param_1,0x2003);
        return lVar2;
      }
      if (bVar3 == 2) {
        lVar2 = func_002600F0(param_1,0x2004);
        return lVar2;
      }
    }
    else if ((*(byte *)(iVar4 + 0x484) & 3) != 0) {
      lVar2 = func_002600F0(param_1,0x2003);
      return lVar2;
    }
    *(byte *)(iVar4 + 0x48c) = *(byte *)(iVar4 + 0x48c) & 0xfe | 1;
    *(undefined4 *)(iVar4 + 0xa4c) = 100;
    func_00124C48(*(undefined4 *)(iVar4 + 0x3f0),0,*(undefined4 *)(iVar4 + 0x3f8),&uStack_10);
    fVar5 = (float)func_00124200(&uStack_10,&uStack_10);
    if (fVar5 <= 0.0f) {
      uStack_8 = 0x3f800000;
    }
    fVar5 = (float)func_00122C80(reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar4) + 0x110), &uStack_10);
    if (fVar5 < 0.0f) {
      if (param_14 == '\0') {
        func_00123FF0(-0x1.0000000000000p+0f, reinterpret_cast<void*>(static_cast<uintptr_t>(iVar4 + 0x110)), &uStack_10);
      }
      *(byte *)(iVar4 + 0x48e) = *(byte *)(iVar4 + 0x48e) & 0xdf;
    }
    else {
      if (param_14 == '\0') {
        auVar7._8_4_ = uStack_8;
        auVar7._0_8_ = uStack_10;
        auVar7._12_4_ = uStack_4;
        auVar7 = _lqc2(auVar7);
        auVar7 = _sqc2(auVar7);
        *(DecompilerVector*)(iVar4 + 0x110) = auVar7;
      }
      *(byte *)(iVar4 + 0x48e) = *(byte *)(iVar4 + 0x48e) & 0xdf | 0x20;
    }
    if (param_13 != '\0') {
      *(byte *)(iVar4 + 0x48e) = *(byte *)(iVar4 + 0x48e) & 0xdf;
    }
    uVar6 = 0;
    if (-1 < (long)param_4) {
      uVar6 = func_00256670(*(undefined4 *)(iVar4 + 0x2dc),param_4 & 0xffff,0);
    }
    func_00123FF0(uVar6, reinterpret_cast<void*>(static_cast<uintptr_t>(iVar4 + 0x130)), &uStack_10);
    uVar1 = ((ulong)*(byte *)(iVar4 + 0x484) & 0xf) >> 2;
    if (uVar1 < 3) {
      param_10 = param_9;
    }
    if (uVar1 < 2) {
      param_10 = param_8;
    }
    if (uVar1 == 0) {
      param_10 = param_7;
    }
    uVar6 = func_00256670(*(undefined4 *)(iVar4 + 0x2dc),param_10,0);
    *(float *)(iVar4 + 0x134) = uVar6;
    if ((long)((ulong)*(byte *)(iVar4 + 0x4bd) << 0x38) < 0) {
      *(float *)(iVar4 + 0x134) = *(float *)(iVar4 + 0x134) * 1.2f;
    }
    if (param_13 != '\0') {
      *(byte *)(iVar4 + 0x48e) = *(byte *)(iVar4 + 0x48e) & 0xdf;
    }
    if ((long)((ulong)*(byte *)(iVar4 + 0x48e) << 0x3a) < 0) {
      func_0025EE30(reinterpret_cast<void*>(param_1),param_3);
    }
    else {
      func_0025EE30(reinterpret_cast<void*>(param_1),param_2);
    }
    func_0025B440(param_1);
    func_00267800(param_1,iVar4 + 0x130);
    *(char *)(iVar4 + 0x27e) = *(char *)(iVar4 + 0x27e) + '\x01';
  }
  lVar2 = func_00266FC0(param_1,1,param_5,param_6,param_12,param_11,param_15,param_15);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  return lVar2;
}
