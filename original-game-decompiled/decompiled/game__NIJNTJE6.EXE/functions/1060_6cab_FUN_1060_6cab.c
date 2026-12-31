
/* ==== FUN_1060_6cab @ 1060:6cab ==== 
 * signature: undefined __stdcall16far FUN_1060_6cab(undefined4 param_1)
 * body: 1060:6cab-1060:6cfa
 */

void __stdcall16far FUN_1060_6cab(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x1a) != 0) {
    uVar4 = *(undefined2 *)(iVar2 + 0x1a);
    iVar1 = GETLASTACTIVEPOPUP();
    if ((iVar1 != 0) && (iVar1 != *(int *)(iVar2 + 0x1a))) {
      iVar2 = ISWINDOWVISIBLE((undefined2 *)&DAT_1078_13b0,iVar1,uVar4);
      if (iVar2 != 0) {
        iVar2 = ISWINDOWENABLED((undefined2 *)&DAT_1078_13b0,iVar1);
        if (iVar2 != 0) {
          BRINGWINDOWTOTOP((undefined2 *)&DAT_1078_13b0,iVar1);
        }
      }
    }
  }
  return;
}


