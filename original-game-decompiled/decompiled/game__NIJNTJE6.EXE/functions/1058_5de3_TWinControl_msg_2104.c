
/* ==== TWinControl_msg_2104 @ 1058:5de3 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_2104(undefined4 param_1, undefined4 param_2)
 * body: 1058:5de3-1058:5e0b
 */

void __stdcall16far TWinControl_msg_2104(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = FUN_1058_5b36(param_1,param_2);
  if ((char)uVar1 != '\0') {
    *(undefined2 *)((int)param_2 + 8) = 1;
    *(undefined2 *)((int)param_2 + 10) = 0;
  }
  return;
}


