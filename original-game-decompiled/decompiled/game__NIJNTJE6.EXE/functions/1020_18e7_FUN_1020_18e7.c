
/* ==== FUN_1020_18e7 @ 1020:18e7 ==== 
 * signature: undefined __stdcall16far FUN_1020_18e7(undefined4 * param_1)
 * body: 1020:18e7-1020:190a
 */

void __stdcall16far FUN_1020_18e7(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)(undefined4 *)param_1 + 0x1a) != 0 || *(int *)((undefined4 *)param_1 + 7) != 0)
  {
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)(0x1070,param_1);
  }
  return;
}


