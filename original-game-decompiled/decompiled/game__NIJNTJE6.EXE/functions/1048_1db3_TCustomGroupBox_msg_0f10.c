
/* ==== TCustomGroupBox_msg_0f10 @ 1048:1db3 ==== 
 * signature: undefined __stdcall16far TCustomGroupBox_msg_0f10(undefined4 * param_1)
 * body: 1048:1db3-1048:1ddf
 */

void __stdcall16far TCustomGroupBox_msg_0f10(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  TWinControl_msg_0f10(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  FUN_1058_37fa(param_1);
  return;
}


