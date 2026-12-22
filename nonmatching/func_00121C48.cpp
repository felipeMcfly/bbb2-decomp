#include "ee_integer_types.hpp"

typedef uint64_t (*code_function)(...);

extern "C"
{
extern uint64_t FUN_001217f8(...);
extern uint64_t FUN_001218d0(...);
extern uint64_t FUN_00121990(...);
}

extern "C"
{
uint64_t FUN_00121c48(uint64_t param_1,uint64_t param_2)

{
  uint64_t uVar1;
  uint8_t auStack_80 [32];
  uint8_t auStack_60 [4];
  uint32_t uStack_5c;
  uint8_t auStack_40 [32];
  uint64_t uStack_20;
  uint64_t uStack_18;
  
  uStack_20 = param_1;
  uStack_18 = param_2;
  FUN_001218d0(&uStack_20,auStack_80);
  FUN_001218d0(&uStack_18,auStack_60);
  uStack_5c = uStack_5c ^ 1;
  uVar1 = FUN_00121990(auStack_80,auStack_60,auStack_40);
  return FUN_001217f8(uVar1);
}
}
