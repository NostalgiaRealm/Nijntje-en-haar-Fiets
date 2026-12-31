
/* ==== TForm_msg_0037 @ 1060:4990 ==== 
 * signature: undefined __stdcall16far TForm_msg_0037(undefined4 param_1, undefined4 param_2)
 * body: 1060:4990-1060:49ad
 */

void __stdcall16far TForm_msg_0037(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1060_47c4(param_1);
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined2 *)((int)param_2 + 10) = 0;
  return;
}


