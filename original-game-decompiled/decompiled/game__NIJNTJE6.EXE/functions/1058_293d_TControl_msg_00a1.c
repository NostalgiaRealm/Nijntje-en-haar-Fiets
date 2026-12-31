
/* ==== TControl_msg_00a1 @ 1058:293d ==== 
 * signature: undefined __stdcall16far TControl_msg_00a1(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1058:293d-1058:2965
 */

void __stdcall16far TControl_msg_00a1(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  
  FUN_1058_1aa7((undefined4 *)param_1,param_1._2_2_,(undefined4 *)param_1,param_1._2_2_);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1058,param_1,param_2,param_3);
  return;
}


