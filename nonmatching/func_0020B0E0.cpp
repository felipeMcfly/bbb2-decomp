#include "ee_integer_types.hpp"
typedef uint8_t undefined1; typedef uint16_t undefined2; typedef uint32_t undefined4; typedef uint64_t undefined8;
typedef uint8_t byte; typedef uint32_t uint; typedef unsigned long ulong;
extern "C" uint64_t func_0013F570(...);
extern "C" uint64_t func_0013F590(...);
extern "C" uint64_t func_0013F5A0(...);
extern "C" uint64_t func_0013F5B0(...);
extern "C" uint64_t func_0027C6F0(...);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" uint64_t func_0027C8B0(...);
extern "C" uint64_t func_0027C990(...);

extern "C" undefined4 func_0020B0E0(int param_1)

{
  func_0027C990(param_1 + 0x60,param_1 + 0x30,param_1 + 0x30,0xffffffffffffffff);
  func_0027C8B0(param_1 + 0x60,*(undefined4 *)(param_1 + 0x48),0x32d180,1,0);
  func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(param_1 + 0x60)),*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
  func_0027C6F0(param_1 + 0x60,*(undefined4 *)(param_1 + 0x4c));
  func_0013F5A0(0x20b020);
  func_0013F5B0(0x20ae40,0x450);
  func_0013F590(0x20ae30);
  func_0013F570(0x20ae20);
  return 1;
}
