#include "ee_integer_types.hpp"

extern "C" uint32_t func_0030E140(...);

extern "C" uint64_t func_001EAA50(int param_1)

{
  if (0 < *(int *)(param_1 + 0x368)) {
    func_0030E140(param_1 + 0x74);
    *(int *)(param_1 + 0x368) = *(int *)(param_1 + 0x368) + -1;
  }
  if ((*(int *)(param_1 + 0x360) == 1) && (0 < *(int *)(param_1 + 0x36c))) {
    func_0030E140(param_1 + 500);
    *(int *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + -1;
  }
  return 0;
}
