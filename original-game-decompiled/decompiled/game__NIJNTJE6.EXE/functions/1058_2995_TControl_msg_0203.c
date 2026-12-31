
/* ==== TControl_msg_0203 @ 1058:2995 ==== 
 * signature: undefined __stdcall16far TControl_msg_0203(undefined4 * param_1, undefined4 param_2)
 * body: 1058:2995-1058:29f7
 */

void __stdcall16far TControl_msg_0203(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  FUN_1058_1aa7((undefined4 *)param_1,param_1._2_2_,(undefined4 *)param_1,param_1._2_2_);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1058,param_1,param_2);
  if ((*(byte *)((int)(undefined4 *)param_1 + 0x26) & 2) != 0) {
    FUN_1058_2060(param_1,'\x01');
  }
  if ((*(byte *)((int)(undefined4 *)param_1 + 0x26) & 8) != 0) {
    FUN_1070_3aaf();
  }
  FUN_1058_2875();
  return;
}


