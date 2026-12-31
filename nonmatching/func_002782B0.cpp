#include "ee_math.hpp"
#include "pc_native_primitives.hpp"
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
extern "C" uint32_t func_00123F20(...);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" uint32_t func_00124100(...);
extern "C" uint32_t func_00124200(...);
extern "C" uint32_t func_00124260(...);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" uint64_t func_0024B790(...);
extern "C" float func_002599A0(uint64_t, int32_t);
extern "C" void func_0025B6C0(void*, const void*);
extern "C" int32_t func_002765D0(...);
extern "C" int32_t func_00276BD0(...);
extern "C" int32_t func_002771D0(...);
extern "C" int32_t func_002778D0(...);
extern "C" int32_t func_002C6710(...);
extern "C" int32_t func_002C6760(...);

extern "C"
long func_002782B0(undefined8 param_1,uint param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float scale;
  float fVar9;
  DecompilerVector auVar10;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  
  iVar5 = (int)param_1;
  if ((long)((ulong)*(byte *)(iVar5 + 0x48c) << 0x3e) < 0) {
    if ((int)*(char *)(iVar5 + 0x27e) - (param_2 & 0xff) != 1) {
      if ((int)*(char *)(iVar5 + 0x27e) != (param_2 & 0xff)) {
        return 0;
      }
      *(byte *)(iVar5 + 0x48c) = *(byte *)(iVar5 + 0x48c) & 0xfe | 1;
      *(byte *)(iVar5 + 0x48c) = *(byte *)(iVar5 + 0x48c) & 0xf7;
      *(byte *)(iVar5 + 0x495) = *(byte *)(iVar5 + 0x495) & 0xbf;
      scale = func_002599A0(param_1,0x307);
      *(float *)(iVar5 + 0x350) = scale;
      *(char *)(iVar5 + 0x27e) = *(char *)(iVar5 + 0x27e) + '\x01';
    }
    *(byte *)(iVar5 + 0x4c2) = *(byte *)(iVar5 + 0x4c2) & 0xef | 0x10;
    lVar3 = func_002771D0(param_1,param_3);
    if (lVar3 == 0) {
      if (((long)((ulong)*(byte *)(iVar5 + 0x48c) << 0x3c) < 0) ||
         (lVar3 = func_002778D0(param_1), lVar3 == 0)) {
        if (((long)((ulong)*(byte *)(iVar5 + 0x495) << 0x39) < 0) ||
           (lVar3 = func_002765D0(param_1), lVar3 == 0)) {
          lVar3 = func_00276BD0(param_1);
          if (lVar3 == 0) {
            func_00124260(auStack_10);
            auVar10 = _lqc2(*(DecompilerVector*)(iVar5 + 0x110));
            _sqc2(auVar10);
            if (*(char *)(iVar5 + 0x280) == '\0') {
              iVar1 = func_002C6760(*(undefined2 *)(iVar5 + 0xe));
              iVar2 = func_002C6710(*(undefined2 *)(iVar5 + 0xe));
              func_00124C48((float)iVar1,0,(float)-iVar2,auStack_10);
              func_00122B70(auStack_10);
              func_00122B70(auStack_10);
              uVar4 = func_0024B790();
              func_00124100(auStack_10,auStack_10,uVar4);
              uStack_c = 0;
              func_00124200(auStack_10,auStack_10);
              auVar10 = _lqc2(*(DecompilerVector*)(iVar5 + 0x110));
              _sqc2(auVar10);
            }
            scale = func_002599A0(param_1,0x308);
            func_00123FF0(scale,auStack_10,auStack_10);
            func_00123F20(iVar5 + 0x130,iVar5 + 0x130,auStack_10);
            fVar9 = *(float *)(iVar5 + 0x130);
            fVar6 = ee_sqrt(fVar9 * fVar9 + *(float *)(iVar5 + 0x138) * *(float *)(iVar5 + 0x138));
            if (*(float *)(iVar5 + 0x350) < fVar6) {
              fVar6 = *(float *)(iVar5 + 0x350) / fVar6;
              fVar7 = fVar9 * fVar6;
              *(float *)(iVar5 + 0x130) = (fVar9 - fVar7) * 0.8f + fVar7 + 0.0f;
              fVar6 = *(float *)(iVar5 + 0x138) * fVar6;
              *(float *)(iVar5 + 0x138) = (*(float *)(iVar5 + 0x138) - fVar6) * 0.8f + fVar6 + 0.0f;
            }
            fVar6 = func_002599A0(param_1,0x309);
            *(float *)(iVar5 + 0x130) = *(float *)(iVar5 + 0x130) * fVar6;
            fVar6 = func_002599A0(param_1,0x309);
            *(float *)(iVar5 + 0x138) = *(float *)(iVar5 + 0x138) * fVar6;
            fVar6 = func_002599A0(param_1,0x30a);
            *(float *)(iVar5 + 0x134) = *(float *)(iVar5 + 0x134) + fVar6;
            func_00123F20(iVar5 + 0xf0,iVar5 + 0xf0,iVar5 + 0x130);
            lVar3 = 0;
          }
          else {
            lVar3 = 0x13;
          }
        }
        else {
          lVar3 = 0x22;
          *(byte *)(iVar5 + 0x48c) = *(byte *)(iVar5 + 0x48c) & 0xf7 | 8;
          *(byte *)(iVar5 + 0x495) = *(byte *)(iVar5 + 0x495) & 0xbf | 0x40;
        }
      }
      else {
        lVar3 = 6;
        *(byte *)(iVar5 + 0x48c) = *(byte *)(iVar5 + 0x48c) & 0xf7 | 8;
        *(byte *)(iVar5 + 0x495) = *(byte *)(iVar5 + 0x495) & 0xbf | 0x40;
      }
    }
  }
  else {
    if ((*(byte *)(iVar5 + 0x496) & 1) != 0) {
      func_0025B6C0(reinterpret_cast<void*>(static_cast<uintptr_t>(param_1)),
          reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar5 + 0x130)));
    }
    lVar3 = 8;
    *(byte *)(iVar5 + 0x48c) = *(byte *)(iVar5 + 0x48c) & 0xfe;
  }
  return lVar3;
}
