// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final control-transfer delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"

typedef uint8_t undefined1;
typedef uint16_t undefined2;
typedef uint32_t undefined4;
typedef uint64_t undefined8;
typedef uint32_t undefined;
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
extern "C" uint32_t global_0032CD90[];
extern "C" uint32_t func_0011BEF8(...);
extern "C" uint32_t func_00124260(...);
extern "C" uint32_t func_00125CB0(...);
extern "C" uint64_t func_00137D70(...);
extern "C" uint32_t func_0013F530(...);
extern "C" uint32_t func_0013F570(...);
extern "C" uint32_t func_0013F590(...);
extern "C" uint32_t func_0013F5A0(...);
extern "C" uint32_t func_0013F5B0(...);
extern "C" void func_001460C0(void*);
extern "C" void func_00148400(uint32_t, uint32_t);
extern "C" int32_t func_00148440(uint32_t, int32_t);
extern "C" int32_t func_00148460(uint32_t, int32_t);
extern "C" uint32_t func_00148480(...);
extern "C" uint32_t func_001484A0(...);
extern "C" void func_00148560(uint32_t);
extern "C" void func_00148620(uint32_t);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_0014AED0(void*, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00161EE0(uint16_t);
extern "C" int16_t func_001A09D0(uint16_t, uint8_t);
extern "C" uint64_t func_001C0E40(...);
extern "C" uint32_t func_001F74D0(...);
extern "C" int32_t func_002CB350(...);
extern "C" uint32_t func_002D5290(...);
extern "C" uint32_t func_002D5310(...);
extern "C" uint32_t func_002D6F00(...);
extern "C" int32_t func_0030B3B0(uint32_t, void*);
extern "C" uint32_t func_0030BA40(...);
extern "C" uint32_t func_0030D2B0(...);
extern "C" uint32_t func_0030DFB0(...);
extern "C" uint32_t func_0030E5D0(...);
extern "C" uint32_t func_0030E7E0(...);
extern "C" uint32_t func_0030E870(...);
extern "C" uint32_t func_0030E880(...);
extern "C" uint64_t func_0030E8B0(...);
extern "C" int32_t func_0030ECC0(...);
extern "C" uint32_t func_00310410(...);
extern "C" uint32_t func_00310440(...);

extern "C"
undefined4 func_001F7B90(undefined8 param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  
  uVar3 = func_0030E8B0();
  iVar9 = (int)param_1;
  lVar4 = func_002CB350(*(undefined4 *)(iVar9 + 0x90));
  if (lVar4 == 0) {
    func_0013F530();
    uVar2 = 0;
  }
  else {
    uVar5 = func_00161EE0(0x600);
    uVar5 = func_00137D70(uVar5);
    func_00149DF0(6.0f, reinterpret_cast<void*>(static_cast<uintptr_t>(param_1)), uVar5, 0);
    func_00148620(*(undefined4 *)(iVar9 + 4));
    func_00148560(*(undefined4 *)(iVar9 + 4));
    func_0030BA40(*(undefined4 *)(iVar9 + 8),1);
    func_0030B3B0(*(undefined4 *)(iVar9 + 8), reinterpret_cast<void*>(static_cast<uintptr_t>(param_1)));
    puVar8 = (undefined4 *)(iVar9 + 0x20);
    iVar6 = 8;
    puVar7 = (undefined4 *)(*(int *)(iVar9 + 4) + 0x10);
    do {
      iVar6 = iVar6 + -1;
      uVar2 = puVar8[1];
      *puVar7 = *puVar8;
      puVar8 = puVar8 + 2;
      puVar7[1] = uVar2;
      puVar7 = puVar7 + 2;
    } while (0 < iVar6);
    func_001460C0(reinterpret_cast<void*>(*(undefined4 *)(iVar9 + 4)));
    iVar6 = (int)lVar4;
    if (lVar4 != 0) {
      if (*(int *)(iVar6 + 0x498) == 0) {
        func_002D5310(*(undefined4 *)(iVar9 + 4),*(undefined2 *)(iVar6 + 0xc),0);
      }
      else {
        func_002D5290(*(undefined4 *)(iVar9 + 4),*(undefined2 *)(iVar6 + 0xc),0);
      }
    }
    uVar5 = func_001C0E40();
    func_00148400(*(undefined4 *)(iVar9 + 4),uVar5);
    if (lVar4 != 0) {
      if ((long)((ulong)*(byte *)(iVar6 + 0x48) << 0x3b) < 0) {
        sVar1 = func_001A09D0(0x600,0);
        if (sVar1 != -1) {
          uVar5 = func_001A09D0(0x600,0);
          func_002D6F00(param_1,0,uVar5);
        }
        sVar1 = func_001A09D0(0x600,1);
        if (sVar1 != -1) {
          uVar5 = func_001A09D0(0x600,1);
          func_002D6F00(param_1,1,uVar5);
        }
      }
      iVar10 = 0;
      do {
        func_001484A0(*(undefined4 *)(iVar9 + 4),iVar10,0);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 0x10);
      iVar10 = 0;
      do {
        func_001484A0(*(undefined4 *)(iVar9 + 4),iVar10,0);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 0x10);
      iVar10 = 0x10;
      do {
        lVar4 = func_00148460(*(undefined4 *)(iVar6 + 0x290),iVar10);
        if (lVar4 == 0) {
          func_001484A0(*(undefined4 *)(iVar9 + 4),iVar10,0);
        }
        else {
          func_001484A0(*(undefined4 *)(iVar9 + 4),iVar10,0xff);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < 0x14);
      iVar10 = 0x10;
      do {
        lVar4 = func_00148440(*(undefined4 *)(iVar6 + 0x290),iVar10);
        if (lVar4 == 0) {
          func_00148480(*(undefined4 *)(iVar9 + 4),iVar10,0);
        }
        else {
          func_00148480(*(undefined4 *)(iVar9 + 4),iVar10,0xff);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < 0x14);
    }
    func_0030E7E0(iVar9 + 0x94,uVar3,*(undefined2 *)(iVar9 + 0x8c),iVar9 + 0x50);
    func_0030E5D0(iVar9 + 0x94,iVar9 + 0x104);
    *(int *)(iVar9 + 0xec) = iVar9 + 0x60;
    uVar2 = func_00125CB0(0x30);
    *(undefined4 *)(iVar9 + 0xa8) = uVar2;
    *(undefined1 *)(iVar9 + 0x9e) = 1;
    func_0011BEF8(*(undefined4 *)(iVar9 + 0xa8),0x32cdb0,0x30);
    func_0030DFB0(iVar9 + 0x94,*(undefined4 *)(iVar9 + 0x80),*(undefined4 *)(iVar9 + 0x84),5,
                 *(undefined4 *)(iVar6 + 8));
    func_0030D2B0(0x42480000,iVar9 + 0x10c,1,iVar9 + 0x50);
    func_0014AED0(reinterpret_cast<void*>(static_cast<uintptr_t>(iVar9) + 0x130),
                  0, iVar9 + 0x50, iVar9 + 0x60);
    *(undefined1 *)(iVar9 + 0x13b) = 1;
    *(undefined **)(iVar9 + 0x13c) = global_0032CD90;
    func_0030E880(iVar9 + 0x160,uVar3,0x40,iVar9 + 0x50);
    func_0030E870(iVar9 + 0x160,0x1f75f0,param_1);
    func_00310440(iVar9 + 0x1c0,0x8000,iVar9 + 0x50);
    iVar6 = func_0030ECC0(param_1,0);
    uVar2 = func_00125CB0(iVar6 << 5);
    *(undefined4 *)(iVar9 + 0x1cc) = uVar2;
    func_00310410(iVar9 + 0x1c0);
    func_00124260(iVar9 + 0x70);
    *(undefined4 *)(iVar9 + 0x1ec) = 0x96;
    *(undefined4 *)(iVar9 + 0x1f0) = 0x1e;
    func_001F74D0();
    func_0013F5A0(0x1f78b0);
    func_0013F5B0(0x1f76b0,0x450);
    func_0013F590(0x1f75e0);
    func_0013F570(0x1f7590);
    uVar2 = 1;
  }
  return uVar2;
}
