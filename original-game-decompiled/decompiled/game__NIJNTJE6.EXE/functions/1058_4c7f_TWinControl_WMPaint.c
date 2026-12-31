
/* ==== TWinControl_WMPaint @ 1058:4c7f ==== 
 * signature: undefined __stdcall16far TWinControl_WMPaint(undefined4 * param_1, undefined4 param_2)
 * body: 1058:4c7f-1058:4cb6
 */

void __stdcall16far TWinControl_WMPaint(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = FUN_1058_3b05(param_1);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)(0x1058,param_1,param_2);
  }
  else {
    FUN_1058_483b(param_1,param_2);
  }
  return;
}


