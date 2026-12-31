
/* ==== FUN_1038_1853 @ 1038:1853 ==== 
 * signature: int __stdcall16far FUN_1038_1853(undefined4 param_1)
 * body: 1038:1853-1038:1930
 */

int __stdcall16far FUN_1038_1853(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_CS;
  int iVar5;
  int iVar6;
  byte local_9;
  int local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar1 = *(int *)(iVar3 + 4) + 0x10;
  iVar5 = unaff_CS;
  if (SCARRY2(*(int *)(iVar3 + 4),0x10)) {
    iVar5 = 0x1070;
    iVar1 = FUN_1070_2888(unaff_CS);
  }
  iVar2 = iVar1 + -1;
  iVar6 = iVar5;
  if (SBORROW2(iVar1,1)) {
    iVar6 = 0x1070;
    iVar2 = FUN_1070_2888(iVar5);
  }
  iVar1 = iVar2 / 0x10 + -1;
  iVar5 = iVar6;
  if (SBORROW2(iVar2 / 0x10,1)) {
    iVar5 = 0x1070;
    iVar1 = FUN_1070_2888(iVar6);
  }
  if (-1 < iVar1) {
    local_6 = 0;
    while( true ) {
      if (*(int *)((int)*(undefined4 *)(iVar3 + 6) + local_6 * 2) != -1) {
        local_9 = 0;
        while( true ) {
          if ((0xf < local_9) ||
             ((*(uint *)((int)*(undefined4 *)(iVar3 + 6) + local_6 * 2) &
              (1 << (local_9 & 0xf) | 1U >> 0x10 - (local_9 & 0xf))) == 0)) {
            iVar6 = (int)(char)local_9;
            iVar2 = (int)((long)local_6 * 0x10);
            iVar1 = iVar5;
            if ((long)iVar2 != (long)local_6 * 0x10) {
              iVar1 = 0x1070;
              iVar2 = FUN_1070_2888(iVar5);
            }
            iVar5 = iVar2 + iVar6;
            if (SCARRY2(iVar2,iVar6)) {
              iVar5 = FUN_1070_2888(iVar1);
            }
            if (iVar5 < *(int *)(iVar3 + 4)) {
              return iVar5;
            }
            return -1;
          }
          if (local_9 == 0xf) break;
          local_9 = local_9 + 1;
        }
      }
      if (local_6 == iVar1) break;
      local_6 = local_6 + 1;
    }
  }
  return -1;
}


