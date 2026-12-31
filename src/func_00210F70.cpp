#include "ee_leaf_types.hpp"

extern "C" void func_0030E140(void*);
extern "C" uint32_t func_0030E420(...);

extern "C" uint32_t func_00210F70(int param_1)

{
  func_0030E140(reinterpret_cast<void*>(param_1 + 0x134));
  func_0030E420(param_1 + 0x200);
  return 0;
}
