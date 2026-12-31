
/* ==== TControl_msg_0f0a @ 1058:2e66 ==== 
 * signature: undefined __stdcall16far TControl_msg_0f0a(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1058:2e66-1058:2e7b
 */

void __stdcall16far TControl_msg_0f0a(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  *(undefined2 *)((int)param_3 + 8) = 1;
  *(undefined2 *)((int)param_3 + 10) = 0;
  return;
}


