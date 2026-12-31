#include "ee_integer_types.hpp"

extern "C" void func_0030E140(void*);

extern "C" uint64_t func_001F0670(int param_1)

{
  if (*(int *)(param_1 + 0x1d0) < 1) {
    if (0 < *(int *)(param_1 + 0x1d4)) {
      func_0030E140(reinterpret_cast<void*>(param_1 + 100));
      *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + -1;
    }
  }
  else {
    *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + -1;
  }
  return 0;
}
