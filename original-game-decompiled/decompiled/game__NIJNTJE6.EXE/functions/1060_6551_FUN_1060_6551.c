
/* ==== FUN_1060_6551 @ 1060:6551 ==== 
 * signature: undefined __stdcall16far FUN_1060_6551(undefined4 param_1)
 * body: 1060:6551-1060:6613
 */

void __stdcall16far FUN_1060_6551(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_6;
  int local_4;
  
  if (*(int *)((int)DAT_1078_111e + 0x1a) != 0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    if ((*(int *)(iVar3 + 0x53) == 0) &&
       (ENUMWINDOWS(), *(int *)((int)*(undefined4 *)(iVar3 + 0x4f) + 8) != 0)) {
      local_6 = GETWINDOW((undefined2 *)&DAT_1078_13b0,3);
      uVar2 = GETWINDOWLONG();
      if ((uVar2 & 8) != 0) {
        local_6 = 0xfffe;
      }
      iVar1 = *(int *)((int)*(undefined4 *)(iVar3 + 0x4f) + 8);
      local_4 = iVar1 + -1;
      if (SBORROW2(iVar1,1)) {
        local_4 = FUN_1070_2888(0x13b0);
      }
      if (-1 < local_4) {
        while( true ) {
          FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar3 + 0x4f),local_4);
          SETWINDOWPOS(0x1068,0x13,0,0,0,0,local_6);
          if (local_4 == 0) break;
          local_4 = local_4 + -1;
        }
      }
    }
    *(int *)(iVar3 + 0x53) = *(int *)(iVar3 + 0x53) + 1;
  }
  return;
}


