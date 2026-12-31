
/* ==== FUN_1038_2590 @ 1038:2590 ==== 
 * signature: undefined __stdcall16far FUN_1038_2590(undefined4 param_1, int * param_2, int * param_3, int param_4, int param_5, byte param_6, byte * param_7, int * param_8, undefined4 * param_9)
 * body: 1038:2590-1038:2a18
 */

void __stdcall16far
FUN_1038_2590(undefined4 param_1,int *param_2,int *param_3,int param_4,int param_5,byte param_6,
             byte *param_7,int *param_8,undefined4 *param_9)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  int unaff_CS;
  int iVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  undefined2 unaff_SS;
  bool bVar17;
  byte *pbVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  int *piVar21;
  undefined2 uVar22;
  undefined2 local_120 [5];
  byte local_116 [256];
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  uVar12 = (undefined2)((ulong)param_8 >> 0x10);
  piVar9 = (int *)param_8;
  iVar5 = piVar9[2] - *param_8;
  iVar14 = unaff_CS;
  if (SBORROW2(piVar9[2],*param_8)) {
    iVar14 = 0x1070;
    iVar5 = FUN_1070_2888(unaff_CS);
  }
  iVar6 = piVar9[3] - piVar9[1];
  if (SBORROW2(piVar9[3],piVar9[1])) {
    iVar6 = FUN_1070_2888(iVar14);
  }
  local_a = FUN_1068_063d(iVar6,iVar5);
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  iVar14 = (int)param_1;
  if (*(int *)(iVar14 + 4) == 0 && *(int *)(iVar14 + 6) == 0) {
    local_e = FUN_1068_063d(0,0);
  }
  else {
    iVar5 = (int)*(char *)(iVar14 + 0x18);
    puVar2 = (undefined4 *)*(undefined4 *)(iVar14 + 4);
    puVar10 = (undefined4 *)puVar2;
    puVar1 = (undefined2 *)((int)*puVar2 + 0x1c);
    iVar6 = (*(code *)*puVar1)(0x1068,puVar10,(int)((ulong)puVar2 >> 0x10));
    puVar2 = (undefined4 *)*(undefined4 *)(iVar14 + 4);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
    uVar13 = (*(code *)*puVar1)(0x1068,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                                iVar6 / (int)puVar10);
    local_e = FUN_1068_063d(uVar13,iVar5);
  }
  piVar21 = (int *)param_2;
  uVar13 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_7 == 0) {
    puVar16 = local_120;
    FUN_1068_0657(0,0,0,0,(undefined2 *)CONCAT22(unaff_SS,puVar16));
    puVar15 = (undefined2 *)0x1070;
    FUN_1070_32c3(8,(undefined1 *)param_2,(undefined1 *)CONCAT22(unaff_SS,puVar16));
  }
  else {
    puVar16 = local_120;
    uVar20 = 0;
    uVar19 = 0;
    iVar14 = piVar9[2] - *param_8;
    uVar22 = unaff_SS;
    if (SBORROW2(piVar9[2],*param_8)) {
      iVar14 = FUN_1070_2888(0x1068);
    }
    FUN_1068_0657(0,iVar14,uVar19,uVar20,(undefined2 *)CONCAT22(uVar22,puVar16));
    FUN_1070_32c3(8,(undefined1 *)param_2,(undefined1 *)CONCAT22(uVar22,puVar16));
    FUN_1050_216c(param_9);
    pbVar18 = FUN_1070_0a77(param_7,(byte *)CONCAT22(unaff_SS,local_116));
    puVar15 = (undefined2 *)&DAT_1078_13b0;
    DRAWTEXT(0x1070,0x400,param_2,0xffff,pbVar18);
  }
  iVar14 = piVar21[2] - *param_2;
  puVar16 = puVar15;
  if (SBORROW2(piVar21[2],*param_2)) {
    puVar16 = (undefined2 *)0x1070;
    iVar14 = FUN_1070_2888((int)puVar15);
  }
  iVar5 = piVar21[3] - piVar21[1];
  if (SBORROW2(piVar21[3],piVar21[1])) {
    iVar5 = FUN_1070_2888((int)puVar16);
  }
  iVar6 = 0x1068;
  local_12 = FUN_1068_063d(iVar5,iVar14);
  piVar11 = (int *)param_3;
  uVar13 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_6 < 2) {
    iVar14 = local_a._2_2_ / 2 - local_e._2_2_ / 2;
    uVar3 = local_12;
    uVar4 = local_a;
    if (SBORROW2(local_a._2_2_ / 2,local_e._2_2_ / 2)) {
      iVar6 = 0x1070;
      iVar14 = FUN_1070_2888(0x1068);
      uVar3 = local_12;
      uVar4 = local_a;
    }
    local_a._2_2_ = (int)((ulong)uVar4 >> 0x10);
    local_12._2_2_ = (int)((ulong)uVar3 >> 0x10);
    piVar11[1] = iVar14;
    iVar5 = local_12._2_2_ / 2;
    iVar7 = local_a._2_2_ / 2;
    local_4 = iVar7 - iVar5;
    iVar14 = iVar6;
    local_12 = uVar3;
    local_a = uVar4;
    if (SBORROW2(iVar7,iVar5)) {
      iVar14 = 0x1070;
      local_4 = FUN_1070_2888(iVar6);
    }
  }
  else {
    iVar14 = (int)local_a / 2 - (int)local_e / 2;
    if (SBORROW2((int)local_a / 2,(int)local_e / 2)) {
      iVar6 = 0x1070;
      iVar14 = FUN_1070_2888(0x1068);
    }
    *param_3 = iVar14;
    iVar5 = (int)local_12 / 2;
    iVar7 = (int)local_a / 2;
    local_6 = iVar7 - iVar5;
    iVar14 = iVar6;
    if (SBORROW2(iVar7,iVar5)) {
      local_6 = FUN_1070_2888(iVar6);
      iVar14 = 0x1070;
    }
  }
  if (((int)local_12 == 0) || ((int)local_e == 0)) {
    param_4 = 0;
  }
  if (param_5 == -1) {
    if (param_4 == -1) {
      iVar6 = (int)local_e + (int)local_12;
      iVar5 = iVar14;
      uVar3 = local_12;
      uVar4 = local_e;
      if (SCARRY2((int)local_e,(int)local_12)) {
        iVar5 = 0x1070;
        iVar6 = FUN_1070_2888(iVar14);
        uVar3 = local_12;
        uVar4 = local_e;
      }
      local_e._2_2_ = (int)((ulong)uVar4 >> 0x10);
      local_12._2_2_ = (int)((ulong)uVar3 >> 0x10);
      bVar17 = SCARRY2(local_e._2_2_,local_12._2_2_);
      iVar7 = local_e._2_2_ + local_12._2_2_;
      local_12 = uVar3;
      local_e = uVar4;
      if (bVar17) {
        iVar7 = FUN_1070_2888(iVar5);
      }
      iVar14 = 0x1068;
      local_16 = FUN_1068_063d(iVar7,iVar6);
      iVar5 = (int)((ulong)local_16 >> 0x10);
      if (param_6 < 2) {
        iVar6 = (int)local_a - (int)local_16;
        if (SBORROW2((int)local_a,(int)local_16)) {
          iVar14 = 0x1070;
          iVar6 = FUN_1070_2888(0x1068);
        }
      }
      else {
        iVar6 = local_a._2_2_ - iVar5;
        if (SBORROW2(local_a._2_2_,iVar5)) {
          iVar14 = 0x1070;
          iVar6 = FUN_1070_2888(0x1068);
        }
      }
      param_5 = iVar6 / 3;
      param_4 = param_5;
      uVar3 = local_e;
      uVar4 = local_a;
    }
    else {
      iVar6 = (int)local_e + param_4;
      iVar5 = iVar14;
      if (SCARRY2((int)local_e,param_4)) {
        iVar5 = 0x1070;
        iVar6 = FUN_1070_2888(iVar14);
      }
      iVar7 = iVar6 + (int)local_12;
      iVar14 = iVar5;
      uVar3 = local_e;
      if (SCARRY2(iVar6,(int)local_12)) {
        iVar14 = 0x1070;
        iVar7 = FUN_1070_2888(iVar5);
        uVar3 = local_e;
      }
      local_e._2_2_ = (int)((ulong)uVar3 >> 0x10);
      bVar17 = SCARRY2(local_e._2_2_,param_4);
      iVar6 = local_e._2_2_ + param_4;
      iVar5 = iVar14;
      uVar4 = local_12;
      local_e = uVar3;
      if (bVar17) {
        iVar5 = 0x1070;
        iVar6 = FUN_1070_2888(iVar14);
        uVar4 = local_12;
      }
      local_12._2_2_ = (int)((ulong)uVar4 >> 0x10);
      bVar17 = SCARRY2(iVar6,local_12._2_2_);
      iVar6 = iVar6 + local_12._2_2_;
      local_12 = uVar4;
      if (bVar17) {
        iVar6 = FUN_1070_2888(iVar5);
      }
      iVar14 = 0x1068;
      local_16 = FUN_1068_063d(iVar6,iVar7);
      uVar3 = local_e;
      uVar4 = local_a;
      if (param_6 < 2) {
        iVar5 = (int)local_16 / 2;
        param_5 = (int)local_a / 2 - iVar5;
        if (SBORROW2((int)local_a / 2,iVar5)) {
          iVar14 = 0x1070;
          param_5 = FUN_1070_2888(0x1068);
          uVar3 = local_e;
          uVar4 = local_a;
        }
      }
      else {
        iVar5 = (int)((ulong)local_16 >> 0x10) / 2;
        param_5 = local_a._2_2_ / 2 - iVar5;
        if (SBORROW2(local_a._2_2_ / 2,iVar5)) {
          iVar14 = 0x1070;
          param_5 = FUN_1070_2888(0x1068);
          uVar3 = local_e;
          uVar4 = local_a;
        }
      }
    }
  }
  else {
    uVar3 = local_e;
    uVar4 = local_a;
    if (param_4 == -1) {
      iVar6 = param_5 + (int)local_e;
      iVar5 = iVar14;
      if (SCARRY2(param_5,(int)local_e)) {
        iVar5 = 0x1070;
        iVar6 = FUN_1070_2888(iVar14);
      }
      iVar7 = (int)local_a - iVar6;
      iVar14 = iVar5;
      uVar3 = local_e;
      if (SBORROW2((int)local_a,iVar6)) {
        iVar14 = 0x1070;
        iVar7 = FUN_1070_2888(iVar5);
        uVar3 = local_e;
      }
      local_e._2_2_ = (int)((ulong)uVar3 >> 0x10);
      bVar17 = SCARRY2(param_5,local_e._2_2_);
      iVar6 = param_5 + local_e._2_2_;
      iVar5 = iVar14;
      local_e = uVar3;
      uVar3 = local_a;
      if (bVar17) {
        iVar5 = 0x1070;
        iVar6 = FUN_1070_2888(iVar14);
        uVar3 = local_a;
      }
      local_a._2_2_ = (int)((ulong)uVar3 >> 0x10);
      bVar17 = SBORROW2(local_a._2_2_,iVar6);
      iVar6 = local_a._2_2_ - iVar6;
      local_a = uVar3;
      if (bVar17) {
        iVar6 = FUN_1070_2888(iVar5);
      }
      iVar14 = 0x1068;
      local_16 = FUN_1068_063d(iVar6,iVar7);
      uVar3 = local_e;
      uVar4 = local_a;
      if (param_6 < 2) {
        iVar5 = (int)local_16 / 2;
        param_4 = iVar5 - (int)local_12 / 2;
        if (SBORROW2(iVar5,(int)local_12 / 2)) {
          iVar14 = 0x1070;
          param_4 = FUN_1070_2888(0x1068);
          uVar3 = local_e;
          uVar4 = local_a;
        }
      }
      else {
        iVar5 = (int)((ulong)local_16 >> 0x10) / 2;
        param_4 = iVar5 - local_12._2_2_ / 2;
        if (SBORROW2(iVar5,local_12._2_2_ / 2)) {
          iVar14 = 0x1070;
          param_4 = FUN_1070_2888(0x1068);
          uVar3 = local_e;
          uVar4 = local_a;
        }
      }
    }
  }
  local_a._2_2_ = (int)((ulong)uVar4 >> 0x10);
  local_a._0_2_ = (int)uVar4;
  local_e._2_2_ = (int)((ulong)uVar3 >> 0x10);
  local_e._0_2_ = (int)uVar3;
  local_a = uVar4;
  local_e = uVar3;
  if (param_6 == 0) {
    *param_3 = param_5;
    bVar17 = SCARRY2(*param_3,(int)local_e);
    iVar8 = *param_3 + (int)local_e;
    iVar7 = iVar14;
    if (bVar17) {
      iVar7 = 0x1070;
      iVar8 = FUN_1070_2888(iVar14);
    }
    iVar14 = iVar7;
    iVar5 = iVar8 + param_4;
    iVar6 = local_4;
    uVar4 = local_a;
    if (SCARRY2(iVar8,param_4)) {
      iVar14 = 0x1070;
      iVar5 = FUN_1070_2888(iVar7);
      iVar6 = local_4;
      uVar4 = local_a;
    }
  }
  else if (param_6 == 1) {
    bVar17 = SBORROW2((int)local_a,param_5);
    iVar6 = (int)local_a - param_5;
    iVar5 = iVar14;
    if (bVar17) {
      iVar5 = 0x1070;
      iVar6 = FUN_1070_2888(iVar14);
    }
    iVar14 = iVar6 - (int)local_e;
    iVar7 = iVar5;
    if (SBORROW2(iVar6,(int)local_e)) {
      iVar7 = 0x1070;
      iVar14 = FUN_1070_2888(iVar5);
    }
    *param_3 = iVar14;
    iVar8 = *param_3 - param_4;
    iVar14 = iVar7;
    if (SBORROW2(*param_3,param_4)) {
      iVar14 = 0x1070;
      iVar8 = FUN_1070_2888(iVar7);
    }
    iVar5 = iVar8 - (int)local_12;
    iVar6 = local_4;
    uVar4 = local_a;
    if (SBORROW2(iVar8,(int)local_12)) {
      iVar5 = FUN_1070_2888(iVar14);
      iVar14 = 0x1070;
      iVar6 = local_4;
      uVar4 = local_a;
    }
  }
  else if (param_6 == 2) {
    piVar11[1] = param_5;
    bVar17 = SCARRY2(piVar11[1],local_e._2_2_);
    iVar8 = piVar11[1] + local_e._2_2_;
    iVar7 = iVar14;
    if (bVar17) {
      iVar7 = 0x1070;
      iVar8 = FUN_1070_2888(iVar14);
    }
    iVar14 = iVar7;
    iVar5 = local_6;
    iVar6 = iVar8 + param_4;
    uVar4 = local_a;
    if (SCARRY2(iVar8,param_4)) {
      iVar6 = FUN_1070_2888(iVar7);
      iVar14 = 0x1070;
      iVar5 = local_6;
      uVar4 = local_a;
    }
  }
  else {
    iVar5 = local_6;
    iVar6 = local_4;
    if (param_6 == 3) {
      bVar17 = SBORROW2(local_a._2_2_,param_5);
      iVar6 = local_a._2_2_ - param_5;
      iVar5 = iVar14;
      if (bVar17) {
        iVar5 = 0x1070;
        iVar6 = FUN_1070_2888(iVar14);
        uVar3 = local_e;
      }
      local_e._2_2_ = (int)((ulong)uVar3 >> 0x10);
      bVar17 = SBORROW2(iVar6,local_e._2_2_);
      iVar6 = iVar6 - local_e._2_2_;
      iVar7 = iVar5;
      local_e = uVar3;
      if (bVar17) {
        iVar7 = 0x1070;
        iVar6 = FUN_1070_2888(iVar5);
      }
      piVar11[1] = iVar6;
      iVar6 = piVar11[1] - param_4;
      iVar14 = iVar7;
      uVar3 = local_12;
      if (SBORROW2(piVar11[1],param_4)) {
        iVar14 = 0x1070;
        iVar6 = FUN_1070_2888(iVar7);
        uVar3 = local_12;
      }
      local_12._2_2_ = (int)((ulong)uVar3 >> 0x10);
      bVar17 = SBORROW2(iVar6,local_12._2_2_);
      iVar5 = local_6;
      iVar6 = iVar6 - local_12._2_2_;
      local_12 = uVar3;
      uVar4 = local_a;
      if (bVar17) {
        iVar6 = FUN_1070_2888(iVar14);
        iVar14 = 0x1070;
        iVar5 = local_6;
        uVar4 = local_a;
      }
    }
  }
  local_4 = iVar6;
  local_6 = iVar5;
  *param_3 = *param_3 + *param_8;
  piVar11[1] = piVar11[1] + piVar9[1];
  iVar6 = local_6 + *param_8;
  iVar5 = iVar14;
  local_a = uVar4;
  if (SCARRY2(local_6,*param_8)) {
    iVar5 = 0x1070;
    iVar6 = FUN_1070_2888(iVar14);
    piVar21 = (int *)param_2;
  }
  iVar7 = local_4 + piVar9[1];
  iVar14 = iVar5;
  if (SCARRY2(local_4,piVar9[1])) {
    iVar14 = 0x1070;
    iVar7 = FUN_1070_2888(iVar5);
  }
  OFFSETRECT(iVar14,iVar7,iVar6,piVar21);
  return;
}


