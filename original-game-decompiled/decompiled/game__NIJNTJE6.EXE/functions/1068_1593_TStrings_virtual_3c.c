
/* ==== TStrings_virtual_3c @ 1068:1593 ==== 
 * signature: byte * __stdcall16far TStrings_virtual_3c(undefined4 * param_1)
 * body: 1068:1593-1068:1677
 */

byte * __stdcall16far TStrings_virtual_3c(undefined4 *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  int unaff_CS;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte local_116 [2];
  byte local_114 [254];
  uint local_16;
  undefined4 local_14;
  uint local_10;
  int local_e;
  int local_c;
  uint local_a;
  uint local_8;
  byte *local_6;
  undefined2 local_4;
  
  local_8 = 1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  uVar5 = (*(code *)*puVar1)();
  for (local_e = 0; local_c = (int)uVar5, local_e < local_c; local_e = local_e + 1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0xc);
    (*(code *)*puVar1)(unaff_CS,param_1,local_e,local_114);
    uVar5 = CONCAT22(extraout_DX,local_114[0] + 2);
    iVar4 = unaff_CS;
    if (SCARRY2((uint)local_114[0],2)) {
      iVar4 = 0x1070;
      uVar5 = FUN_1070_2888(unaff_CS);
    }
    local_a = (uint)uVar5;
    uVar2 = -local_8 - 0x10;
    unaff_CS = iVar4;
    if (0xfff0 < local_8) {
      unaff_CS = 0x1070;
      uVar6 = FUN_1070_2888(iVar4);
      uVar5 = CONCAT22((int)((ulong)uVar6 >> 0x10),local_a);
      uVar2 = (uint)uVar6;
    }
    local_a = (uint)uVar5;
    uVar5 = CONCAT22((int)((ulong)uVar5 >> 0x10),local_c);
    if (uVar2 < local_a) break;
    local_8 = local_8 + local_a;
  }
  uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
  local_c = (int)uVar5;
  local_6 = (byte *)FUN_1070_0bba(local_8);
  local_14 = (byte *)CONCAT22(uVar3,local_6);
  local_16 = local_e - 1;
  local_4 = uVar3;
  if (SBORROW2(local_e,1)) {
    local_16 = FUN_1070_2888(0x1070);
  }
  if (local_16 < 0x8000) {
    local_10 = 0;
    while( true ) {
      pbVar7 = (byte *)CONCAT22(unaff_SS,local_116);
      puVar1 = (undefined2 *)((int)*param_1 + 0xc);
      pbVar8 = local_14;
      (*(code *)*puVar1)(0x1070,param_1,local_10);
      local_14 = FUN_1068_129c(pbVar7,pbVar8);
      if (local_10 == local_16) break;
      local_10 = local_10 + 1;
    }
  }
  *local_14 = 0;
  return (byte *)CONCAT22(local_4,local_6);
}


