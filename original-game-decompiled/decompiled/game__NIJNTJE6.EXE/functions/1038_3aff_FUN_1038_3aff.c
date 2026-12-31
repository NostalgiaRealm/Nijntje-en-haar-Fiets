
/* ==== FUN_1038_3aff @ 1038:3aff ==== 
 * signature: undefined __stdcall16far FUN_1038_3aff(undefined4 * param_1, char param_2)
 * body: 1038:3aff-1038:3b23
 */

void __stdcall16far FUN_1038_3aff(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0xea) != param_2) {
    *(char *)((int)(undefined4 *)param_1 + 0xea) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)();
  }
  return;
}


