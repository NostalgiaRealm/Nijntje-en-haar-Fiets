
/* ==== FUN_1038_318f @ 1038:318f ==== 
 * signature: undefined __stdcall16far FUN_1038_318f(undefined4 * param_1, int param_2)
 * body: 1038:318f-1038:31b9
 */

void __stdcall16far FUN_1038_318f(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 != *(int *)((int)(undefined4 *)param_1 + 0x9a)) && (-2 < param_2)) {
    *(int *)((int)(undefined4 *)param_1 + 0x9a) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)();
  }
  return;
}


