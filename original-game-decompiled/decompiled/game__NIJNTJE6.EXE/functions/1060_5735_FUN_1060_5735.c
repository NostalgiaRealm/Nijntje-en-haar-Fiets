
/* ==== FUN_1060_5735 @ 1060:5735 ==== 
 * signature: undefined1 __stdcall16far FUN_1060_5735(undefined4 param_1)
 * body: 1060:5735-1060:57c4
 */

undefined1 __stdcall16far FUN_1060_5735(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined4 uVar6;
  uint local_6;
  undefined1 local_3;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(char *)(iVar4 + 0xf2) == '\x02') {
    local_3 = 0;
    unaff_CS = 0x1060;
    iVar2 = FUN_1060_33b5(param_1);
    uVar3 = iVar2 - 1;
    if (SBORROW2(iVar2,1)) {
      unaff_CS = 0x1070;
      uVar3 = FUN_1070_2888(0x1060);
    }
    if (uVar3 < 0x8000) {
      local_6 = 0;
      while( true ) {
        uVar6 = FUN_1060_3424(param_1,local_6);
        unaff_CS = 0x1060;
        cVar1 = FUN_1060_5735(uVar6);
        if (cVar1 == '\0') {
          return local_3;
        }
        if (local_6 == uVar3) break;
        local_6 = local_6 + 1;
      }
    }
  }
  local_3 = 1;
  if (*(int *)(iVar4 + 0x13e) != 0) {
    (*(code *)*(undefined2 *)(iVar4 + 0x13c))
              (unaff_CS,*(undefined2 *)(iVar4 + 0x140),*(undefined2 *)(iVar4 + 0x142),&local_3);
  }
  return local_3;
}


