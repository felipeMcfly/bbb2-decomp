// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final control-transfer delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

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

extern "C" void func_00123918(void*, const void*, const void*);
extern "C" uint32_t func_00124C38(...);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" uint64_t func_00137D70(...);
extern "C" uint32_t func_0013F570(...);
extern "C" uint32_t func_0013F590(...);
extern "C" uint32_t func_0013F5A0(...);
extern "C" uint64_t func_00151820(...);
extern "C" void func_00151A00(uint32_t, int32_t, int32_t, int32_t);
extern "C" uint32_t func_00152320(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00152DA0(uint32_t, uint32_t);
extern "C" void func_00152DB0(uint32_t, uint32_t);
extern "C" void func_00152E10(float, uint32_t);
extern "C" void func_001531C0(uint32_t);
extern "C" uint32_t func_001542C0(...);
extern "C" uint32_t func_00156050(...);
extern "C" uint32_t func_00156E90(...);
extern "C" uint32_t func_00156FA0(...);
extern "C" uint32_t func_001B1980(uint32_t);
extern "C" uint32_t func_001B30F0(int32_t);

extern "C"
undefined4 func_0021CA30(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 unaff_s2;
  short sVar6;
  alignas(16) float auStack_10[4];
  
  uVar2 = func_001B30F0(9);
  uVar2 = func_00137D70(uVar2);
  func_00156050(param_1);
  func_00156FA0(*param_1,0);
  func_00156E90(*param_1,0,0);
  uVar3 = func_00151820(*param_1,0,0,1,0,10);
  func_001542C0(uVar3,uVar2,0x8d,0,0xc85,0xf);
  uVar3 = func_00151820(*param_1,0,1,1,0,10);
  func_001542C0(uVar3,uVar2,0x8e,0,0xc85,0xf);
  uVar3 = func_00151820(*param_1,0,2,1,0,10);
  func_001542C0(uVar3,uVar2,0x8b,0,0xc85,0xf);
  uVar3 = func_00151820(*param_1,0,3,1,0,10);
  func_001542C0(uVar3,uVar2,0x8c,0,0xc85,0xf);
  uVar3 = func_00151820(*param_1,0,4,1,0,10);
  func_001542C0(uVar3,uVar2,0x82,0,0xc85,0xf);
  uVar3 = func_00151820(*param_1,0,5,1,0,10);
  func_001542C0(uVar3,uVar2,0x84,0,0xc85,0xf);
  func_00151A00(*param_1,0,10,0);
  sVar6 = 0;
  puVar5 = param_1;
  do {
    if (sVar6 == 3) {
      unaff_s2 = 0xb;
    }
    else if (sVar6 == 2) {
      unaff_s2 = 0xf;
    }
    else if (sVar6 == 1) {
      unaff_s2 = 0xd;
    }
    else if (sVar6 == 0) {
      unaff_s2 = 9;
    }
    uVar1 = func_00152320(*param_1,0,sVar6,1,0,0);
    puVar5[0x25] = uVar1;
    uVar2 = func_001B1980(unaff_s2);
    func_001531C0(puVar5[0x25]);
    func_00152E10(0.0f,puVar5[0x25]);
    func_00152DA0(puVar5[0x25],2);
    func_00152DB0(puVar5[0x25],0x15);
    uVar1 = func_00152320(*param_1,0,sVar6 + 4,1,0,0);
    puVar5[0x29] = uVar1;
    uVar2 = func_001B1980((int)unaff_s2 + 1);
    func_001531C0(puVar5[0x29]);
    func_00152E10(0.0f,puVar5[0x29]);
    sVar6 = sVar6 + 1;
    puVar5 = puVar5 + 1;
  } while (sVar6 < 4);
  iVar4 = param_1[1];
  func_00124C48(*(float *)(iVar4 + 0x10),
               *(float *)(iVar4 + 0x3c) * -110.0f + *(float *)(iVar4 + 0x14) + 0.0f,
               *(float *)(iVar4 + 0x3c) * -90.0f + *(float *)(iVar4 + 0x18) + 0.0f,auStack_10);
  func_00123918(param_1 + 4, auStack_10,
      reinterpret_cast<const void*>(static_cast<uintptr_t>(param_1[1]) + 0x10u));
  func_00124C38(param_1 + 4,auStack_10);
  puVar5 = param_1 + 4;
  param_1 = param_1 + 0x14;
  iVar4 = 8;
  do {
    iVar4 = iVar4 + -1;
    uVar1 = puVar5[1];
    *param_1 = *puVar5;
    puVar5 = puVar5 + 2;
    param_1[1] = uVar1;
    param_1 = param_1 + 2;
  } while (0 < iVar4);
  func_0013F5A0(0x21bfc0);
  func_0013F590(0x21bf40);
  func_0013F570(0x21bf30);
  return 1;
}
