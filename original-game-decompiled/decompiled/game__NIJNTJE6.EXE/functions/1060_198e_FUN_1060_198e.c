
/* ==== FUN_1060_198e @ 1060:198e ==== 
 * signature: undefined __stdcall16far FUN_1060_198e(undefined4 param_1)
 * body: 1060:198e-1060:1a4b
 */

/* WARNING: Removing unreachable block (ram,0x10601a2c) */
/* WARNING: Removing unreachable block (ram,0x10601a38) */

void __stdcall16far FUN_1060_198e(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(char *)((int)*(undefined4 *)(iVar3 + 4) + 0xe0) != '\0') {
    iVar1 = FUN_1058_3b05(*(undefined4 *)(iVar3 + 4));
    uVar2 = iVar1 - 1;
    if (SBORROW2(iVar1,1)) {
      uVar2 = FUN_1070_2888(0x1058);
    }
    if (uVar2 < 0x8000) {
      local_4 = 0;
      while( true ) {
        if (*(char *)(iVar3 + 0x10) == '\0') {
          uVar5 = FUN_1058_3a90(*(undefined4 *)(iVar3 + 4),local_4);
          FUN_1060_18bc((int)&stack0xfffe,uVar5);
        }
        else {
          uVar5 = FUN_1058_3a90(*(undefined4 *)(iVar3 + 4),local_4);
          FUN_1060_1925((int)&stack0xfffe,uVar5);
        }
        if (local_4 == uVar2) break;
        local_4 = local_4 + 1;
      }
    }
    FUN_1060_1dff(param_1,*(undefined2 *)(iVar3 + 0x11));
  }
  return;
}


