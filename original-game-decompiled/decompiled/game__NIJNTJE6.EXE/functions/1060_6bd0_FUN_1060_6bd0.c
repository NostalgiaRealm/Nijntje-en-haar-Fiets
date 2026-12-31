
/* ==== FUN_1060_6bd0 @ 1060:6bd0 ==== 
 * signature: undefined __stdcall16far FUN_1060_6bd0(undefined4 param_1)
 * body: 1060:6bd0-1060:6c2b
 */

void __stdcall16far FUN_1060_6bd0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = ISICONIC();
  if (iVar1 == 0) {
    FUN_1060_6551(param_1);
    uVar5 = *(undefined2 *)(iVar2 + 0x1a);
    SETACTIVEWINDOW(0x1060,uVar5);
    uVar4 = CONCAT22(uVar5,*(undefined2 *)(iVar2 + 0x1a));
    SHOWWINDOW((undefined2 *)&DAT_1078_13b0,6);
    if (*(int *)(iVar2 + 0xa7) != 0) {
      (*(code *)*(undefined2 *)(iVar2 + 0xa5))
                ((undefined2 *)&DAT_1078_13b0,*(undefined2 *)(iVar2 + 0xa9),
                 *(undefined2 *)(iVar2 + 0xab),param_1,uVar4);
    }
  }
  return;
}


