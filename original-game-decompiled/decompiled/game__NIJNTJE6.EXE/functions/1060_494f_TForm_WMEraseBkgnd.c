
/* ==== TForm_WMEraseBkgnd @ 1060:494f ==== 
 * signature: undefined __stdcall16far TForm_WMEraseBkgnd(undefined4 * param_1, int * param_2)
 * body: 1060:494f-1060:498f
 */

void __stdcall16far TForm_WMEraseBkgnd(undefined4 *param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1058_64ed(param_1);
  iVar2 = ISICONIC(0x1058,uVar1);
  if (iVar2 == 0) {
    TWinControl_WMEraseBkgnd(param_1,param_2);
  }
  else {
    *param_2 = 0x27;
    FUN_1070_3a7d((undefined2 *)&DAT_1078_13b0,param_1,param_2);
  }
  return;
}


