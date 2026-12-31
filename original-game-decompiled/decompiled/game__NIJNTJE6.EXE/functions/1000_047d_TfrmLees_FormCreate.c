
/* ==== TfrmLees_FormCreate @ 1000:047d ==== 
 * signature: undefined __stdcall16far TfrmLees_FormCreate(undefined4 * param_1)
 * body: 1000:047d-1000:0753
 */

void __stdcall16far TfrmLees_FormCreate(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  byte local_102 [252];
  undefined2 local_6;
  
  _local_6 = (undefined4 *)CONCAT22(unaff_CS,0x488);
  FUN_1070_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  FUN_1058_17a9(param_1);
  FUN_1058_17cb(param_1);
  FUN_1060_5c5e();
  FUN_1058_17ed(param_1);
  FUN_1060_5c49();
  FUN_1058_180f(param_1);
  *(undefined2 *)(puVar4 + 0x6a) = 0;
  _local_6 = (undefined4 *)puVar4[0x5f];
  iVar3 = FUN_1060_5c5e();
  if (SBORROW2(iVar3,0x280)) {
    FUN_1070_2888(0x1060);
  }
  FUN_1058_17a9(_local_6);
  iVar3 = FUN_1060_5c49();
  if (SBORROW2(iVar3,0x1e0)) {
    FUN_1070_2888(0x1060);
  }
  FUN_1058_17cb(_local_6);
  FUN_1058_17ed(_local_6);
  FUN_1058_180f(_local_6);
  pbVar7 = local_102;
  uVar6 = unaff_SS;
  FUN_1030_0f84(6,(byte *)CONCAT22(unaff_SS,pbVar7));
  FUN_1058_1e39(param_1,(byte *)CONCAT22(uVar6,pbVar7));
  uVar6 = (undefined2)((ulong)DAT_1078_111e >> 0x10);
  puVar2 = (undefined4 *)puVar4[0x3f];
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)(0x58,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                     *(undefined2 *)((int)DAT_1078_111e + 0x55),
                     *(undefined2 *)((int)DAT_1078_111e + 0x57));
  *(undefined1 *)((int)puVar4[0x69] + 0xbd6) = DAT_1078_0fc8;
  if (DAT_1078_0fc6 == 1) {
    FUN_1058_2013(param_1,1);
    FUN_1058_2013((undefined4 *)puVar4[0x5f],1);
  }
  else if (DAT_1078_0fc6 == 2) {
    FUN_1058_2013(param_1,2);
    FUN_1058_2013((undefined4 *)puVar4[0x5f],2);
  }
  else if (DAT_1078_0fc6 == 3) {
    FUN_1058_2013(param_1,3);
    FUN_1058_2013((undefined4 *)puVar4[0x5f],3);
  }
  DAT_1078_0d1f = 0;
  pbVar7 = local_102;
  uVar8 = (undefined1)unaff_SS;
  uVar10 = (undefined1)((uint)unaff_SS >> 8);
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar7)));
  FUN_1070_34f4((byte *)0x10700452,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,pbVar7)));
  FUN_1070_34f4((byte *)0x1070045c,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,pbVar7)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar4[99] + 0xa0),
                (byte *)CONCAT13(uVar11,CONCAT12(uVar9,pbVar7)));
  pbVar7 = local_102;
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar7)));
  FUN_1070_34f4((byte *)0x10700461,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,pbVar7)));
  FUN_1070_34f4((byte *)0x1070045c,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,pbVar7)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar4[100] + 0xa0),
                (byte *)CONCAT13(uVar11,CONCAT12(uVar9,pbVar7)));
  pbVar7 = local_102;
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar7)));
  FUN_1070_34f4((byte *)0x10700469,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,pbVar7)));
  FUN_1070_34f4((byte *)0x1070045c,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,pbVar7)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar4[0x65] + 0xa0),
                (byte *)CONCAT13(uVar11,CONCAT12(uVar9,pbVar7)));
  pbVar7 = local_102;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar7)));
  FUN_1070_34f4((byte *)0x10700473,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar7)));
  FUN_1070_34f4((byte *)0x1070045c,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar7)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar4[0x66] + 0xa0),
                (byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar7)));
  if (DAT_1078_0fc3 != '\0') {
    FUN_1050_14b8(*(undefined4 *)((int)puVar4[99] + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar4[100] + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar4[0x65] + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar4[0x66] + 0x9c),5);
  }
  *(undefined2 *)((int)puVar4 + 0x1aa) = 1;
  DAT_1078_0d1a = 1;
  return;
}


