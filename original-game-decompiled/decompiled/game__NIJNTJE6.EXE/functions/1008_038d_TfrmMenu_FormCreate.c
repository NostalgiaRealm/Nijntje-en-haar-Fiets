
/* ==== TfrmMenu_FormCreate @ 1008:038d ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormCreate(undefined4 * param_1)
 * body: 1008:038d-1008:0725
 */

void __stdcall16far TfrmMenu_FormCreate(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  byte *pbVar10;
  byte local_102 [252];
  undefined2 local_6;
  
  _local_6 = (undefined4 *)CONCAT22(unaff_CS,0x398);
  FUN_1070_288e();
  DAT_1078_0fae = 0xd;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  FUN_1058_17a9(param_1);
  FUN_1058_17cb(param_1);
  FUN_1060_5c5e();
  FUN_1058_17ed(param_1);
  FUN_1060_5c49();
  FUN_1058_180f(param_1);
  _local_6 = (undefined4 *)puVar6[0x5f];
  iVar2 = FUN_1060_5c5e();
  if (SBORROW2(iVar2,0x280)) {
    FUN_1070_2888(0x1060);
  }
  FUN_1058_17a9(_local_6);
  iVar2 = FUN_1060_5c49();
  if (SBORROW2(iVar2,0x1e0)) {
    FUN_1070_2888(0x1060);
  }
  FUN_1058_17cb(_local_6);
  FUN_1058_17ed(_local_6);
  FUN_1058_180f(_local_6);
  pbVar10 = local_102;
  uVar4 = unaff_SS;
  FUN_1030_0f84(6,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1058_1e39(param_1,(byte *)CONCAT22(uVar4,pbVar10));
  puVar1 = (undefined2 *)((int)*(undefined4 *)puVar6[0x3f] + 8);
  (*(code *)*puVar1)();
  DAT_1078_0fc9 = 0;
  FUN_1008_0a66(param_1);
  DAT_1078_0d4a = 1;
  iVar2 = DAT_1078_0c5c;
  iVar3 = LOADCURSOR((undefined2 *)&DAT_1078_1008,0x40,0x1078);
  FUN_1060_6078(DAT_1078_1122,iVar3,iVar2);
  iVar2 = DAT_1078_0c5c;
  iVar3 = LOADCURSOR(0x1060,0x46,0x1078);
  FUN_1060_6078(DAT_1078_1122,iVar3,iVar2);
  iVar2 = DAT_1078_0c5c;
  iVar3 = LOADCURSOR(0x1060,0x4c,0x1078);
  FUN_1060_6078(DAT_1078_1122,iVar3,iVar2);
  iVar2 = DAT_1078_0c5c;
  iVar3 = LOADCURSOR(0x1060,0x51,0x1078);
  FUN_1060_6078(DAT_1078_1122,iVar3,iVar2);
  iVar2 = DAT_1078_0c5c;
  iVar3 = LOADCURSOR(0x1060,0x57,0x1078);
  FUN_1060_6078(DAT_1078_1122,iVar3,iVar2);
  pbVar10 = local_102;
  uVar4 = unaff_SS;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_34f4((byte *)0x1070033a,(byte *)CONCAT22(uVar4,pbVar10));
  FUN_1070_34f4((byte *)0x10700344,(byte *)CONCAT22(uVar4,pbVar10));
  FUN_1050_44f9(*(undefined4 *)((int)puVar6[0x60] + 0x8e),(byte *)CONCAT22(uVar4,pbVar10));
  pbVar10 = local_102;
  uVar4 = unaff_SS;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_34f4((byte *)0x10700349,(byte *)CONCAT22(uVar4,pbVar10));
  FUN_1070_34f4((byte *)0x10700344,(byte *)CONCAT22(uVar4,pbVar10));
  FUN_1050_44f9(*(undefined4 *)((int)puVar6[0x61] + 0xa0),(byte *)CONCAT22(uVar4,pbVar10));
  pbVar10 = local_102;
  uVar4 = unaff_SS;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_34f4((byte *)0x10700353,(byte *)CONCAT22(uVar4,pbVar10));
  FUN_1070_34f4((byte *)0x10700344,(byte *)CONCAT22(uVar4,pbVar10));
  FUN_1050_44f9(*(undefined4 *)((int)puVar6[0x62] + 0xa0),(byte *)CONCAT22(uVar4,pbVar10));
  pbVar10 = local_102;
  uVar4 = unaff_SS;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_34f4((byte *)0x1070035e,(byte *)CONCAT22(uVar4,pbVar10));
  FUN_1070_34f4((byte *)0x10700344,(byte *)CONCAT22(uVar4,pbVar10));
  FUN_1050_44f9(*(undefined4 *)((int)puVar6[0x6a] + 0xa0),(byte *)CONCAT22(uVar4,pbVar10));
  pbVar10 = local_102;
  uVar4 = unaff_SS;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_34f4((byte *)0x10700369,(byte *)CONCAT22(uVar4,pbVar10));
  FUN_1070_34f4((byte *)0x10700344,(byte *)CONCAT22(uVar4,pbVar10));
  FUN_1050_44f9(*(undefined4 *)((int)puVar6[99] + 0xa0),(byte *)CONCAT22(uVar4,pbVar10));
  pbVar10 = local_102;
  uVar4 = unaff_SS;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_34f4((byte *)0x10700375,(byte *)CONCAT22(uVar4,pbVar10));
  FUN_1070_34f4((byte *)0x10700344,(byte *)CONCAT22(uVar4,pbVar10));
  FUN_1050_44f9(*(undefined4 *)((int)puVar6[100] + 0xa0),(byte *)CONCAT22(uVar4,pbVar10));
  pbVar10 = local_102;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_34f4((byte *)0x10700381,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_34f4((byte *)0x10700344,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1050_44f9(*(undefined4 *)((int)puVar6[0x65] + 0xa0),(byte *)CONCAT22(unaff_SS,pbVar10));
  puVar9 = (undefined4 *)FUN_1060_34a6(param_1);
  uVar4 = FUN_1050_216c(puVar9);
  uVar5 = GETDEVICECAPS(0x1050,0x26);
  DAT_1078_0e5a = (uVar5 & 0x100) != 0;
  uVar8 = (undefined2)((ulong)DAT_1078_111e >> 0x10);
  iVar2 = (int)DAT_1078_111e;
  *(undefined2 *)(iVar2 + 0x8d) = 0x7c8;
  *(undefined2 *)(iVar2 + 0x8f) = (undefined2 *)&DAT_1078_1008;
  *(int *)(iVar2 + 0x91) = (int)puVar6;
  *(undefined2 *)(iVar2 + 0x93) = uVar7;
  if (DAT_1078_0fb1 != '\0') {
    uVar7 = FUN_1058_64ed(DAT_1078_0d46);
    SETSYSMODALWINDOW(0x1058,uVar7,uVar4);
  }
  return;
}


