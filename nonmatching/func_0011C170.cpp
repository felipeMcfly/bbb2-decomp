#include "ee_integer_types.hpp"

typedef uint64_t (*code_function)(...);

extern uint64_t DAT_0031c290;
extern uint64_t DAT_0031f468;
extern uint64_t DAT_0031f46c;
extern int32_t GetThreadId(void);
extern int32_t WaitSema(int32_t);

extern "C"
{
void FUN_0011c170(void)

{
  int iVar1;
  
  iVar1 = GetThreadId();
  if (DAT_0031f468 != iVar1) {
    WaitSema(DAT_0031c290);
    DAT_0031f468 = iVar1;
  }
  DAT_0031f46c = DAT_0031f46c + 1;
  return;
}
}
