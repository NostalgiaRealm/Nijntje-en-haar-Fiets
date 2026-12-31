
/* ==== FUN_1068_3b36 @ 1068:3b36 ==== 
 * signature: undefined __cdecl16far FUN_1068_3b36(undefined4 param_1, undefined4 * param_2, int param_3)
 * body: 1068:3b36-1068:3ccd
 */

void __cdecl16far FUN_1068_3b36(undefined4 param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  ulong uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined2 uVar11;
  undefined2 uStack_110;
  byte local_108 [254];
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uStack_110 = 0x3b44;
  FUN_1068_3dcf(param_1);
  uStack_110 = DAT_1078_0c28;
  local_6 = (undefined4 *)0x0;
  if (param_2 == (undefined4 *)0x0 && param_3 == 0) {
    pbVar10 = local_108;
    DAT_1078_0c28 = (undefined4 *)&uStack_110;
    uVar11 = unaff_SS;
    FUN_1068_3e0d(param_1,(byte *)CONCAT22(unaff_SS,pbVar10));
    uVar7 = FUN_1068_07cd((byte *)CONCAT22(uVar11,pbVar10));
    puVar3 = (undefined2 *)((int)uVar7 + 0x2c);
    local_6 = (undefined4 *)(*(code *)*puVar3)(0x1068,(int)uVar7);
    FUN_1068_3e0d(param_1,(byte *)CONCAT22(unaff_SS,local_108));
    puVar3 = (undefined2 *)((int)*local_6 + 0x1c);
    (*(code *)*puVar3)();
  }
  else {
    local_6 = (undefined4 *)CONCAT22(param_3,param_2);
    DAT_1078_0c28 = (undefined4 *)&uStack_110;
    FUN_1068_3e0d(param_1,(byte *)CONCAT22(unaff_SS,local_108));
    FUN_1068_3e0d(param_1,(byte *)CONCAT22(unaff_SS,local_108));
  }
  *(undefined2 *)(iVar4 + 0x12) = (undefined4 *)local_6;
  *(undefined2 *)(iVar4 + 0x14) = local_6._2_2_;
  uVar8 = FUN_1070_3995(0x272,0x1068,'\x01');
  *(undefined2 *)(iVar4 + 0x22) = (int)uVar8;
  *(undefined2 *)(iVar4 + 0x24) = (int)((ulong)uVar8 >> 0x10);
  DAT_1078_0c28 = (undefined4 *)&stack0xfee8;
  FUN_1068_0c26((undefined4 *)*(undefined4 *)(iVar4 + 0x22),*(undefined2 *)(iVar4 + 0x12),
                *(undefined2 *)(iVar4 + 0x14));
  uVar11 = *(undefined2 *)(iVar4 + 0x14);
  *(undefined2 *)(iVar4 + 0x16) = *(undefined2 *)(iVar4 + 0x12);
  *(undefined2 *)(iVar4 + 0x18) = uVar11;
  pbVar1 = (byte *)((int)*(undefined4 *)(iVar4 + 0x12) + 0x18);
  *pbVar1 = *pbVar1 | 1;
  pbVar1 = (byte *)((int)*(undefined4 *)(iVar4 + 0x12) + 0x18);
  *pbVar1 = *pbVar1 | 2;
  puVar9 = (undefined4 *)*(undefined4 *)(iVar4 + 0x12);
  puVar5 = (undefined4 *)puVar9;
  puVar3 = (undefined2 *)((int)*puVar9 + 0x18);
  (*(code *)*puVar3)(0x1068,puVar5,(int)((ulong)puVar9 >> 0x10),param_1);
  pbVar1 = (byte *)((int)*(undefined4 *)(iVar4 + 0x12) + 0x18);
  *pbVar1 = *pbVar1 & 0xfd;
  iVar2 = *(int *)((int)*(undefined4 *)(iVar4 + 0x22) + 8);
  local_a = iVar2 - 1;
  if (SBORROW2(iVar2,1)) {
    local_a = FUN_1070_2888(0x1068);
  }
  if (local_a < 0x8000) {
    local_8 = 0;
    while( true ) {
      puVar9 = (undefined4 *)FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar4 + 0x22),local_8);
      puVar3 = (undefined2 *)((int)*puVar9 + 0x10);
      (*(code *)*puVar3)(0x1068,(undefined4 *)puVar9,(int)((ulong)puVar9 >> 0x10));
      if (local_8 == local_a) break;
      local_8 = local_8 + 1;
    }
  }
  DAT_1078_0c28 = puVar5;
  FUN_1070_39c4((undefined4 *)*(undefined4 *)(iVar4 + 0x22));
  *(undefined2 *)(iVar4 + 0x22) = 0;
  *(undefined2 *)(iVar4 + 0x24) = 0;
  return;
}


