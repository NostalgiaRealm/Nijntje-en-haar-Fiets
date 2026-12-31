
/* ==== TBitBtn_msg_0f0e @ 1038:37ef ==== 
 * signature: undefined __stdcall16far TBitBtn_msg_0f0e(undefined4 * param_1)
 * body: 1038:37ef-1038:3811
 */

void __stdcall16far TBitBtn_msg_0f0e(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  TWinControl_msg_0f0e(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  return;
}


