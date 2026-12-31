
/* ==== TWinControl_virtual_18 @ 1058:3181 ==== 
 * signature: undefined __stdcall16near TWinControl_virtual_18(undefined2 param_1, undefined4 * param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1058:3181-1058:31b7
 */

void TWinControl_virtual_18
               (undefined2 param_1,undefined4 *param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  FUN_1058_37c6(param_2);
  uVar1 = DAT_1078_0c28;
  DAT_1078_0c28 = &stack0xfff6;
  TControl_virtual_18(param_2,(undefined4 *)CONCAT22(param_4,param_3));
  DAT_1078_0c28 = (undefined1 *)uVar1;
  FUN_1058_37d5(param_2);
  return;
}


