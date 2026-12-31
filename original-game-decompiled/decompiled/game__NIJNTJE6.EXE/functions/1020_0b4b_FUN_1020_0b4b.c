
/* ==== FUN_1020_0b4b @ 1020:0b4b ==== 
 * signature: undefined __stdcall16far FUN_1020_0b4b(undefined4 param_1, byte * param_2)
 * body: 1020:0b4b-1020:0cc4
 */

void __stdcall16far FUN_1020_0b4b(undefined4 param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined2 unaff_SS;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined1 local_1fa [256];
  uint local_fa [64];
  undefined1 local_7a [2];
  int local_78;
  byte local_76 [32];
  int local_56;
  int local_54;
  byte local_52;
  byte abStack_51 [75];
  undefined2 uStack_6;
  
  uStack_6 = 0xb56;
  FUN_1070_288e();
  pbVar8 = (byte *)param_2;
  local_52 = *param_2;
  if (0x4e < local_52) {
    local_52 = 0x4f;
  }
  pbVar2 = abStack_51;
  for (uVar7 = (uint)local_52; pbVar8 = pbVar8 + 1, uVar7 != 0; uVar7 = uVar7 - 1) {
    pbVar1 = pbVar2;
    pbVar2 = pbVar2 + 1;
    *pbVar1 = *pbVar8;
  }
  cVar5 = FUN_1070_08e6((byte *)CONCAT22(unaff_SS,&local_52));
  if (cVar5 != '\0') {
    FUN_1070_29bf((byte *)CONCAT22(unaff_SS,&local_52),(uint *)CONCAT22(unaff_SS,local_fa));
    FUN_1070_2a03(0x24,(uint *)CONCAT22(unaff_SS,local_fa));
    FUN_1070_2852();
    local_54 = 0;
    local_56 = 1;
    uVar10 = (undefined2)((ulong)param_1 >> 0x10);
    iVar9 = (int)param_1;
    *(undefined2 *)(iVar9 + 0xbd2) = 0;
    puVar15 = (undefined4 *)*(undefined4 *)(iVar9 + 0x8e);
    puVar3 = (undefined2 *)((int)*puVar15 + 0x30);
    (*(code *)*puVar3)();
    puVar4 = (undefined4 *)*(undefined4 *)(iVar9 + 0x8e);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x24);
    (*(code *)*puVar3)(0x1070,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),0xb48,0x1070,puVar15
                      );
    while( true ) {
      FUN_1070_38bf((uint *)CONCAT22(unaff_SS,local_fa));
      cVar5 = FUN_1070_2852();
      if (cVar5 != '\0') break;
      local_54 = local_54 + 1;
      FUN_1070_2aee((uint *)0x0,1,local_7a,unaff_SS,(uint *)CONCAT22(unaff_SS,local_fa));
      FUN_1070_2852();
      puVar12 = (undefined4 *)&DAT_1078_1020;
      FUN_1020_0cfc(param_1,(undefined1 *)CONCAT22(unaff_SS,local_7a),local_54);
      while (local_56 < local_78) {
        local_56 = local_56 + 1;
        puVar15 = (undefined4 *)*(undefined4 *)(iVar9 + 0x8e);
        puVar3 = (undefined2 *)((int)*puVar15 + 0x24);
        (*(code *)*puVar3)((undefined4 *)&DAT_1078_1020,(undefined4 *)puVar15,
                           (int)((ulong)puVar15 >> 0x10),0xb48,(undefined4 *)&DAT_1078_1020);
      }
      if (SBORROW2(local_56,1)) {
        puVar12 = (undefined4 *)0x1070;
        FUN_1070_2888(0x1020);
      }
      puVar14 = local_1fa;
      iVar6 = local_56 + -1;
      puVar13 = puVar12;
      if (SBORROW2(local_56,1)) {
        puVar13 = (undefined4 *)0x1070;
        iVar6 = FUN_1070_2888((int)puVar12);
      }
      pbVar1 = (byte *)*(undefined4 *)(iVar9 + 0x8e);
      uVar11 = (undefined2)((ulong)pbVar1 >> 0x10);
      pbVar8 = (byte *)pbVar1;
      puVar3 = (undefined2 *)((int)*(undefined4 *)pbVar1 + 0xc);
      (*(code *)*puVar3)(puVar13,pbVar8,uVar11,iVar6,puVar14);
      FUN_1070_34f4((byte *)CONCAT22(unaff_SS,local_76),(byte *)CONCAT22(uVar11,pbVar8));
      FUN_1070_34f4((byte *)0x10700b49,(byte *)CONCAT22(uVar11,pbVar8));
      puVar15 = (undefined4 *)*(undefined4 *)(iVar9 + 0x8e);
      puVar3 = (undefined2 *)((int)*puVar15 + 0x18);
      (*(code *)*puVar3)(0x1070,(undefined4 *)puVar15,(int)((ulong)puVar15 >> 0x10));
    }
    FUN_1070_2a84((uint *)CONCAT22(unaff_SS,local_fa));
    FUN_1070_2852();
    *(int *)(iVar9 + 0xbd2) = local_54;
  }
  return;
}


