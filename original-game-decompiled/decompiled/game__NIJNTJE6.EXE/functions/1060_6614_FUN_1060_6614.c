
/* ==== FUN_1060_6614 @ 1060:6614 ==== 
 * signature: undefined __stdcall16far FUN_1060_6614(undefined4 param_1)
 * body: 1060:6614-1060:6689
 */

void __stdcall16far FUN_1060_6614(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_CS;
  undefined2 local_4;
  
  if (*(int *)((int)DAT_1078_111e + 0x1a) != 0) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    *(int *)(iVar2 + 0x53) = *(int *)(iVar2 + 0x53) + -1;
    if (*(int *)(iVar2 + 0x53) == 0) {
      iVar1 = *(int *)((int)*(undefined4 *)(iVar2 + 0x4f) + 8);
      local_4 = iVar1 + -1;
      if (SBORROW2(iVar1,1)) {
        local_4 = FUN_1070_2888(unaff_CS);
      }
      if (-1 < local_4) {
        while( true ) {
          FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar2 + 0x4f),local_4);
          SETWINDOWPOS(0x1068,0x13,0,0,0,0,0xffff);
          if (local_4 == 0) break;
          local_4 = local_4 + -1;
        }
      }
      FUN_1068_0c70((undefined4 *)*(undefined4 *)(iVar2 + 0x4f));
    }
  }
  return;
}


