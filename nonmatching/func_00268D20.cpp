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
extern "C" void func_00123408(float, void*);
extern "C" uint32_t func_00123EF0(...);
extern "C" uint32_t func_00123F20(...);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" uint32_t func_00124100(...);
extern "C" uint32_t func_00124200(...);
extern "C" uint32_t func_00124C48(...);
extern "C" int32_t func_0025EE20(void*);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" int32_t func_002600F0(...);
extern "C" uint32_t func_00267800(...);
extern "C" int32_t func_002690D0(...);
extern "C" uint32_t func_00279100(...);
extern "C" int32_t func_002CB350(...);
extern "C" float func_0030C0D0(const void*);

extern "C"
long func_00268D20(undefined8 param_1)

{
  short sVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  float angle;
  undefined4 uVar6;
  DecompilerVector auVar7;
  undefined1 auStack_50 [64];
  alignas(16) uint64_t vector_slot[2]{};
  uint64_t& uStack_10 = vector_slot[0];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = (int)param_1;
  if (*(char *)(iVar4 + 0x27e) != '\x01') {
    if (*(char *)(iVar4 + 0x27e) != '\0') {
      fVar5 = *(float *)(iVar4 + 0x134);
      goto LAB_00269054;
    }
    *(byte *)(iVar4 + 0x4bc) = *(byte *)(iVar4 + 0x4bc) & 0x7f | 0x80;
    auVar7 = _lqc2(*(DecompilerVector*)(iVar4 + 0x660));
    auVar7 = _sqc2(auVar7);
    *(DecompilerVector*)(iVar4 + 0x3f0) = auVar7;
    func_00124C48(*(undefined4 *)(iVar4 + 0x3f0),0,*(undefined4 *)(iVar4 + 0x3f8),&uStack_10);
    fVar5 = (float)func_00124200(&uStack_10,&uStack_10);
    if (fVar5 <= 0.0f) {
      uStack_8 = 0x3f800000;
    }
    fVar5 = (float)func_00122C80(reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar4) + 0x110), &uStack_10);
    if (fVar5 < 0.0f) {
      func_0025EE30(reinterpret_cast<void*>(param_1),0x801a);
      func_00123FF0(-0x1.0000000000000p+0f, reinterpret_cast<void*>(static_cast<uintptr_t>(iVar4 + 0x110)), &uStack_10);
    }
    else {
      func_0025EE30(reinterpret_cast<void*>(param_1),0x801a);
      auVar7._8_4_ = uStack_8;
      auVar7._0_8_ = uStack_10;
      auVar7._12_4_ = uStack_4;
      auVar7 = _lqc2(auVar7);
      auVar7 = _sqc2(auVar7);
      *(DecompilerVector*)(iVar4 + 0x110) = auVar7;
    }
    func_00124C48(0,0xc0a00000,0x3fb33333,&uStack_10);
    angle = func_0030C0D0(reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar4 + 0x660)));
    func_00123408(angle,auStack_50);
    func_00124100(&uStack_10,&uStack_10,auStack_50);
    *(byte *)(iVar4 + 0x4c0) = *(byte *)(iVar4 + 0x4c0) & 0xbf | 0x40;
    func_00123FF0(0x1.0000000000000p+0f, reinterpret_cast<void*>(static_cast<uintptr_t>(iVar4 + 0x130)), &uStack_10);
    auVar7 = _lqc2(*(DecompilerVector*)(iVar4 + 0xf0));
    auVar7 = _sqc2(auVar7);
    *(DecompilerVector*)(iVar4 + 0xa60) = auVar7;
    func_00123EF0(iVar4 + 0xa60,iVar4 + 0xf0,iVar4 + 0x670);
    func_00124200(iVar4 + 0xa60,iVar4 + 0xa60);
    func_00123FF0(0x1.8000000000000p+2f, reinterpret_cast<void*>(static_cast<uintptr_t>(iVar4 + 0xa60)), reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar4 + 0xa60)));
    func_00123F20(iVar4 + 0xa60,iVar4 + 0x670,iVar4 + 0xa60);
    *(undefined4 *)(iVar4 + 0xa48) = 0;
    *(char *)(iVar4 + 0x27e) = *(char *)(iVar4 + 0x27e) + '\x01';
  }
  *(byte *)(iVar4 + 0x4bc) = *(byte *)(iVar4 + 0x4bc) & 0x7f | 0x80;
  *(byte *)(iVar4 + 0x4c2) = *(byte *)(iVar4 + 0x4c2) & 0xfb | 4;
  lVar3 = func_002CB350(*(undefined4 *)(iVar4 + 0x688));
  if (lVar3 == 0) {
    lVar3 = func_002600F0(param_1,2);
    return lVar3;
  }
  sVar1 = *(short *)((int)lVar3 + 0x27a);
  if ((sVar1 != 0x14) && (sVar1 != 0x15)) {
    lVar3 = func_002600F0(param_1,2);
    return lVar3;
  }
  *(byte *)(iVar4 + 0x4b9) = *(byte *)(iVar4 + 0x4b9) & 0xfb | 4;
  func_00123EF0(&uStack_10,iVar4 + 0xa60,iVar4 + 0xf0);
  func_00123FF0(0x1.0000000000000p-1f, &uStack_10, &uStack_10);
  func_00123F20(iVar4 + 0xf0,iVar4 + 0xf0,&uStack_10);
  func_00279100(0x3f19999a,param_1,iVar4 + 0x660);
  func_0025EE20(reinterpret_cast<void*>(param_1));
  iVar2 = *(int *)(iVar4 + 0xa48);
  *(int *)(iVar4 + 0xa48) = iVar2 + 1;
  if (iVar2 < 9) {
    return 0;
  }
  *(byte *)(iVar4 + 0x48e) = *(byte *)(iVar4 + 0x48e) & 0xdf | 0x20;
  func_0025EE30(reinterpret_cast<void*>(param_1),0x801b);
  func_00267800(param_1,iVar4 + 0x130);
  *(undefined4 *)(iVar4 + 0xa48) = 0;
  *(byte *)(iVar4 + 0x48c) = *(byte *)(iVar4 + 0x48c) & 0xfe | 1;
  *(char *)(iVar4 + 0x27e) = *(char *)(iVar4 + 0x27e) + '\x01';
  fVar5 = *(float *)(iVar4 + 0x134);
LAB_00269054:
  if (fVar5 < 0.0f) {
    *(byte *)(iVar4 + 0x4b9) = *(byte *)(iVar4 + 0x4b9) & 0xfb | 4;
  }
  lVar3 = func_002690D0(param_1,2,0x27b,0x27c,0x27e,0x27d,1,1);
  if (lVar3 == 0) {
    return 0;
  }
  return lVar3;
}
