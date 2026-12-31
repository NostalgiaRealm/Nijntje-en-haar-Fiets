
/* ==== TForm_msg_0121 @ 1060:4c82 ==== 
 * signature: undefined __stdcall16far TForm_msg_0121(undefined4 param_1, undefined4 param_2)
 * body: 1060:4c82-1060:4cf0
 */

void __stdcall16far TForm_msg_0121(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (*(int *)((int)param_2 + 2) == 2) {
    iVar3 = GETKEYSTATE();
    if (iVar3 < 0) {
      uVar4 = (undefined2)((ulong)param_1 >> 0x10);
      iVar3 = (int)param_1;
      if (*(int *)(iVar3 + 0x10a) != 0 || *(int *)(iVar3 + 0x10c) != 0) {
        uVar1 = *(undefined2 *)(iVar3 + 0x10a);
        uVar2 = *(undefined2 *)(iVar3 + 0x10c);
        GETACTIVEWINDOW((undefined2 *)&DAT_1078_13b0);
        SENDMESSAGE((undefined2 *)&DAT_1078_13b0,0,0,0,0x1f);
        FUN_1060_7468(DAT_1078_111e,uVar1,uVar2);
        *(undefined2 *)(iVar3 + 0x10a) = 0;
        *(undefined2 *)(iVar3 + 0x10c) = 0;
      }
    }
  }
  return;
}


