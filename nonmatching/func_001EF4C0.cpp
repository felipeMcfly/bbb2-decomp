#include "ee_integer_types.hpp"

extern "C" uint32_t func_0030E140(...);
extern "C" uint32_t func_0030E420(...);

extern "C" uint64_t func_001EF4C0(int param_1)

{
  func_0030E140(param_1 + 0xf4);
  if (*(int *)(param_1 + 0x260) == 0) {
    func_0030E420(param_1 + 0x1c0);
  }
  return 0;
}
