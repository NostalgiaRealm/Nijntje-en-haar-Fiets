
/* ==== FUN_1040_24fd @ 1040:24fd ==== 
 * signature: int __stdcall16far FUN_1040_24fd(undefined4 param_1)
 * body: 1040:24fd-1040:258d
 */

int __stdcall16far FUN_1040_24fd(undefined4 param_1)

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
  
  local_6 = 0;
  do {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    if (*(int *)((int)param_1 + local_6 * 2 + 4) != -1) {
      local_9 = 0;
      while( true ) {
        if ((0xf < local_9) ||
           ((*(uint *)((int)param_1 + local_6 * 2 + 4) &
            (1 << (local_9 & 0xf) | 1U >> 0x10 - (local_9 & 0xf))) == 0)) {
          iVar1 = (int)(char)local_9;
          iVar2 = (int)((long)local_6 * 0x10);
          iVar5 = unaff_CS;
          if ((long)iVar2 != (long)local_6 * 0x10) {
            iVar5 = 0x1070;
            iVar2 = FUN_1070_2888(unaff_CS);
          }
          iVar3 = iVar2 + iVar1;
          iVar6 = iVar5;
          if (SCARRY2(iVar2,iVar1)) {
            iVar6 = 0x1070;
            iVar3 = FUN_1070_2888(iVar5);
          }
          if (!SCARRY2(iVar3,1)) {
            return iVar3 + 1;
          }
          iVar5 = FUN_1070_2888(iVar6);
          return iVar5;
        }
        if (local_9 == 0xf) break;
        local_9 = local_9 + 1;
      }
    }
    if (local_6 == 0xff) {
      return -1;
    }
    local_6 = local_6 + 1;
  } while( true );
}


