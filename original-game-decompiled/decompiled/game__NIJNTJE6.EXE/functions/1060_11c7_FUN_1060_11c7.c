
/* ==== FUN_1060_11c7 @ 1060:11c7 ==== 
 * signature: undefined __cdecl16far FUN_1060_11c7(void)
 * body: 1060:11c7-1060:121d
 */

void __cdecl16far FUN_1060_11c7(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined2 uStack_16;
  undefined2 *puStack_14;
  undefined2 uStack_12;
  undefined2 *puStack_10;
  undefined2 uStack_e;
  undefined2 local_6;
  undefined1 local_4;
  
  uStack_e = 0x11d0;
  local_6 = GETACTIVEWINDOW();
  local_4 = 0;
  uStack_e = 0x1060;
  puStack_10 = (undefined2 *)0x1187;
  uStack_12 = DAT_1078_0c5c;
  puStack_14 = (undefined2 *)&DAT_1078_13b0;
  uStack_16 = 0x11e8;
  uVar2 = MAKEPROCINSTANCE();
  puStack_10 = (undefined2 *)&DAT_1078_13b0;
  uStack_12 = 0x11c1;
  uStack_16 = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_16;
  puStack_14 = (undefined2 *)&stack0xfffe;
  uVar1 = GETCURRENTTASK((undefined2 *)&DAT_1078_13b0);
  ENUMTASKWINDOWS((undefined2 *)&DAT_1078_13b0,&local_6,unaff_SS,uVar2);
  DAT_1078_0c28 = (undefined2 *)uVar1;
  puStack_14 = (undefined2 *)&DAT_1078_13b0;
  uStack_16 = 0x122a;
  FREEPROCINSTANCE((undefined2 *)&DAT_1078_13b0,(int)uVar2);
  return;
}


