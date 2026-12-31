
/* ==== FUN_1060_3424 @ 1060:3424 ==== 
 * signature: undefined4 __stdcall16far FUN_1060_3424(undefined4 param_1, int param_2)
 * body: 1060:3424-1060:34a5
 */

undefined4 __stdcall16far FUN_1060_3424(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint local_8;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(char *)((int)param_1 + 0xf2) == '\x02') && (*(int *)((int)param_1 + 0x10e) != 0)) {
    iVar1 = FUN_1060_5c98(DAT_1078_1122);
    uVar2 = iVar1 - 1;
    if (SBORROW2(iVar1,1)) {
      uVar2 = FUN_1070_2888(0x1060);
    }
    if (uVar2 < 0x8000) {
      local_8 = 0;
      while( true ) {
        uVar4 = FUN_1060_5c73(DAT_1078_1122,local_8);
        if ((*(char *)((int)uVar4 + 0xf2) == '\x01') && (param_2 = param_2 + -1, param_2 < 0)) {
          return uVar4;
        }
        if (local_8 == uVar2) break;
        local_8 = local_8 + 1;
      }
    }
  }
  return 0;
}


