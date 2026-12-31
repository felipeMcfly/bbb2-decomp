#include "ee_integer_types.hpp"

extern "C" void func_0030E140(void*);

extern "C" uint64_t func_001F24D0(int param_1)

{
  if (*(int *)(param_1 + 0x260) < 1) {
    if (0 < *(int *)(param_1 + 0x264)) {
      func_0030E140(reinterpret_cast<void*>(param_1 + 0xf4));
      *(int *)(param_1 + 0x264) = *(int *)(param_1 + 0x264) + -1;
    }
  }
  else {
    *(int *)(param_1 + 0x260) = *(int *)(param_1 + 0x260) + -1;
  }
  return 0;
}
