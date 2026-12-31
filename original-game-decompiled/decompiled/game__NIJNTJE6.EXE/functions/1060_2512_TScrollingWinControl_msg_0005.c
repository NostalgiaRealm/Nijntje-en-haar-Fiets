
/* ==== TScrollingWinControl_msg_0005 @ 1060:2512 ==== 
 * signature: undefined __cdecl16far TScrollingWinControl_msg_0005(undefined4 * param_1)
 * body: 1060:2512-1060:2544
 */

void __cdecl16far TScrollingWinControl_msg_0005(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  undefined1 *puStack_8;
  undefined2 uStack_6;
  
  puStack_8 = &stack0xfffe;
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined1 *)((int)(undefined4 *)param_1 + 0xe1) = 1;
  uStack_6 = 0x250c;
  uStack_a = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_a;
  TWinControl_msg_0005(param_1);
  DAT_1078_0c28 = (undefined2 *)uStack_a;
  *(undefined1 *)((int)(undefined4 *)param_1 + 0xe1) = 0;
  return;
}


