#include "ee_integer_types.hpp"

extern "C" uint32_t func_0030E140(...);

extern "C" uint64_t func_001F28D0(int param_1)

{
  if (*(int *)(param_1 + 0x1b0) < 1) {
    if (0 < *(int *)(param_1 + 0x1b4)) {
      func_0030E140(param_1 + 0x44);
      *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + -1;
    }
  }
  else {
    *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + -1;
  }
  return 0;
}
