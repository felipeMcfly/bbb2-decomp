#include "ee_leaf_types.hpp"

extern "C" void func_00148390(uint32_t);
extern "C" uint32_t func_00149D70(...);

extern "C" void func_00211670(int *param_1)

{
  func_00148390(*(uint32_t *)(*param_1 + 0x290));
  func_00149D70(param_1 + 1);
  return;
}
