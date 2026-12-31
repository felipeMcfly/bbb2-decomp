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

extern "C" uint32_t func_00137D70(...);
extern "C" uint32_t func_0013F570(...);
extern "C" uint32_t func_0013F590(...);
extern "C" uint32_t func_0013F5A0(...);
extern "C" uint64_t func_00151820(...);
extern "C" uint32_t func_00152180(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00152A60(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001540A0(void*, float, float);
extern "C" uint32_t func_001542C0(...);
extern "C" uint32_t func_00154570(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_001545C0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00154630(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00155550(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_00155580(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_00155610(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_00155640(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_00155670(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_001558E0(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_00155BA0(uint32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" uint32_t func_00156050(...);
extern "C" void func_00156AB0(uint32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" uint32_t func_00156E90(...);
extern "C" uint32_t func_00156FA0(...);
extern "C" uint32_t func_001B30F0(int32_t);

extern "C" uint32_t func_00305A00(...);
extern "C" uint32_t func_00305AF0(...);
extern "C"
undefined4 func_001EE2F0(undefined8 param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  
  func_00156050();
  puVar5 = (undefined4 *)param_1;
  func_00156FA0(*puVar5,0);
  func_00156E90(*puVar5,0,0);
  uVar2 = func_001B30F0(0);
  func_00137D70(uVar2);
  func_00155BA0(*puVar5,0,0,1,*(undefined4 *)(puVar5[1] + 0x1c));
  func_00155670(*puVar5,0,0,0x30);
  func_00155640(*puVar5,0,0,0x10);
  func_00155610(*puVar5,0,0,0x20);
  func_00155580(*puVar5,0,0,2);
  func_00155550(*puVar5,0,0,1);
  func_001558E0(*puVar5,0,0,*(undefined4 *)(puVar5[1] + 0x20));
  func_00156AB0(*puVar5,0,7,0,0);
  func_00154630(*puVar5,0,0,0x300,0);
  func_001545C0(*puVar5,0,0,8,0x1ed9f0,param_1,0);
  func_001545C0(*puVar5,0,0,9,0x1ed8f0,param_1,0);
  func_00154570(*puVar5,0,0,3,8);
  func_00154570(*puVar5,0,0,5,9);
  func_00156AB0(*puVar5,0,2,0,0);
  lVar4 = 0;
  if (0 < *(int *)(puVar5[1] + 0x1c)) {
    iVar3 = 0;
    do {
      uVar2 = func_00151820(*puVar5,0,(short)lVar4 + 0x100,7,0,0);
      func_001542C0(uVar2,*(undefined4 *)puVar5[1],
                   *(undefined4 *)(((undefined4 *)puVar5[1])[1] + iVar3),0,0xc8b,0xf);
      func_001540A0(reinterpret_cast<void*>(static_cast<uintptr_t>(uVar2)),
                (float)*(int *)(puVar5[1] + 0x38), (float)*(int *)(puVar5[1] + 0x3c));
      lVar4 = (long)(short)((short)lVar4 + 1);
      iVar3 = iVar3 + 4;
    } while (lVar4 < *(int *)(puVar5[1] + 0x1c));
  }
  uVar1 = func_00152180(*puVar5,0,0,1,0,0);
  puVar5[3] = uVar1;
  iVar3 = puVar5[1];
  func_00152A60(puVar5[3],*(undefined4 *)(iVar3 + 0x14),
               *(undefined4 *)(*(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0x20) * 4),0xc85,0x14,0x14)
  ;
  lVar4 = func_00305AF0(puVar5[3]);
  if (lVar4 == 1) {
    func_00305A00(puVar5[3],0xfffffffffffffef0,0x8a);
  }
  else {
    func_00305A00(puVar5[3],0xfffffffffffffef0,0x80);
  }
  puVar5[2] = 0;
  puVar5[4] = 4096.0f / (float)*(int *)(puVar5[1] + 0x1c);
  puVar5[6] = 0;
  func_0013F5A0(0x1eda90);
  func_0013F590(0x1ed8e0);
  func_0013F570(0x1ed840);
  return 1;
}
