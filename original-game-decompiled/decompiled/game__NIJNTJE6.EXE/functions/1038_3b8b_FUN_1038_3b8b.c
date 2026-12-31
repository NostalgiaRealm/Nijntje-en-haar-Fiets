
/* ==== FUN_1038_3b8b @ 1038:3b8b ==== 
 * signature: undefined __stdcall16far FUN_1038_3b8b(undefined4 * param_1, int param_2)
 * body: 1038:3b8b-1038:3baf
 */

void __stdcall16far FUN_1038_3b8b(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)(undefined4 *)param_1 + 0xeb) != param_2) {
    *(int *)((int)(undefined4 *)param_1 + 0xeb) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)();
  }
  return;
}


