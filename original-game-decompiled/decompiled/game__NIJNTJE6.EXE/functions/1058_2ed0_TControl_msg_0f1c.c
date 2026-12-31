
/* ==== TControl_msg_0f1c @ 1058:2ed0 ==== 
 * signature: undefined __stdcall16far TControl_msg_0f1c(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1058:2ed0-1058:2ee3
 */

void __stdcall16far TControl_msg_0f1c(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  *(undefined2 *)((int)param_3 + 8) = 0;
  *(undefined2 *)((int)param_3 + 10) = 0;
  return;
}


