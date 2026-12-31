#include "ee_leaf_types.hpp"

extern "C" void func_0030E140(void*);

extern "C" uint32_t func_00201290(int param_1)

{
  if (*(int *)(param_1 + 0x1d8) < 1) {
    if (0 < *(int *)(param_1 + 0x1dc)) {
      func_0030E140(reinterpret_cast<void*>(param_1 + 100));
      *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + -1;
    }
  }
  else {
    *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x1d8) + -1;
  }
  return 0;
}
