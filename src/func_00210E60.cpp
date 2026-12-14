#include "ee_leaf_types.hpp"

extern "C" uint32_t func_0027C1F0(...);
extern "C" uint32_t func_0027DB90(...);

extern "C" void func_00210E60(int param_1)

{
  func_0027DB90(param_1 + 0xa0);
  func_0027C1F0(param_1 + 0x120);
  **(uint32_t **)(param_1 + 0x98) = 1;
  return;
}
