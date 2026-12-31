#include "ee_integer_types.hpp"

extern "C" void func_0030E140(void*);

extern "C" uint64_t func_001E9750(int param_1)

{
  if (0 < *(int *)(param_1 + 0x374)) {
    *(int *)(param_1 + 0x374) = *(int *)(param_1 + 0x374) + -1;
    func_0030E140(reinterpret_cast<void*>(*(int *)(param_1 + 0x370) + 0x14));
  }
  return 0;
}
