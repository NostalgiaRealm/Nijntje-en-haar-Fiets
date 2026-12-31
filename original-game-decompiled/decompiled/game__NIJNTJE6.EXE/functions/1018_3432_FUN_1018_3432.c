
/* ==== FUN_1018_3432 @ 1018:3432 ==== 
 * signature: undefined __stdcall16far FUN_1018_3432(undefined4 param_1)
 * body: 1018:3432-1018:3495
 */

void __stdcall16far FUN_1018_3432(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1070;
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 4) == 0) {
    *(undefined2 *)(iVar2 + 6) = *(undefined2 *)((int)DAT_1078_111e + 0x1a);
    if (*(int *)(iVar2 + 6) == 0) {
      uVar4 = 0x1060;
      uVar1 = FUN_1060_155b();
      *(undefined2 *)(iVar2 + 6) = uVar1;
      *(undefined1 *)(iVar2 + 8) = 1;
    }
    OPENCLIPBOARD(uVar4,*(undefined2 *)(iVar2 + 6));
    *(undefined1 *)(iVar2 + 9) = 0;
  }
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  return;
}


