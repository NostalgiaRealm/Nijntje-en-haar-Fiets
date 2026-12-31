
/* ==== TControl_msg_0f08 @ 1058:2e37 ==== 
 * signature: undefined __stdcall16far TControl_msg_0f08(undefined4 param_1)
 * body: 1058:2e37-1058:2e65
 */

void __stdcall16far TControl_msg_0f08(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x2b) != '\0') {
    FUN_1058_1e98(param_1);
    *(undefined1 *)((int)param_1 + 0x2b) = 1;
  }
  return;
}


