
/* ==== FUN_1068_2944 @ 1068:2944 ==== 
 * signature: undefined __stdcall16far FUN_1068_2944(undefined4 param_1, int param_2, int param_3)
 * body: 1068:2944-1068:2975
 */

void __stdcall16far FUN_1068_2944(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_2918(param_1);
  FUN_1068_2976(param_1,param_2,param_3);
  *(int *)((int)param_1 + 8) = param_2;
  *(int *)((int)param_1 + 10) = param_3;
  return;
}


