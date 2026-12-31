
/* ==== FUN_1038_1eff @ 1038:1eff ==== 
 * signature: int __stdcall16far FUN_1038_1eff(undefined4 param_1, char param_2)
 * body: 1038:1eff-1038:23d3
 */

int __stdcall16far FUN_1038_1eff(undefined4 param_1,char param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  int *piVar18;
  undefined1 *puVar19;
  undefined2 uVar20;
  int *piVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 local_2a [4];
  undefined4 local_26;
  char local_21;
  int local_20 [4];
  int local_18;
  int local_16;
  int local_10;
  int local_e;
  undefined4 *local_c;
  undefined4 local_8;
  int local_4;
  
  iVar3 = (int)param_1;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 == '\x02') && (*(char *)(iVar3 + 0x18) < '\x03')) {
    param_2 = '\0';
  }
  local_4 = *(int *)(iVar3 + param_2 * 2 + 0xc);
  if (local_4 != -1) {
    iVar3 = FUN_1038_2416();
    return iVar3;
  }
  puVar11 = (undefined4 *)*(undefined4 *)(iVar3 + 4);
  puVar1 = (undefined2 *)((int)*puVar11 + 0x1c);
  local_e = (*(code *)*puVar1)();
  local_e = local_e / (int)(undefined4 *)puVar11;
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 4) + 0x18);
  local_10 = (*(code *)*puVar1)();
  if (*(int *)(iVar3 + 8) == 0 && *(int *)(iVar3 + 10) == 0) {
    if ((int)DAT_1078_1000 == 0 && DAT_1078_1000._2_2_ == 0) {
      DAT_1078_1000 = FUN_1038_1abd(&UNK_1038_1611,'\x01');
    }
    uVar10 = FUN_1038_1b3a(DAT_1078_1000,local_10,local_e);
    *(undefined2 *)(iVar3 + 8) = (int)uVar10;
    *(undefined2 *)(iVar3 + 10) = (int)((ulong)uVar10 >> 0x10);
  }
  local_8 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  DAT_1078_0c28 = (undefined4 *)&stack0xffc6;
  puVar1 = (undefined2 *)((int)*local_8 + 0x28);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*local_8 + 0x24);
  (*(code *)*puVar1)();
  puVar19 = local_2a;
  uVar22 = (undefined1)unaff_SS;
  uVar23 = (undefined1)((uint)unaff_SS >> 8);
  uVar13 = uVar22;
  uVar14 = uVar23;
  FUN_1068_0657(local_10,local_e,0,0,(undefined2 *)CONCAT13(uVar23,CONCAT12(uVar22,puVar19)));
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_18),
                (undefined1 *)CONCAT13(uVar14,CONCAT12(uVar13,puVar19)));
  uVar13 = 0xff;
  uVar14 = 0xff;
  uVar20 = 0xfff0;
  uVar10 = FUN_1050_5d6c(local_8);
  iVar8 = 0x1050;
  FUN_1050_168c(*(undefined4 *)((int)uVar10 + 0xf),uVar20,CONCAT11(uVar14,uVar13));
  local_21 = param_2;
  if (*(char *)(iVar3 + 0x18) <= param_2) {
    local_21 = '\0';
  }
  puVar19 = local_2a;
  iVar4 = (int)((long)(int)local_21 * (long)local_e);
  uVar13 = uVar22;
  uVar14 = uVar23;
  if ((long)iVar4 != (long)(int)local_21 * (long)local_e) {
    iVar8 = 0x1070;
    iVar4 = FUN_1070_2888(0x1050);
  }
  uVar20 = 0;
  iVar5 = local_21 + 1;
  iVar9 = iVar8;
  if (SCARRY2((int)local_21,1)) {
    iVar9 = 0x1070;
    iVar5 = FUN_1070_2888(iVar8);
  }
  iVar8 = (int)((long)iVar5 * (long)local_e);
  if ((long)iVar8 != (long)iVar5 * (long)local_e) {
    iVar8 = FUN_1070_2888(iVar9);
  }
  FUN_1068_0657(local_10,iVar8,uVar20,iVar4,(undefined2 *)CONCAT13(uVar14,CONCAT12(uVar13,puVar19)))
  ;
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_20),
                (undefined1 *)CONCAT13(uVar14,CONCAT12(uVar13,puVar19)));
  if ((param_2 != '\0') && (param_2 != '\x02')) {
    if (param_2 == '\x03') {
      piVar21 = &local_18;
      puVar11 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar3 + 4));
      piVar18 = (int *)CONCAT22(unaff_SS,local_20);
      puVar12 = (undefined4 *)FUN_1050_5d6c(local_8);
      FUN_1050_1b67(puVar12,piVar18,puVar11,(int *)CONCAT13(uVar23,CONCAT12(uVar22,piVar21)));
      iVar8 = FUN_1038_1a52(*(undefined4 *)(iVar3 + 8),*(undefined2 *)(iVar3 + 0x14),
                            *(undefined2 *)(iVar3 + 0x16),(undefined4 *)local_8,local_8._2_2_);
      *(int *)(iVar3 + 0x12) = iVar8;
      iVar3 = FUN_1038_23df();
      return iVar3;
    }
    if (param_2 != '\x01') {
      iVar3 = FUN_1038_23df();
      return iVar3;
    }
    if ('\x01' < *(char *)(iVar3 + 0x18)) {
      piVar21 = &local_18;
      uVar20 = *(undefined2 *)(iVar3 + 6);
      uVar15 = *(undefined2 *)(iVar3 + 4);
      piVar18 = (int *)CONCAT22(unaff_SS,local_20);
      uVar17 = *(undefined2 *)(iVar3 + 0x16);
      uVar16 = *(undefined2 *)(iVar3 + 0x14);
      puVar11 = (undefined4 *)FUN_1050_5d6c(local_8);
      FUN_1050_1936(puVar11,uVar16,uVar17,piVar18,CONCAT22(uVar20,uVar15),
                    (int *)CONCAT13(uVar23,CONCAT12(uVar22,piVar21)));
      iVar8 = FUN_1038_1a1a(*(undefined4 *)(iVar3 + 8),(undefined4 *)0x0,0,(undefined4 *)local_8,
                            local_8._2_2_);
      *(int *)(iVar3 + 0xe) = iVar8;
      iVar3 = FUN_1038_23df();
      return iVar3;
    }
    local_26 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    puVar1 = (undefined2 *)((int)*local_26 + 8);
    DAT_1078_0c28 = (undefined4 *)&stack0xffb2;
    local_c = local_26;
    (*(code *)*puVar1)(0x1050,(undefined4 *)local_26,(int)((ulong)local_26 >> 0x10),
                       *(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6));
    uVar15 = 0;
    uVar20 = 0;
    uVar10 = FUN_1050_5d6c(local_26);
    FUN_1050_168c(*(undefined4 *)((int)uVar10 + 0xf),uVar20,uVar15);
    puVar6 = (undefined4 *)local_26;
    puVar1 = (undefined2 *)((int)*local_26 + 0x28);
    (*(code *)*puVar1)(0x50,puVar6,(int)((ulong)local_26 >> 0x10),local_e);
    cVar2 = FUN_1050_5e51(local_26);
    if (cVar2 != '\0') {
      uVar13 = 0xff;
      uVar14 = 0;
      iVar8 = -1;
      uVar10 = FUN_1050_5d6c(local_26);
      FUN_1050_1007(*(undefined4 *)((int)uVar10 + 7),iVar8,CONCAT11(uVar14,uVar13));
      FUN_1050_6668(local_26,'\0');
      uVar13 = 0xff;
      uVar14 = 0;
      uVar20 = 0xffff;
      uVar10 = FUN_1050_5d6c(local_26);
      FUN_1050_168c(*(undefined4 *)((int)uVar10 + 0xf),uVar20,CONCAT11(uVar14,uVar13));
    }
    FUN_1050_6668(local_26,'\x01');
    local_26 = (undefined4 *)FUN_1050_5d6c(local_8);
    FUN_1050_168c(*(undefined4 *)((int)(undefined4 *)local_26 + 0xf),0xfff0,0xffff);
    FUN_1050_1d29(local_26,CONCAT13(uVar23,CONCAT12(uVar22,&local_18)));
    FUN_1050_168c(*(undefined4 *)((int)(undefined4 *)local_26 + 0xf),0,0);
    iVar4 = 0x1050;
    FUN_1050_1007(*(undefined4 *)((int)(undefined4 *)local_26 + 7),-1,0xff);
    *(undefined2 *)((int)(undefined4 *)local_26 + 0x17) = 0x226;
    *(undefined2 *)((int)(undefined4 *)local_26 + 0x19) = 0xbb;
    iVar8 = local_18 + 1;
    if (SCARRY2(local_18,1)) {
      iVar4 = 0x1070;
      iVar8 = FUN_1070_2888(0x1050);
    }
    uVar13 = (undefined1)iVar8;
    uVar14 = (undefined1)((uint)iVar8 >> 8);
    iVar8 = local_16 + 1;
    if (SCARRY2(local_16,1)) {
      iVar8 = FUN_1070_2888(iVar4);
    }
    FUN_1050_1c14(local_26,local_c,iVar8,CONCAT11(uVar14,uVar13));
    *(undefined2 *)((int)(undefined4 *)local_26 + 0x17) = 0xc6;
    *(undefined2 *)((int)(undefined4 *)local_26 + 0x19) = 0x88;
    FUN_1050_1c14(local_26,local_c,local_16,local_18);
    FUN_1050_168c(*(undefined4 *)((int)(undefined4 *)local_26 + 0xf),0xffef,0xffff);
    FUN_1050_1007(*(undefined4 *)((int)(undefined4 *)local_26 + 7),0,0);
    *(undefined2 *)((int)(undefined4 *)local_26 + 0x17) = 0x86;
    *(undefined2 *)((int)(undefined4 *)local_26 + 0x19) = 0xee;
    FUN_1050_1c14(local_26,local_c,local_16,local_18);
    *(undefined2 *)((int)(undefined4 *)local_26 + 0x17) = 0x20;
    *(undefined2 *)((int)(undefined4 *)local_26 + 0x19) = 0xcc;
    iVar8 = FUN_1038_1a1a(*(undefined4 *)(iVar3 + 8),(undefined4 *)0x0,0,(undefined4 *)local_8,
                          local_8._2_2_);
    DAT_1078_0c28 = puVar6;
    *(int *)(iVar3 + 0xe) = iVar8;
    iVar3 = FUN_1070_39c4(local_c);
    return iVar3;
  }
  piVar21 = &local_18;
  uVar20 = *(undefined2 *)(iVar3 + 6);
  uVar15 = *(undefined2 *)(iVar3 + 4);
  piVar18 = (int *)CONCAT22(unaff_SS,local_20);
  uVar17 = *(undefined2 *)(iVar3 + 0x16);
  uVar16 = *(undefined2 *)(iVar3 + 0x14);
  puVar11 = (undefined4 *)FUN_1050_5d6c(local_8);
  FUN_1050_1936(puVar11,uVar16,uVar17,piVar18,CONCAT22(uVar20,uVar15),
                (int *)CONCAT13(uVar23,CONCAT12(uVar22,piVar21)));
  iVar8 = FUN_1038_1a1a(*(undefined4 *)(iVar3 + 8),(undefined4 *)0x0,0,(undefined4 *)local_8,
                        local_8._2_2_);
  *(int *)(iVar3 + param_2 * 2 + 0xc) = iVar8;
  iVar3 = FUN_1038_23df();
  return iVar3;
}


