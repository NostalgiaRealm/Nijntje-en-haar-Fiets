
/* ==== FUN_1050_41d7 @ 1050:41d7 ==== 
 * signature: undefined __stdcall16far FUN_1050_41d7(undefined4 param_1)
 * body: 1050:41d7-1050:41ff
 */

void __stdcall16far FUN_1050_41d7(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined1 *)(iVar1 + 0xc) = 1;
  if (*(int *)(iVar1 + 6) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 4))();
  }
  return;
}


