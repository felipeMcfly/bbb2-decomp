// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final control-transfer delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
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

extern "C" float func_00122C80(const void*, const void*);
extern "C" float func_00123128(const void*, const void*);
extern "C" uint32_t func_00123EF0(...);
extern "C" uint32_t func_00123F20(...);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" uint32_t func_00124200(...);
extern "C" uint32_t func_00124C48(...);
extern "C" int32_t func_0025EE20(void*);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" int32_t func_002600F0(...);
extern "C" uint8_t func_00279390(void*, sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" uint32_t func_002903B0(...);
extern "C" uint32_t func_00290420(...);
extern "C" int32_t func_002CB350(...);

extern "C"
long func_00270370(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  float fVar7;
  DecompilerVector auVar8;
  sceVu0FVECTOR auStack_30;
  sceVu0FVECTOR auStack_20, auStack_10;
  
  iVar5 = (int)param_1;
  cVar1 = *(char *)(iVar5 + 0x27e);
  if (cVar1 != '\x03') {
    if (cVar1 != '\x02') {
      if (cVar1 != '\x01') {
        if (cVar1 != '\0') {
          return 0;
        }
        func_00290420(*(undefined2 *)(iVar5 + 0xc),*(int *)(iVar5 + 0x290) + 0x10);
        auVar8 = _lqc2(*(DecompilerVector*)(iVar5 + 0xf0));
        auVar8 = _sqc2(auVar8);
        *(DecompilerVector*)(iVar5 + 0xa60) = auVar8;
        if (*(char *)(iVar5 + 0x280) == '\0') {
          lVar3 = func_00279390(reinterpret_cast<void*>(param_1), auStack_10, auStack_20);
          if (lVar3 != 0) {
            lVar3 = func_002CB350(*(undefined4 *)(iVar5 + 0x19c));
            if (lVar3 == 0) {
              std::memcpy(reinterpret_cast<void*>(static_cast<uintptr_t>(iVar5) + 0x110),
                          auStack_10, sizeof(auStack_10));
            }
            else {
              func_00123EF0(iVar5 + 0x110,(int)lVar3 + 0xf0,iVar5 + 0xf0);
              func_00124200(iVar5 + 0x110,iVar5 + 0x110);
              fVar7 = (float)func_00122C80(reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar5) + 0x110), auStack_10);
              if (fVar7 < 0.67f) {
                std::memcpy(reinterpret_cast<void*>(static_cast<uintptr_t>(iVar5) + 0x110),
                            auStack_10, sizeof(auStack_10));
              }
            }
          }
        }
        else {
          auVar8 = _lqc2(*(DecompilerVector*)(iVar5 + 0x9e0));
          auVar8 = _sqc2(auVar8);
          *(DecompilerVector*)(iVar5 + 0x110) = auVar8;
        }
        func_0025EE30(reinterpret_cast<void*>(param_1),0x18);
        *(undefined4 *)(iVar5 + 0xa48) = 0;
        *(byte *)(iVar5 + 0x48c) = *(byte *)(iVar5 + 0x48c) & 0xfe;
        *(char *)(iVar5 + 0x27e) = *(char *)(iVar5 + 0x27e) + '\x01';
      }
      *(byte *)(iVar5 + 0x4b9) = *(byte *)(iVar5 + 0x4b9) & 0xfb | 4;
      *(byte *)(iVar5 + 0x4ba) = *(byte *)(iVar5 + 0x4ba) & 0xbf | 0x40;
      iVar2 = *(int *)(iVar5 + 0xa48);
      *(int *)(iVar5 + 0xa48) = iVar2 + 1;
      if (iVar2 < 1) {
        return 0;
      }
      *(undefined4 *)(iVar5 + 0xa64) = *(undefined4 *)(iVar5 + 0xf4);
      *(float *)(iVar5 + 0xa60) = func_00123128(
          reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar5 + 0xa60)),
          reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar5 + 0xf0)));
      *(undefined4 *)(iVar5 + 0xa48) = 0;
      *(char *)(iVar5 + 0x27e) = *(char *)(iVar5 + 0x27e) + '\x01';
    }
    func_00123FF0((*(float *)(iVar5 + 0x41c) * 2.0f - *(float *)(iVar5 + 0xa60)) / 5.0f, auStack_30, reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar5 + 0x110)));
    func_00123F20(iVar5 + 0xf0,iVar5 + 0xf0,auStack_30);
    if (*(int *)(iVar5 + 0xa48) == 3) {
      func_002903B0(*(undefined2 *)(iVar5 + 0xc),*(int *)(iVar5 + 0x290) + 0x10);
    }
    iVar2 = *(int *)(iVar5 + 0xa48) + 1;
    *(int *)(iVar5 + 0xa48) = iVar2;
    if (iVar2 < 5) {
      *(byte *)(iVar5 + 0x4bc) = *(byte *)(iVar5 + 0x4bc) & 0xf7 | 8;
      *(byte *)(iVar5 + 0x4bc) = *(byte *)(iVar5 + 0x4bc) & 0xfe | 1;
      *(byte *)(iVar5 + 0x4b9) = *(byte *)(iVar5 + 0x4b9) & 0xfb | 4;
      *(byte *)(iVar5 + 0x4ba) = *(byte *)(iVar5 + 0x4ba) & 0xbf | 0x40;
      return 0;
    }
    lVar3 = func_002CB350(*(undefined4 *)(iVar5 + 0x19c));
    if (lVar3 != 0) {
      func_00123EF0(iVar5 + 0x110,(int)lVar3 + 0xf0,iVar5 + 0xf0);
      *(undefined4 *)(iVar5 + 0x114) = 0;
      fVar7 = (float)func_00124200(iVar5 + 0x110,iVar5 + 0x110);
      if (fVar7 <= 0.0f) {
        func_00124C48(0,0,0x3f800000,iVar5 + 0x110);
      }
    }
    *(byte *)(iVar5 + 0x484) = *(byte *)(iVar5 + 0x484) & 0xef | 0x10;
    func_0025EE30(reinterpret_cast<void*>(param_1),0x19);
    *(char *)(iVar5 + 0x27e) = *(char *)(iVar5 + 0x27e) + '\x01';
  }
  if ((long)((ulong)*(byte *)(iVar5 + 0x487) << 0x39) < 0) {
    uVar4 = 0;
  }
  else if ((long)((ulong)*(byte *)(iVar5 + 0x495) << 0x38) < 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = ((ulong)*(byte *)(iVar5 + 0x48c) & 3) >> 1;
  }
  if (uVar4 == 0) {
    lVar3 = 0;
  }
  else if ((long)((ulong)*(byte *)(iVar5 + 0x489) << 0x3a) < 0) {
    lVar3 = func_002600F0(param_1,0x1800);
  }
  else {
    lVar3 = func_002600F0(param_1,9);
  }
  if (lVar3 == 0) {
    *(byte *)(iVar5 + 0x4bf) = *(byte *)(iVar5 + 0x4bf) & 0x7f | 0x80;
    lVar3 = func_0025EE20(reinterpret_cast<void*>(param_1));
    if (lVar3 == 0) {
      return 0;
    }
    lVar3 = func_002600F0(param_1,1);
    return lVar3;
  }
  return lVar3;
}
