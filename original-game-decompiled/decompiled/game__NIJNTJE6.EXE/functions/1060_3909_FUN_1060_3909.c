
/* ==== FUN_1060_3909 @ 1060:3909 ==== 
 * signature: undefined __stdcall16far FUN_1060_3909(undefined4 param_1, int param_2)
 * body: 1060:3909-1060:3935
 */

void __stdcall16far FUN_1060_3909(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_1060_38e2(param_1);
  if ((iVar1 != param_2) && ((param_2 == 0 || (0x23 < param_2)))) {
    *(int *)((int)param_1 + 0x114) = param_2;
  }
  return;
}


