
/* ==== TWinControl_dyn_ffff @ 1058:5fa3 ==== 
 * signature: undefined __cdecl16far TWinControl_dyn_ffff(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1058:5fa3-1058:5fe9
 */

void __cdecl16far TWinControl_dyn_ffff(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  FUN_1058_37c6(param_1);
  uVar1 = DAT_1078_0c28;
  DAT_1078_0c28 = &stack0xfff6;
  FUN_1058_5f46(param_1,param_2,param_3);
  TControl_dyn_ffff(param_1,param_2,param_3);
  DAT_1078_0c28 = (undefined1 *)uVar1;
  FUN_1058_37d5(param_1);
  return;
}


