
/* ==== TForm_msg_0117 @ 1060:4b8d ==== 
 * signature: undefined __stdcall16far TForm_msg_0117(undefined4 param_1)
 * body: 1060:4b8d-1060:4bb8
 */

void __stdcall16far TForm_msg_0117(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x100) != 0 || *(int *)(iVar1 + 0x102) != 0) {
    FUN_1040_3606(*(undefined4 *)(iVar1 + 0x100));
  }
  return;
}


