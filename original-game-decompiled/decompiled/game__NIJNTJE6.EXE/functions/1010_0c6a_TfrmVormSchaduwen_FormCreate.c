
/* ==== TfrmVormSchaduwen_FormCreate @ 1010:0c6a ==== 
 * signature: undefined __stdcall16far TfrmVormSchaduwen_FormCreate(undefined4 * param_1)
 * body: 1010:0c6a-1010:1030
 */

void __stdcall16far TfrmVormSchaduwen_FormCreate(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 local_102 [252];
  undefined2 local_6;
  
  _local_6 = (undefined4 *)CONCAT22(unaff_CS,0xc75);
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  FUN_1058_17a9(param_1);
  FUN_1058_17cb(param_1);
  FUN_1060_5c5e();
  FUN_1058_17ed(param_1);
  FUN_1060_5c49();
  FUN_1058_180f(param_1);
  *(undefined2 *)(puVar2 + 0x6e) = 0;
  _local_6 = (undefined4 *)puVar2[0x5f];
  iVar1 = FUN_1060_5c5e();
  if (SBORROW2(iVar1,0x280)) {
    FUN_1070_2888(0x1060);
  }
  FUN_1058_17a9(_local_6);
  iVar1 = FUN_1060_5c49();
  if (SBORROW2(iVar1,0x1e0)) {
    FUN_1070_2888(0x1060);
  }
  FUN_1058_17cb(_local_6);
  FUN_1058_17ed(_local_6);
  FUN_1058_180f(_local_6);
  puVar4 = local_102;
  uVar5 = (undefined1)unaff_SS;
  uVar7 = (undefined1)((uint)unaff_SS >> 8);
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_34f4((byte *)0x10700c3f,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_34f4((byte *)0x10700c49,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar2[0x69] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_34f4((byte *)FUN_1070_0c4e,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_34f4((byte *)0x10700c49,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar2[0x6a] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_34f4((byte *)0x10700c56,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_34f4((byte *)0x10700c49,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar2[0x6b] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_34f4((byte *)0x10700c60,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_34f4((byte *)0x10700c49,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar2[0x6c] + 0xa0),
                (byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  if (DAT_1078_0fc3 != '\0') {
    FUN_1050_14b8(*(undefined4 *)((int)puVar2[0x69] + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar2[0x6a] + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar2[0x6b] + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar2[0x6c] + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar2[0x60] + 0x9b),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar2[0x61] + 0x9b),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar2[0x62] + 0x9b),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar2[99] + 0x9b),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar2[100] + 0x9b),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar2[0x65] + 0x9b),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar2[0x66] + 0x9b),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar2[0x67] + 0x9b),5);
  }
  if (DAT_1078_0fc6 == 1) {
    FUN_1058_2013(param_1,1);
    FUN_1058_2013((undefined4 *)puVar2[0x5f],1);
  }
  else if (DAT_1078_0fc6 == 2) {
    FUN_1058_2013(param_1,2);
    FUN_1058_2013((undefined4 *)puVar2[0x5f],2);
  }
  else if (DAT_1078_0fc6 == 3) {
    FUN_1058_2013(param_1,3);
    FUN_1058_2013((undefined4 *)puVar2[0x5f],3);
  }
  DAT_1078_0dd2 = 1;
  DAT_1078_0e10 = 0;
  DAT_1078_0df0 = *(undefined2 *)(puVar2 + 0x60);
  DAT_1078_0df2 = *(undefined2 *)((int)puVar2 + 0x182);
  DAT_1078_0df4 = *(undefined2 *)(puVar2 + 0x61);
  DAT_1078_0df6 = *(undefined2 *)((int)puVar2 + 0x186);
  DAT_1078_0df8 = *(undefined2 *)(puVar2 + 0x62);
  DAT_1078_0dfa = *(undefined2 *)((int)puVar2 + 0x18a);
  DAT_1078_0dfc = *(undefined2 *)(puVar2 + 99);
  DAT_1078_0dfe = *(undefined2 *)((int)puVar2 + 0x18e);
  DAT_1078_0e00 = *(undefined2 *)(puVar2 + 100);
  DAT_1078_0e02 = *(undefined2 *)((int)puVar2 + 0x192);
  DAT_1078_0e04 = *(undefined2 *)(puVar2 + 0x65);
  DAT_1078_0e06 = *(undefined2 *)((int)puVar2 + 0x196);
  DAT_1078_0e08 = *(undefined2 *)(puVar2 + 0x66);
  DAT_1078_0e0a = *(undefined2 *)((int)puVar2 + 0x19a);
  DAT_1078_0e0c = *(undefined2 *)(puVar2 + 0x67);
  DAT_1078_0e0e = *(undefined2 *)((int)puVar2 + 0x19e);
  return;
}


