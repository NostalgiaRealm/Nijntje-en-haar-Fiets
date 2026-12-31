
/* ==== TWinControl_virtual_50 @ 1058:636e ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_50(undefined4 param_1)
 * body: 1058:636e-1058:638f
 */

void __stdcall16far TWinControl_virtual_50(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_1058_6737(param_1);
  if ((char)uVar1 != '\0') {
    UPDATEWINDOW(0x1058,*(undefined2 *)((int)param_1 + 0xa2));
  }
  return;
}


