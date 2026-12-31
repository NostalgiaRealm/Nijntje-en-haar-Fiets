
/* ==== FUN_1038_1dc0 @ 1038:1dc0 ==== 
 * signature: undefined __stdcall16far FUN_1038_1dc0(undefined4 param_1, int param_2, int param_3)
 * body: 1038:1dc0-1038:1e15
 */

void __stdcall16far FUN_1038_1dc0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  ulong uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((param_3 == *(int *)(iVar1 + 6)) && (param_2 == *(int *)(iVar1 + 4))) {
    uVar3 = FUN_1050_5e83((undefined4 *)*(undefined4 *)(iVar1 + 4));
    *(undefined2 *)(iVar1 + 0x14) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x16) = (int)(uVar3 >> 0x10);
    FUN_1038_1d46(param_1);
    if (*(int *)(iVar1 + 0x1b) != 0) {
      (*(code *)*(undefined2 *)(iVar1 + 0x19))
                (0x1038,*(undefined2 *)(iVar1 + 0x1d),*(undefined2 *)(iVar1 + 0x1f),param_1);
    }
  }
  return;
}


