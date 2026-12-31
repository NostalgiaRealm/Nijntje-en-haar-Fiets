
/* ==== FUN_1028_0cd8 @ 1028:0cd8 ==== 
 * signature: undefined __stdcall16far FUN_1028_0cd8(undefined4 * param_1, int param_2, char param_3)
 * body: 1028:0cd8-1028:1143
 */

void __stdcall16far FUN_1028_0cd8(undefined4 *param_1,int param_2,char param_3)

{
  undefined2 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined1 *puVar15;
  undefined2 uVar16;
  int local_2a [4];
  undefined1 local_22 [4];
  int local_1e [2];
  undefined4 *local_1a;
  undefined2 uStack_18;
  undefined1 local_16 [8];
  undefined4 local_e;
  char local_9;
  int local_8;
  int local_6;
  
  local_6 = 0xce3;
  FUN_1070_288e();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined4 *)param_1;
  if ((*(char *)((int)puVar8 + 0x175) == '\0') || (param_3 != *(char *)((int)puVar8 + 0x176))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uStack_18 = (undefined2)((ulong)puVar8[0x36] >> 0x10);
  local_1a = (undefined4 *)(undefined4 *)puVar8[0x36];
  FUN_1050_178f(*(undefined4 *)((int)local_1a + 0xf),'\0');
  FUN_1050_168c(*(undefined4 *)((int)local_1a + 0xf),0xfff0,0xffff);
  FUN_1050_13e2(*(undefined4 *)((int)local_1a + 0xb),0xfff9,0xffff);
  FUN_1050_14fd(*(undefined4 *)((int)local_1a + 0xb),1);
  uVar16 = 0;
  iVar3 = param_2 + *(int *)((int)puVar8 + 0x17f);
  iVar4 = param_2;
  if (SCARRY2(param_2,*(int *)((int)puVar8 + 0x17f))) {
    iVar3 = FUN_1070_2888(0x1050);
  }
  FUN_1050_1ebe((undefined4 *)CONCAT22(uStack_18,local_1a),*(undefined2 *)(puVar8 + 9),iVar3,uVar16,
                iVar4);
  if (bVar2) {
    iVar3 = 0x1050;
    FUN_1050_13e2(*(undefined4 *)((int)local_1a + 0xb),0xffef,0xffff);
    iVar4 = param_2 + 1;
    if (SCARRY2(param_2,1)) {
      iVar3 = 0x1070;
      iVar4 = FUN_1070_2888(0x1050);
    }
    iVar5 = *(int *)(puVar8 + 9) + -2;
    if (SBORROW2(*(int *)(puVar8 + 9),2)) {
      iVar5 = FUN_1070_2888(iVar3);
    }
    FUN_1050_1e4b((undefined4 *)CONCAT22(uStack_18,local_1a),iVar5,iVar4);
    iVar4 = param_2 + 1;
    if (SCARRY2(param_2,1)) {
      iVar4 = FUN_1070_2888(0x1050);
    }
    iVar3 = 0x1050;
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_18,local_1a),1,iVar4);
    iVar4 = param_2 + *(int *)((int)puVar8 + 0x17f);
    if (SCARRY2(param_2,*(int *)((int)puVar8 + 0x17f))) {
      iVar3 = 0x1070;
      iVar4 = FUN_1070_2888(0x1050);
    }
    iVar5 = iVar4 + -1;
    if (SBORROW2(iVar4,1)) {
      iVar5 = FUN_1070_2888(iVar3);
    }
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_18,local_1a),1,iVar5);
  }
  else {
    iVar3 = 0x1050;
    FUN_1050_13e2(*(undefined4 *)((int)local_1a + 0xb),0xffeb,0xffff);
    iVar4 = param_2 + 1;
    if (SCARRY2(param_2,1)) {
      iVar3 = 0x1070;
      iVar4 = FUN_1070_2888(0x1050);
    }
    iVar5 = *(int *)(puVar8 + 9) + -2;
    if (SBORROW2(*(int *)(puVar8 + 9),2)) {
      iVar5 = FUN_1070_2888(iVar3);
    }
    FUN_1050_1e4b((undefined4 *)CONCAT22(uStack_18,local_1a),iVar5,iVar4);
    iVar4 = param_2 + 1;
    if (SCARRY2(param_2,1)) {
      iVar4 = FUN_1070_2888(0x1050);
    }
    iVar3 = 0x1050;
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_18,local_1a),1,iVar4);
    iVar4 = param_2 + *(int *)((int)puVar8 + 0x17f);
    if (SCARRY2(param_2,*(int *)((int)puVar8 + 0x17f))) {
      iVar3 = 0x1070;
      iVar4 = FUN_1070_2888(0x1050);
    }
    iVar5 = iVar4 + -1;
    if (SBORROW2(iVar4,1)) {
      iVar5 = FUN_1070_2888(iVar3);
    }
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_18,local_1a),1,iVar5);
    iVar3 = 0x1050;
    FUN_1050_13e2(*(undefined4 *)((int)local_1a + 0xb),0xffef,0xffff);
    iVar4 = param_2 + 2;
    if (SCARRY2(param_2,2)) {
      iVar3 = 0x1070;
      iVar4 = FUN_1070_2888(0x1050);
    }
    iVar5 = *(int *)(puVar8 + 9) + -2;
    if (SBORROW2(*(int *)(puVar8 + 9),2)) {
      iVar5 = FUN_1070_2888(iVar3);
    }
    iVar3 = 0x1050;
    FUN_1050_1e4b((undefined4 *)CONCAT22(uStack_18,local_1a),iVar5,iVar4);
    iVar4 = param_2 + *(int *)((int)puVar8 + 0x17f);
    if (SCARRY2(param_2,*(int *)((int)puVar8 + 0x17f))) {
      iVar3 = 0x1070;
      iVar4 = FUN_1070_2888(0x1050);
    }
    iVar6 = iVar4 + -2;
    iVar5 = iVar3;
    if (SBORROW2(iVar4,2)) {
      iVar5 = 0x1070;
      iVar6 = FUN_1070_2888(iVar3);
    }
    iVar4 = *(int *)(puVar8 + 9) + -2;
    if (SBORROW2(*(int *)(puVar8 + 9),2)) {
      iVar4 = FUN_1070_2888(iVar5);
    }
    iVar3 = 0x1050;
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_18,local_1a),iVar4,iVar6);
    iVar4 = param_2 + *(int *)((int)puVar8 + 0x17f);
    if (SCARRY2(param_2,*(int *)((int)puVar8 + 0x17f))) {
      iVar3 = 0x1070;
      iVar4 = FUN_1070_2888(0x1050);
    }
    iVar5 = iVar4 + -2;
    if (SBORROW2(iVar4,2)) {
      iVar5 = FUN_1070_2888(iVar3);
    }
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_18,local_1a),1,iVar5);
  }
  iVar4 = 0x1050;
  if ((*(char *)((int)puVar8 + 0x2a) == '\0') && ((*(byte *)(puVar8 + 6) & 0x10) == 0)) {
    local_9 = '\x01';
  }
  else if ((*(char *)((int)puVar8 + 0x2cb) == '\0') || ((*(byte *)(puVar8 + 6) & 0x10) != 0)) {
    if (*(char *)((int)puVar8 + param_3 * 0x10 + 0xdd) == '\0') {
      local_9 = '\x01';
    }
    else {
      local_9 = '\0';
      if (*(char *)((int)puVar8 + param_3 * 0x10 + 0xde) != '\0') {
        local_9 = '\x02';
      }
    }
  }
  else if (*(char *)((int)puVar8 + param_3 * 0x10 + 0xdf) == '\0') {
    local_9 = '\x01';
  }
  else {
    local_9 = '\0';
    if (*(char *)((int)puVar8 + param_3 * 0x10 + 0xde) != '\0') {
      local_9 = '\x02';
    }
  }
  uVar16 = *(undefined2 *)((int)puVar8 + local_9 * 4 + param_3 * 0x10 + 0xe2);
  local_e = (int *)CONCAT22(uVar16,*(int **)(puVar8 + param_3 * 4 + local_9 + 0x38));
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_e + 0x1c);
  iVar3 = (*(code *)*puVar1)(0x1050,*(int **)(puVar8 + param_3 * 4 + local_9 + 0x38),uVar16);
  iVar5 = *(int *)((int)puVar8 + 0x17f) / 2;
  iVar6 = iVar5 - iVar3 / 2;
  if (SBORROW2(iVar5,iVar3 / 2)) {
    iVar4 = 0x1070;
    iVar6 = FUN_1070_2888(0x1050);
  }
  uVar16 = (undefined2)((ulong)local_e >> 0x10);
  piVar9 = (int *)local_e;
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_e + 0x18);
  local_6 = iVar6;
  iVar5 = (*(code *)*puVar1)();
  local_8 = *(int *)(puVar8 + 9) / 2 - iVar5 / 2;
  iVar3 = iVar4;
  if (SBORROW2(*(int *)(puVar8 + 9) / 2,iVar5 / 2)) {
    iVar3 = 0x1070;
    local_8 = FUN_1070_2888(iVar4);
  }
  if (bVar2) {
    local_6 = local_6 + 1;
    local_8 = local_8 + 1;
  }
  puVar15 = (undefined1 *)CONCAT22(unaff_SS,local_22);
  iVar5 = param_2 + local_6;
  iVar4 = iVar3;
  if (SCARRY2(param_2,local_6)) {
    iVar4 = 0x1070;
    iVar5 = FUN_1070_2888(iVar3);
  }
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_e + 0x1c);
  piVar12 = local_e;
  iVar3 = (*(code *)*puVar1)(iVar4,(int *)local_e,(int)((ulong)local_e >> 0x10),local_8,iVar5,
                             puVar15,piVar9,uVar16);
  iVar5 = (int)((ulong)local_e >> 0x10);
  piVar9 = (int *)local_e;
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_e + 0x18);
  iVar4 = (*(code *)*puVar1)(iVar4);
  FUN_1068_067d(iVar4,(int)piVar9,iVar5,iVar3,piVar12);
  piVar14 = (int *)CONCAT22(unaff_SS,local_2a);
  uVar13 = 0;
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_e + 0x1c);
  piVar12 = local_e;
  uVar16 = (*(code *)*puVar1)(0x1068);
  uVar11 = (undefined2)((ulong)local_e >> 0x10);
  piVar9 = (int *)local_e;
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_e + 0x18);
  uVar7 = (*(code *)*puVar1)(0x1068);
  FUN_1068_0657(uVar7,piVar9,uVar11,uVar16,piVar12);
  FUN_1050_1936((undefined4 *)CONCAT22(uStack_18,local_1a),0x8080,0,piVar12,uVar13,piVar14);
  uVar16 = FUN_1058_64ed(param_1);
  iVar3 = 0x1058;
  iVar4 = GETFOCUS(0x1058,uVar16);
  if ((iVar4 == iVar3) && (param_3 == *(char *)((int)puVar8 + 0x19d))) {
    piVar9 = local_1e;
    uVar16 = unaff_SS;
    FUN_1068_067d(*(int *)(puVar8 + 9),*(int *)((int)puVar8 + 0x17f),0,param_2,
                  (int *)CONCAT22(unaff_SS,piVar9));
    FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_16),(undefined1 *)CONCAT22(uVar16,piVar9))
    ;
    INFLATERECT(0x1070,0xfffd,0xfffd,local_16);
    if (bVar2) {
      OFFSETRECT((undefined2 *)&DAT_1078_13b0,1,1,local_16);
    }
    FUN_1050_216c((undefined4 *)puVar8[0x36]);
    DRAWFOCUSRECT(0x1050,local_16,unaff_SS);
  }
  return;
}


