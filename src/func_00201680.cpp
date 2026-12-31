#include "ee_leaf_types.hpp"

extern "C" void func_00142800(uint32_t, uint32_t);

extern "C" void func_00201680(int param_1)

{
  func_00142800(0,*(uint32_t *)(param_1 + 4));
  func_00142800(0,*(uint32_t *)(param_1 + 0x18));
  return;
}
