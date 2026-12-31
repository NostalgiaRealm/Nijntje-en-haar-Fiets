
/* ==== FUN_1060_33b5 @ 1060:33b5 ==== 
 * signature: int __stdcall16far FUN_1060_33b5(undefined4 param_1)
 * body: 1060:33b5-1060:3423
 */

int __stdcall16far FUN_1060_33b5(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(char *)((int)param_1 + 0xf2) == '\x02') && (*(int *)((int)param_1 + 0x10e) != 0)) {
    iVar1 = FUN_1060_5c98(DAT_1078_1122);
    uVar2 = iVar1 - 1;
    if (SBORROW2(iVar1,1)) {
      uVar2 = FUN_1070_2888(0x1060);
    }
    if (uVar2 < 0x8000) {
      local_6 = 0;
      while( true ) {
        uVar4 = FUN_1060_5c73(DAT_1078_1122,local_6);
        if (*(char *)((int)uVar4 + 0xf2) == '\x01') {
          local_4 = local_4 + 1;
        }
        if (local_6 == uVar2) break;
        local_6 = local_6 + 1;
      }
    }
  }
  return local_4;
}


