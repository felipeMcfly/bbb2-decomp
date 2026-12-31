#include "ee_leaf_types.hpp"

extern "C" void func_0030E140(void*);
extern "C" uint32_t func_0030E420(...);

extern "C" uint32_t func_00207E10(int param_1)

{
  if (*(int *)(param_1 + 0x224) < 1) {
    func_0030E140(reinterpret_cast<void*>(param_1 + 0xb4));
    func_0030E420(param_1 + 0x180);
  }
  else {
    *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + -1;
  }
  return 0;
}
