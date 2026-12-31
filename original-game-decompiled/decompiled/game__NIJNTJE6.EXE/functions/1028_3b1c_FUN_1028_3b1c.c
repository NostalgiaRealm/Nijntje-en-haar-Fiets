
/* ==== FUN_1028_3b1c @ 1028:3b1c ==== 
 * signature: undefined __stdcall16far FUN_1028_3b1c(undefined4 param_1, undefined4 * param_2)
 * body: 1028:3b1c-1028:3bab
 */

void __stdcall16far FUN_1028_3b1c(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 6) != -1) {
    if (*(int *)(iVar2 + 6) == -2) {
      puVar1 = (undefined2 *)(*(int *)(iVar2 + 4) + (int)*param_2);
      (*(code *)*puVar1)();
    }
    else {
      (*(code *)*(undefined2 *)(iVar2 + 4))();
    }
  }
  return;
}


