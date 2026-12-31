
/* ==== TStrings_virtual_50 @ 1068:19e8 ==== 
 * signature: undefined __stdcall16near TStrings_virtual_50(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1068:19e8-1068:1ad1
 */

void TStrings_virtual_50(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  bool bVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined2 uStack_116;
  undefined1 *puStack_114;
  byte local_10e [256];
  uint local_e;
  byte *local_c;
  byte *local_8;
  uint local_4;
  
  puStack_114 = (undefined1 *)0x19f4;
  local_8 = (byte *)FUN_1070_25cc();
  uStack_116 = DAT_1078_0c28;
  puVar1 = (undefined2 *)((int)*param_2 + 0x10);
  DAT_1078_0c28 = (undefined4 *)&uStack_116;
  puStack_114 = &stack0xfffe;
  local_c = local_8;
  iVar2 = (*(code *)*puVar1)();
  local_e = iVar2 - 1;
  pbVar6 = local_c;
  if (SBORROW2(iVar2,1)) {
    local_e = FUN_1070_2888(0x1070);
    pbVar6 = local_c;
  }
  iVar2 = 0x1070;
  if (local_e < 0x8000) {
    local_4 = 0;
    while( true ) {
      local_c._0_2_ = (byte *)pbVar6;
      bVar5 = (byte *)local_c < (byte *)local_8;
      uVar3 = (int)(byte *)local_c - (int)(byte *)local_8;
      local_c = pbVar6;
      if (bVar5) {
        uVar3 = FUN_1070_2888(iVar2);
        iVar2 = 0x1070;
      }
      pbVar6 = local_c;
      if (0xeff < uVar3) {
        iVar4 = (int)(byte *)local_c - (int)(byte *)local_8;
        if ((byte *)local_c < (byte *)local_8) {
          iVar4 = FUN_1070_2888(iVar2);
        }
        iVar2 = 0x1068;
        FUN_1068_23cf(param_3,iVar4,0);
        pbVar6 = local_8;
      }
      pbVar7 = (byte *)CONCAT22(unaff_SS,local_10e);
      puVar1 = (undefined2 *)((int)*param_2 + 0xc);
      local_c = pbVar6;
      (*(code *)*puVar1)(iVar2,param_2);
      pbVar6 = FUN_1068_129c(pbVar7,pbVar6);
      if (local_4 == local_e) break;
      local_4 = local_4 + 1;
    }
  }
  local_c._0_2_ = (byte *)pbVar6;
  bVar5 = (byte *)local_c < (byte *)local_8;
  iVar4 = (int)(byte *)local_c - (int)(byte *)local_8;
  local_c = pbVar6;
  if (bVar5) {
    iVar4 = FUN_1070_2888(iVar2);
  }
  FUN_1068_23cf(param_3,iVar4,0);
  puStack_114 = (undefined1 *)0x1068;
  uStack_116 = 0x1ae1;
  DAT_1078_0c28 = (undefined4 *)param_2;
  FUN_1070_25e6();
  return;
}


