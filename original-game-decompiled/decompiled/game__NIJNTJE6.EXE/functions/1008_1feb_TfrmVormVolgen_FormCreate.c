
/* ==== TfrmVormVolgen_FormCreate @ 1008:1feb ==== 
 * signature: undefined __stdcall16far TfrmVormVolgen_FormCreate(undefined4 * param_1)
 * body: 1008:1feb-1008:2552
 */

void __stdcall16far TfrmVormVolgen_FormCreate(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 local_106 [252];
  undefined4 *local_a;
  int local_6;
  
  local_6 = 0x1ff6;
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  FUN_1058_17a9(param_1);
  FUN_1058_17cb(param_1);
  FUN_1060_5c5e();
  FUN_1058_17ed(param_1);
  FUN_1060_5c49();
  FUN_1058_180f(param_1);
  *(undefined2 *)(puVar3 + 0x6c) = 0;
  local_a = (undefined4 *)puVar3[0x61];
  iVar5 = 0x1060;
  iVar1 = FUN_1060_5c5e();
  iVar2 = iVar1 + -0x280;
  if (SBORROW2(iVar1,0x280)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(0x1060);
  }
  if (SCARRY2(iVar2 / 2,*(int *)((int)(undefined4 *)local_a + 0x1e))) {
    FUN_1070_2888(iVar5);
  }
  FUN_1058_17a9(local_a);
  iVar5 = 0x1060;
  iVar1 = FUN_1060_5c49();
  iVar2 = iVar1 + -0x1e0;
  if (SBORROW2(iVar1,0x1e0)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(0x1060);
  }
  if (SCARRY2(iVar2 / 2,*(int *)((undefined4 *)local_a + 8))) {
    FUN_1070_2888(iVar5);
  }
  FUN_1058_17cb(local_a);
  local_a = (undefined4 *)puVar3[99];
  iVar5 = 0x1060;
  iVar1 = FUN_1060_5c5e();
  iVar2 = iVar1 + -0x280;
  if (SBORROW2(iVar1,0x280)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(0x1060);
  }
  if (SCARRY2(iVar2 / 2,*(int *)((int)(undefined4 *)local_a + 0x1e))) {
    FUN_1070_2888(iVar5);
  }
  FUN_1058_17a9(local_a);
  iVar5 = 0x1060;
  iVar1 = FUN_1060_5c49();
  iVar2 = iVar1 + -0x1e0;
  if (SBORROW2(iVar1,0x1e0)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(0x1060);
  }
  if (SCARRY2(iVar2 / 2,*(int *)((undefined4 *)local_a + 8))) {
    FUN_1070_2888(iVar5);
  }
  FUN_1058_17cb(local_a);
  local_a = (undefined4 *)puVar3[100];
  iVar5 = 0x1060;
  iVar1 = FUN_1060_5c5e();
  iVar2 = iVar1 + -0x280;
  if (SBORROW2(iVar1,0x280)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(0x1060);
  }
  if (SCARRY2(iVar2 / 2,*(int *)((int)(undefined4 *)local_a + 0x1e))) {
    FUN_1070_2888(iVar5);
  }
  FUN_1058_17a9(local_a);
  iVar5 = 0x1060;
  iVar1 = FUN_1060_5c49();
  iVar2 = iVar1 + -0x1e0;
  if (SBORROW2(iVar1,0x1e0)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(0x1060);
  }
  if (SCARRY2(iVar2 / 2,*(int *)((undefined4 *)local_a + 8))) {
    FUN_1070_2888(iVar5);
  }
  FUN_1058_17cb(local_a);
  local_a = (undefined4 *)puVar3[0x65];
  iVar5 = 0x1060;
  iVar1 = FUN_1060_5c5e();
  iVar2 = iVar1 + -0x280;
  if (SBORROW2(iVar1,0x280)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(0x1060);
  }
  if (SCARRY2(iVar2 / 2,*(int *)((int)(undefined4 *)local_a + 0x1e))) {
    FUN_1070_2888(iVar5);
  }
  FUN_1058_17a9(local_a);
  iVar5 = 0x1060;
  iVar1 = FUN_1060_5c49();
  iVar2 = iVar1 + -0x1e0;
  if (SBORROW2(iVar1,0x1e0)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(0x1060);
  }
  if (SCARRY2(iVar2 / 2,*(int *)((undefined4 *)local_a + 8))) {
    FUN_1070_2888(iVar5);
  }
  FUN_1058_17cb(local_a);
  local_a = (undefined4 *)puVar3[0x66];
  iVar5 = 0x1060;
  iVar1 = FUN_1060_5c5e();
  iVar2 = iVar1 + -0x280;
  if (SBORROW2(iVar1,0x280)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(0x1060);
  }
  if (SCARRY2(iVar2 / 2,*(int *)((int)(undefined4 *)local_a + 0x1e))) {
    FUN_1070_2888(iVar5);
  }
  FUN_1058_17a9(local_a);
  iVar5 = 0x1060;
  iVar1 = FUN_1060_5c49();
  iVar2 = iVar1 + -0x1e0;
  if (SBORROW2(iVar1,0x1e0)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(0x1060);
  }
  if (SCARRY2(iVar2 / 2,*(int *)((undefined4 *)local_a + 8))) {
    FUN_1070_2888(iVar5);
  }
  FUN_1058_17cb(local_a);
  local_a = (undefined4 *)puVar3[0x62];
  iVar5 = 0x1060;
  iVar1 = FUN_1060_5c5e();
  iVar2 = iVar1 + -0x280;
  if (SBORROW2(iVar1,0x280)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(0x1060);
  }
  if (SCARRY2(iVar2 / 2,*(int *)((int)(undefined4 *)local_a + 0x1e))) {
    FUN_1070_2888(iVar5);
  }
  FUN_1058_17a9(local_a);
  iVar5 = 0x1060;
  iVar1 = FUN_1060_5c49();
  iVar2 = iVar1 + -0x1e0;
  if (SBORROW2(iVar1,0x1e0)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(0x1060);
  }
  if (SCARRY2(iVar2 / 2,*(int *)((undefined4 *)local_a + 8))) {
    FUN_1070_2888(iVar5);
  }
  FUN_1058_17cb(local_a);
  puVar7 = local_106;
  uVar8 = (undefined1)unaff_SS;
  uVar10 = (undefined1)((uint)unaff_SS >> 8);
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1070_34f4((byte *)0x10701fa6,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1070_34f4((byte *)0x10701fb0,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar3[99] + 0xa0),
                (byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  puVar7 = local_106;
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1070_34f4((byte *)0x10701fb5,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1070_34f4((byte *)0x10701fb0,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar3[100] + 0xa0),
                (byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  puVar7 = local_106;
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1070_34f4((byte *)0x10701fbd,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1070_34f4((byte *)0x10701fb0,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar3[0x65] + 0xa0),
                (byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  puVar7 = local_106;
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1070_34f4((byte *)0x10701fc7,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1070_34f4((byte *)0x10701fb0,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar3[0x66] + 0xa0),
                (byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  puVar7 = local_106;
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1070_34f4((byte *)0x10701fd1,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1070_34f4((byte *)0x10701fb0,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar3[0x6b] + 0x8e),
                (byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  puVar7 = local_106;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1070_34f4((byte *)0x10701fdf,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1070_34f4((byte *)0x10701fb0,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1050_44f9(*(undefined4 *)((int)puVar3[0x67] + 0x8e),
                (byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  if (DAT_1078_0fc3 != '\0') {
    FUN_1050_14b8(*(undefined4 *)((int)puVar3[99] + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar3[100] + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar3[0x65] + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar3[0x66] + 0x9c),5);
  }
  if (DAT_1078_0fc6 == 1) {
    FUN_1058_2013(param_1,1);
  }
  else if (DAT_1078_0fc6 == 2) {
    FUN_1058_2013(param_1,2);
  }
  else if (DAT_1078_0fc6 == 3) {
    FUN_1058_2013(param_1,3);
  }
  local_6 = 0;
  while( true ) {
    iVar1 = 0;
    while( true ) {
      *(undefined2 *)(local_6 * 10 + iVar1 * 2 + 0xd5c) = 1;
      *(undefined2 *)(local_6 * 10 + iVar1 * 2 + 0xd8e) = 0;
      if (iVar1 == 4) break;
      iVar1 = iVar1 + 1;
    }
    if (local_6 == 4) break;
    local_6 = local_6 + 1;
  }
  DAT_1078_0d54 = 1;
  uVar6 = FUN_1068_063d(4,0xffff);
  DAT_1078_0dc2 = (undefined2)((ulong)uVar6 >> 0x10);
  DAT_1078_0dc0 = (undefined2)uVar6;
  FUN_1070_3721();
  return;
}


