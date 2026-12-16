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

extern "C" uint64_t func_001217B8(float);
extern "C" uint64_t func_00121BF0(uint64_t, uint64_t);
extern "C" uint64_t func_00121CB0(uint64_t, uint64_t);
extern "C" float func_00122370(uint64_t);
extern "C" float func_00122B70(const void*);
extern "C" uint32_t func_00123EF0(...);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" uint32_t func_00124200(...);
extern "C" uint32_t func_00256D00(...);
extern "C" uint32_t func_0025B840(float, float, uint64_t, const void*, const void*);
extern "C" float func_0026DCF0(float, float, float);

extern "C"
undefined4
func_002AE7C0(float param_1,undefined8 param_2,undefined8 param_3,undefined1 (*param_4) [16])

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float interpolatedY;
  float fVar10;
  float fVar11;
  float fVar12;
  DecompilerVector auVar13;
  DecompilerVector auVar14;
  float fStack_2c;
  float fStack_28;
  DecompilerVector auStack_20;
  undefined4 uStack_10;
  float fStack_c;
  undefined8 uStack_8;
  
  uVar5 = 0;
  auVar13 = _lqc2(*(DecompilerVector*)param_4);
  auVar13 = _sqc2(auVar13);
  iVar3 = (int)param_2;
  iVar4 = (int)param_3;
  fVar11 = 1.0f;
  if (*(float *)(iVar4 + 4) <= *(float *)(iVar3 + 0xf4) + 1.0f) {
    fVar6 = (float)func_00256D00(*(undefined2 *)(iVar3 + 0xc));
    fVar12 = fVar6 * 0.25f;
    auVar14 = _lqc2(*(DecompilerVector*)(iVar3 + 0xf0));
    auVar14 = _sqc2(auVar14);
    uStack_8 = auVar14._8_8_;
    uStack_10 = auVar14._0_4_;
    fStack_c = *(float *)(iVar4 + 4);
    func_00123EF0(&uStack_10,param_3,&uStack_10);
    fVar7 = func_00122B70(&uStack_10);
    fStack_2c = auVar13._4_4f_;
    fStack_28 = auVar13._8_4f_;
    if ((long)((ulong)*(byte *)(iVar3 + 0x496) << 0x3e) < 0) {
      fVar8 = func_0026DCF0(0.0f,1.0f,fVar7 / param_1);
      fVar8 = 1.0f - fVar8;
      uVar1 = func_001217B8(fStack_2c);
      uVar1 = func_00121CB0(0x3fe0000000000000,uVar1);
      uVar2 = func_001217B8(fStack_2c * 0.5f * fVar8);
      uVar1 = func_00121BF0(uVar1,uVar2);
      interpolatedY = func_00122370(uVar1);
      uVar1 = func_001217B8(fStack_28);
      uVar1 = func_00121CB0(0x3fe0000000000000,uVar1);
      uVar2 = func_001217B8(fStack_28 * 0.5f * fVar8);
      uVar1 = func_00121BF0(uVar1,uVar2);
      fVar10 = func_00122370(uVar1);
      if (fVar7 <= param_1) {
        func_00124200(&uStack_10,&uStack_10);
        if (fVar7 < fVar10) {
          func_00123FF0(fVar7,&uStack_10,&uStack_10);
        }
        else {
          func_00123FF0(fVar10,&uStack_10,&uStack_10);
        }
        fStack_c = interpolatedY;
        func_0025B840(*(float *)(iVar4 + 4),fVar8 * fVar6 * 0.75f + fVar12 + 0.0f,param_2,
                     &uStack_10,(const void *)(iVar3 + 0x110));
        uVar5 = 1;
      }
      else if (fVar7 <= param_1 + 3.0f) {
        func_00124200(&uStack_10,&uStack_10);
        if (fVar7 < fVar10) {
          func_00123FF0(fVar7,&uStack_10,&uStack_10);
        }
        else {
          func_00123FF0(fVar10,&uStack_10,&uStack_10);
        }
        fStack_c = interpolatedY;
        func_00123FF0(-1.0f,&auStack_20,&uStack_10);
        func_0025B840(*(float *)(iVar4 + 4),fVar12 * (fVar11 - (fVar7 - param_1) / 3.0f),param_2,
                     &uStack_10,&auStack_20);
        uVar5 = 1;
      }
    }
    else if (fVar7 <= param_1) {
      func_00124200(&uStack_10,&uStack_10);
      if (fVar7 < fStack_28) {
        func_00123FF0(fVar7,&uStack_10,&uStack_10);
      }
      else {
        func_00123FF0(fStack_28,&uStack_10,&uStack_10);
      }
      fStack_c = fStack_2c;
      func_00123FF0(-1.0f,&auStack_20,&uStack_10);
      func_0025B840(*(float *)(iVar4 + 4),
                   fVar6 * 0.75f * (fVar11 - fVar7 / param_1) + fVar12 + 0.0f,param_2,&uStack_10,
                   &auStack_20);
      uVar5 = 1;
    }
  }
  return uVar5;
}
