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

extern "C" void func_00123408(float, void*);
extern "C" uint32_t func_001236E8(...);
extern "C" uint32_t func_00123EF0(...);
extern "C" uint32_t func_00123F20(...);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" uint32_t func_00124100(...);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" int32_t func_00149BF0(...);
extern "C" uint32_t func_002FB640(...);
extern "C" float func_0030C0D0(const void*);

extern "C"
undefined4
func_002C3C70(undefined8 param_1,int param_2,undefined8 param_3,float *param_4,
            undefined8 param_5,long param_6)

{
  char cVar1;
  short sVar2;
  int iVar3;
  float *pfVar4;
  float angle;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_60 [64];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  pfVar4 = (float *)param_3;
  if ((long)*(short *)(pfVar4 + 0x14) < (long)(ulong)*(ushort *)(param_4 + 10)) {
    *(short *)(pfVar4 + 0x14) = *(short *)(pfVar4 + 0x14) + 1;
    angle = func_0030C0D0(reinterpret_cast<const void*>(static_cast<uintptr_t>(param_2 + 0x110)));
    func_00123408(angle,auStack_60);
    func_00124C48(param_4[3],param_4[4],param_4[5],pfVar4 + 4);
    func_00124100(pfVar4 + 4,pfVar4 + 4,auStack_60);
    iVar3 = func_00149BF0(param_1,0,param_5);
    func_00123F20(pfVar4 + 0xc,pfVar4 + 4,iVar3 + 0x30);
    func_00124C48(*param_4,param_4[1],param_4[2],pfVar4 + 4);
    func_00124100(pfVar4 + 4,pfVar4 + 4,auStack_60);
    iVar3 = func_00149BF0(param_1,0,param_5);
    func_00123F20(pfVar4 + 0x10,pfVar4 + 4,iVar3 + 0x30);
    func_00124C48(0.0f,0.0f,1.0f,&fStack_10);
    func_001236E8(auStack_60,*(undefined2 *)(param_4 + 6),*(undefined2 *)(reinterpret_cast<uintptr_t>(param_4) + 0x1a),
                 *(undefined2 *)(param_4 + 7));
    func_00124100(&fStack_10,&fStack_10,auStack_60);
    angle = func_0030C0D0(reinterpret_cast<const void*>(static_cast<uintptr_t>(param_2 + 0x110)));
    func_00123408(angle,auStack_60);
    func_00124100(&fStack_10,&fStack_10,auStack_60);
    func_00123FF0(param_4[8],&fStack_10,&fStack_10);
    cVar1 = *(char *)(reinterpret_cast<uintptr_t>(pfVar4) + 0x57);
    if (((cVar1 == '\x05') || (cVar1 == '\a')) || (cVar1 == '\v')) {
      func_00124C48(0.0f,1.0f,0.0f,&fStack_20);
      sVar2 = *(short *)(pfVar4 + 0x14);
    }
    else {
      func_00123EF0(&fStack_20,pfVar4 + 0x10,pfVar4 + 0xc);
      sVar2 = *(short *)(pfVar4 + 0x14);
    }
    fVar9 = (float)(int)sVar2 / (float)*(ushort *)(param_4 + 10);
    fVar10 = fVar9 * fVar9;
    fVar8 = fVar10 * fVar9;
    fVar6 = (fVar8 * 2.0f - fVar10 * 3.0f) + 1.0f;
    fVar7 = fVar8 * -2.0f + fVar10 * 3.0f + 0.0f;
    fVar9 = fVar9 + ((fVar8 + 0.0f) - fVar10 * 2.0f);
    fVar8 = fVar8 - fVar10;
    *pfVar4 = fVar8 * fStack_20 + fVar9 * fStack_10 + fVar6 * pfVar4[0xc] + fVar7 * pfVar4[0x10];
    pfVar4[1] = fVar8 * fStack_1c + fVar9 * fStack_c + fVar6 * pfVar4[0xd] + fVar7 * pfVar4[0x11];
    pfVar4[2] = fVar8 * fStack_18 + fVar9 * fStack_8 + fVar6 * pfVar4[0xe] + fVar7 * pfVar4[0x12];
    pfVar4[3] = 1.0f;
    func_002FB640((int)param_1 + (int)param_5 * 0xd0 + 0x20,param_3,param_6 != 0);
    uVar5 = 0;
  }
  else {
    *(undefined2 *)(pfVar4 + 0x14) = 0;
    uVar5 = 1;
  }
  return uVar5;
}
