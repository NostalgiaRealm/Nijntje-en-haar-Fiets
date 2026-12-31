
/* ==== TRadioButton_msg_2111 @ 1048:2c9d ==== 
 * signature: undefined __stdcall16far TRadioButton_msg_2111(undefined4 * param_1, undefined4 param_2)
 * body: 1048:2c9d-1048:2ccf
 */

void __stdcall16far TRadioButton_msg_2111(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_2 + 6);
  if (iVar1 == 0) {
    FUN_1048_2aba(param_1,'\x01');
  }
  else if (iVar1 == 5) {
    FUN_1070_3aaf();
  }
  return;
}


