
/* ==== TWinControl_msg_0f10 @ 1058:59d4 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f10(undefined4 param_1)
 * body: 1058:59d4-1058:5a21
 */

void __stdcall16far TWinControl_msg_0f10(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (((*(byte *)(iVar2 + 0x26) & 0x10) != 0) &&
     (*(int *)(iVar2 + 0x1a) != 0 || *(int *)(iVar2 + 0x1c) != 0)) {
    uVar1 = FUN_1058_6737(param_1);
    if ((char)uVar1 != '\0') {
      iVar2 = ISWINDOWVISIBLE(0x1058,*(undefined2 *)(iVar2 + 0xa2));
      if (iVar2 != 0) {
        FUN_1058_63af(param_1);
      }
    }
  }
  FUN_1058_3baf(param_1,0xf11);
  return;
}


