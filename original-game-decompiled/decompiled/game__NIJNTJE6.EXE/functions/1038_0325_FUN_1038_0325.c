
/* ==== FUN_1038_0325 @ 1038:0325 ==== 
 * signature: undefined4 __stdcall16far FUN_1038_0325(void)
 * body: 1038:0325-1038:08b3
 */

undefined4 __stdcall16far FUN_1038_0325(void)

{
  int *piVar1;
  undefined2 *puVar2;
  long lVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_BP;
  int unaff_CS;
  int iVar9;
  int iVar10;
  undefined2 unaff_SS;
  undefined4 *puVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  
  *(undefined2 *)(unaff_BP + -0xc) = 0;
  *(undefined2 *)(unaff_BP + -10) = 0;
  iVar6 = *(int *)(unaff_BP + -0x44) - *(int *)(unaff_BP + -0x48);
  iVar9 = unaff_CS;
  if (SBORROW2(*(int *)(unaff_BP + -0x44),*(int *)(unaff_BP + -0x48))) {
    iVar9 = 0x1070;
    iVar6 = FUN_1070_2888(unaff_CS);
  }
  iVar7 = iVar6 + 10;
  iVar10 = iVar9;
  if (SCARRY2(iVar6,10)) {
    iVar10 = 0x1070;
    iVar7 = FUN_1070_2888(iVar9);
  }
  iVar6 = iVar7 + 10;
  iVar9 = iVar10;
  if (SCARRY2(iVar7,10)) {
    iVar9 = 0x1070;
    iVar6 = FUN_1070_2888(iVar10);
  }
  *(int *)(unaff_BP + -0x40) = iVar6;
  iVar6 = iVar9;
  if (*(int *)(unaff_BP + -0xc) != 0 || *(int *)(unaff_BP + -10) != 0) {
    uVar4 = *(undefined4 *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x8e);
    puVar11 = (undefined4 *)*(undefined4 *)((int)uVar4 + 4);
    puVar2 = (undefined2 *)((int)*puVar11 + 0x1c);
    iVar10 = (*(code *)*puVar2)((char)iVar9,(undefined4 *)puVar11,(char)((ulong)puVar11 >> 0x10));
    iVar7 = iVar10 + 10;
    if (SCARRY2(iVar10,10)) {
      iVar6 = 0x1070;
      iVar7 = FUN_1070_2888(iVar9);
    }
    *(int *)(unaff_BP + -0x40) = *(int *)(unaff_BP + -0x40) + iVar7;
  }
  if (*(int *)(unaff_BP + -0xc) == 0 && *(int *)(unaff_BP + -10) == 0) {
    iVar10 = *(int *)(unaff_BP + -0x42) - *(int *)(unaff_BP + -0x46);
    iVar9 = iVar6;
    if (SBORROW2(*(int *)(unaff_BP + -0x42),*(int *)(unaff_BP + -0x46))) {
      iVar9 = 0x1070;
      iVar10 = FUN_1070_2888(iVar6);
    }
    iVar7 = iVar10 + 10;
    iVar6 = iVar9;
    if (SCARRY2(iVar10,10)) {
      iVar6 = 0x1070;
      iVar7 = FUN_1070_2888(iVar9);
    }
    *(int *)(unaff_BP + -0x3e) = iVar7;
  }
  else {
    uVar4 = *(undefined4 *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x8e);
    puVar11 = (undefined4 *)*(undefined4 *)((int)uVar4 + 4);
    puVar2 = (undefined2 *)((int)*puVar11 + 0x18);
    iVar10 = (*(code *)*puVar2)((char)iVar6,(undefined4 *)puVar11,(char)((ulong)puVar11 >> 0x10));
    iVar7 = iVar10 + 10;
    iVar9 = iVar6;
    if (SCARRY2(iVar10,10)) {
      iVar9 = 0x1070;
      iVar7 = FUN_1070_2888(iVar6);
    }
    uVar14 = (undefined1)iVar7;
    uVar15 = (undefined1)((uint)iVar7 >> 8);
    iVar7 = *(int *)(unaff_BP + -0x42) - *(int *)(unaff_BP + -0x46);
    iVar10 = iVar9;
    if (SBORROW2(*(int *)(unaff_BP + -0x42),*(int *)(unaff_BP + -0x46))) {
      iVar10 = 0x1070;
      iVar7 = FUN_1070_2888(iVar9);
    }
    iVar9 = iVar7 + 10;
    iVar6 = iVar10;
    if (SCARRY2(iVar7,10)) {
      iVar6 = 0x1070;
      iVar9 = FUN_1070_2888(iVar10);
    }
    iVar9 = FUN_1038_0082(unaff_BP,iVar9,CONCAT11(uVar15,uVar14));
    *(int *)(unaff_BP + -0x3e) = iVar9;
  }
  *(undefined2 *)(unaff_BP + -0x38) = 0;
  *(undefined1 *)(unaff_BP + -0x35) = 0;
  while( true ) {
    uVar14 = (undefined1)unaff_SS;
    uVar15 = (undefined1)((uint)unaff_SS >> 8);
    if ((*(byte *)(unaff_BP + -0x35) < 0x10) &&
       (bVar5 = *(byte *)(unaff_BP + -0x35) & 0xf,
       (*(uint *)(unaff_BP + 6) & (1 << bVar5 | 1U >> 0x10 - bVar5)) != 0)) {
      *(int *)(unaff_BP + -0x38) = *(int *)(unaff_BP + -0x38) + 1;
      puVar11 = TBitBtn_virtual_2c((undefined4 *)&UNK_1038_0f13,'\x01',
                                   *(undefined2 *)(unaff_BP + -4),*(undefined2 *)(unaff_BP + -2));
      iVar9 = *(char *)(unaff_BP + -0x35) * 4;
      *(undefined2 *)(unaff_BP + iVar9 + -0x34) = (undefined4 *)puVar11;
      *(undefined2 *)(unaff_BP + iVar9 + -0x32) = (int)((ulong)puVar11 >> 0x10);
      puVar11 = (undefined4 *)*(undefined4 *)(unaff_BP + *(char *)(unaff_BP + -0x35) * 4 + -0x34);
      *(undefined2 *)(unaff_BP + -0x154) = (undefined4 *)puVar11;
      *(undefined2 *)(unaff_BP + -0x152) = (int)((ulong)puVar11 >> 0x10);
      puVar2 = (undefined2 *)((int)*puVar11 + 0x3c);
      (*(code *)*puVar2)(0x1038,(undefined4 *)puVar11,(char)((ulong)puVar11 >> 0x10),
                         *(undefined2 *)(unaff_BP + -4),(char)*(undefined2 *)(unaff_BP + -2));
      puVar11 = (undefined4 *)*(undefined4 *)(unaff_BP + -0x154);
      puVar2 = (undefined2 *)((int)*puVar11 + 0x4c);
      (*(code *)*puVar2)(0x38,(undefined4 *)puVar11,(int)((ulong)puVar11 >> 0x10),DAT_1078_01ca,
                         DAT_1078_01c8,0,0);
      FUN_1038_3933((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),
                    *(char *)(*(char *)(unaff_BP + -0x35) + 0x1ee));
      if (DAT_1078_01c7 == '\0') {
        FUN_1038_387b((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),0,0);
        FUN_1038_3bb0((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),-1);
      }
      else {
        FUN_1038_3bb0((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),2);
      }
      FUN_1038_3b8b((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),-1);
      iVar9 = unaff_BP + -0x254;
      uVar12 = uVar14;
      uVar13 = uVar15;
      FUN_1070_07eb(*(undefined2 *)(*(char *)(unaff_BP + -0x35) * 2 + 0x1f8),
                    (undefined1 *)CONCAT13(uVar15,CONCAT12(uVar14,iVar9)));
      FUN_1058_1e39((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),
                    (byte *)CONCAT13(uVar13,CONCAT12(uVar12,iVar9)));
      iVar9 = *(char *)(unaff_BP + -0x35) * 4;
      FUN_1070_0b99((byte *)CONCAT22(*(undefined2 *)(iVar9 + 0x20c),
                                     (byte *)*(undefined2 *)(iVar9 + 0x20a)),
                    (byte *)CONCAT13(uVar15,CONCAT12(uVar14,unaff_BP + -0x254)));
      puVar11 = (undefined4 *)*(undefined4 *)(unaff_BP + -0x154);
      puVar2 = (undefined2 *)((int)*puVar11 + 0x1c);
      (*(code *)*puVar2)(0x1070,(undefined4 *)puVar11,(int)((ulong)puVar11 >> 0x10));
      iVar6 = 0x1038;
      FUN_1038_390e((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),DAT_1078_01c6);
    }
    else {
      iVar9 = *(char *)(unaff_BP + -0x35) * 4;
      *(undefined2 *)(unaff_BP + iVar9 + -0x34) = 0;
      *(undefined2 *)(unaff_BP + iVar9 + -0x32) = 0;
    }
    if (*(char *)(unaff_BP + -0x35) == '\b') break;
    *(char *)(unaff_BP + -0x35) = *(char *)(unaff_BP + -0x35) + '\x01';
  }
  if (((*(byte *)(unaff_BP + 6) & 2) != 0) && ((*(byte *)(unaff_BP + 6) & 8) != 0)) {
    *(undefined1 *)((int)*(undefined4 *)(unaff_BP + -0x30) + 0xdb) = 0;
  }
  if (((*(byte *)(unaff_BP + 6) & 4) != 0) && ((*(byte *)(unaff_BP + 6) & 8) == 0)) {
    *(undefined1 *)((int)*(undefined4 *)(unaff_BP + -0x2c) + 0xdb) = 1;
  }
  iVar10 = *(int *)(unaff_BP + -0x38) + -1;
  iVar9 = iVar6;
  if (SBORROW2(*(int *)(unaff_BP + -0x38),1)) {
    iVar9 = 0x1070;
    iVar10 = FUN_1070_2888(iVar6);
  }
  iVar7 = (int)((long)iVar10 * 8);
  iVar6 = iVar9;
  if ((long)iVar7 != (long)iVar10 * 8) {
    iVar6 = 0x1070;
    iVar7 = FUN_1070_2888(iVar9);
  }
  lVar3 = (long)*(int *)(unaff_BP + -0x38) * (long)DAT_1078_01c8;
  iVar10 = (int)lVar3;
  iVar9 = iVar6;
  if (iVar10 != lVar3) {
    iVar9 = 0x1070;
    iVar10 = FUN_1070_2888(iVar6);
  }
  iVar8 = iVar10 + iVar7;
  iVar6 = iVar9;
  if (SCARRY2(iVar10,iVar7)) {
    iVar6 = 0x1070;
    iVar8 = FUN_1070_2888(iVar9);
  }
  iVar10 = iVar8 + 0x1e;
  iVar9 = iVar6;
  if (SCARRY2(iVar8,0x1e)) {
    iVar9 = 0x1070;
    iVar10 = FUN_1070_2888(iVar6);
  }
  *(int *)(unaff_BP + -0x3c) = iVar10;
  iVar10 = DAT_1078_01ca + 10;
  iVar6 = iVar9;
  if (SCARRY2(DAT_1078_01ca,10)) {
    iVar6 = 0x1070;
    iVar10 = FUN_1070_2888(iVar9);
  }
  iVar9 = iVar10 + 8;
  if (SCARRY2(iVar10,8)) {
    iVar9 = FUN_1070_2888(iVar6);
  }
  *(int *)(unaff_BP + -0x3a) = iVar9;
  uVar12 = 0x96;
  uVar13 = 0;
  iVar9 = FUN_1038_0082(unaff_BP,*(int *)(unaff_BP + -0x3c),*(int *)(unaff_BP + -0x40));
  iVar9 = FUN_1038_0082(unaff_BP,iVar9,CONCAT11(uVar13,uVar12));
  FUN_1060_2f77((undefined4 *)*(undefined4 *)(unaff_BP + -0x150),iVar9);
  uVar12 = 0x37;
  uVar13 = 0;
  iVar9 = *(int *)(unaff_BP + -0x3e) + *(int *)(unaff_BP + -0x3a);
  if (SCARRY2(*(int *)(unaff_BP + -0x3e),*(int *)(unaff_BP + -0x3a))) {
    iVar9 = FUN_1070_2888(0x1060);
  }
  iVar9 = FUN_1038_0082(unaff_BP,iVar9,CONCAT11(uVar13,uVar12));
  FUN_1060_2f9f((undefined4 *)*(undefined4 *)(unaff_BP + -0x150),iVar9);
  if (*(int *)(unaff_BP + -0xc) != 0 || *(int *)(unaff_BP + -10) != 0) {
    iVar9 = *(int *)(unaff_BP + -0x42) - *(int *)(unaff_BP + -0x46);
    if (SBORROW2(*(int *)(unaff_BP + -0x42),*(int *)(unaff_BP + -0x46))) {
      iVar9 = FUN_1070_2888(0x1060);
    }
    if (iVar9 < *(int *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x24)) {
      iVar6 = 0x1058;
      FUN_1058_17cb((undefined4 *)*(undefined4 *)(unaff_BP + -0xc));
      iVar9 = *(int *)(unaff_BP + -0x42) - *(int *)(unaff_BP + -0x46);
      if (SBORROW2(*(int *)(unaff_BP + -0x42),*(int *)(unaff_BP + -0x46))) {
        iVar6 = 0x1070;
        iVar9 = FUN_1070_2888(0x1058);
      }
      iVar9 = iVar9 / 2;
      uVar4 = *(undefined4 *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x8e);
      puVar11 = (undefined4 *)*(undefined4 *)((int)uVar4 + 4);
      puVar2 = (undefined2 *)((int)*puVar11 + 0x18);
      iVar7 = (*(code *)*puVar2)(iVar6,(char)puVar11,(int)((ulong)puVar11 >> 0x10));
      piVar1 = (int *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x20);
      iVar8 = iVar7 / 2 + *piVar1;
      iVar10 = iVar6;
      if (SCARRY2(iVar7 / 2,*piVar1)) {
        iVar10 = 0x1070;
        iVar8 = FUN_1070_2888(iVar6);
      }
      if (SBORROW2(iVar8,iVar9)) {
        FUN_1070_2888(iVar10);
      }
      iVar10 = 0x1058;
      FUN_1058_17cb((undefined4 *)*(undefined4 *)(unaff_BP + -8));
      iVar9 = *(int *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x20);
      piVar1 = (int *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x24);
      iVar6 = iVar9 + *piVar1;
      if (SCARRY2(iVar9,*piVar1)) {
        iVar10 = 0x1070;
        iVar6 = FUN_1070_2888(0x1058);
      }
      *(int *)(unaff_BP + -0x14c) = iVar6;
      goto LAB_1038_0703;
    }
  }
  iVar9 = 0x1058;
  FUN_1058_17cb((undefined4 *)*(undefined4 *)(unaff_BP + -8));
  if (*(int *)(unaff_BP + -0xc) != 0 || *(int *)(unaff_BP + -10) != 0) {
    iVar6 = *(int *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x24) / 2;
    iVar10 = *(int *)(unaff_BP + -0x42) - *(int *)(unaff_BP + -0x46);
    if (SBORROW2(*(int *)(unaff_BP + -0x42),*(int *)(unaff_BP + -0x46))) {
      iVar9 = 0x1070;
      iVar10 = FUN_1070_2888(0x1058);
    }
    iVar8 = iVar10 / 2 - iVar6;
    iVar7 = iVar9;
    if (SBORROW2(iVar10 / 2,iVar6)) {
      iVar7 = 0x1070;
      iVar8 = FUN_1070_2888(iVar9);
    }
    if (SCARRY2(iVar8,*(int *)((int)*(undefined4 *)(unaff_BP + -8) + 0x20))) {
      FUN_1070_2888(iVar7);
    }
    FUN_1058_17cb((undefined4 *)*(undefined4 *)(unaff_BP + -0xc));
  }
  iVar10 = 0x1058;
  iVar9 = *(int *)((int)*(undefined4 *)(unaff_BP + -8) + 0x20);
  piVar1 = (int *)((int)*(undefined4 *)(unaff_BP + -8) + 0x24);
  iVar6 = iVar9 + *piVar1;
  if (SCARRY2(iVar9,*piVar1)) {
    iVar10 = 0x1070;
    iVar6 = FUN_1070_2888(0x1058);
  }
  *(int *)(unaff_BP + -0x14c) = iVar6;
LAB_1038_0703:
  if (*(int *)(unaff_BP + -0xc) == 0 && *(int *)(unaff_BP + -10) == 0) {
    FUN_1058_17a9((undefined4 *)*(undefined4 *)(unaff_BP + -8));
  }
  else {
    iVar9 = *(int *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x1e);
    piVar1 = (int *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x22);
    iVar7 = iVar9 + *piVar1;
    iVar6 = iVar10;
    if (SCARRY2(iVar9,*piVar1)) {
      iVar6 = 0x1070;
      iVar7 = FUN_1070_2888(iVar10);
    }
    if (SCARRY2(iVar7,10)) {
      FUN_1070_2888(iVar6);
    }
    FUN_1058_17a9((undefined4 *)*(undefined4 *)(unaff_BP + -8));
  }
  iVar9 = *(int *)(unaff_BP + -0x3c) / 2;
  iVar7 = 0x1058;
  iVar6 = FUN_1058_18fc((undefined4 *)*(undefined4 *)(unaff_BP + -4));
  iVar10 = iVar6 / 2 - iVar9;
  if (SBORROW2(iVar6 / 2,iVar9)) {
    iVar7 = 0x1070;
    iVar10 = FUN_1070_2888(0x1058);
  }
  iVar9 = iVar10 + 0xf;
  if (SCARRY2(iVar10,0xf)) {
    iVar9 = FUN_1070_2888(iVar7);
  }
  *(int *)(unaff_BP + -0x14a) = iVar9;
  *(undefined1 *)(unaff_BP + -0x35) = 0;
  while( true ) {
    iVar9 = *(char *)(unaff_BP + -0x35) * 4;
    if (*(int *)(unaff_BP + iVar9 + -0x34) != 0 || *(int *)(unaff_BP + iVar9 + -0x32) != 0) {
      FUN_1058_17a9((undefined4 *)
                    *(undefined4 *)(unaff_BP + *(char *)(unaff_BP + -0x35) * 4 + -0x34));
      if (SCARRY2(*(int *)(unaff_BP + -0x14c),10)) {
        FUN_1070_2888(0x1058);
      }
      FUN_1058_17cb((undefined4 *)
                    *(undefined4 *)(unaff_BP + *(char *)(unaff_BP + -0x35) * 4 + -0x34));
      uVar4 = *(undefined4 *)(unaff_BP + *(char *)(unaff_BP + -0x35) * 4 + -0x34);
      iVar9 = *(int *)((int)uVar4 + 0x22);
      iVar6 = iVar9 + 8;
      if (SCARRY2(iVar9,8)) {
        iVar6 = FUN_1070_2888(0x1058);
      }
      *(int *)(unaff_BP + -0x14a) = *(int *)(unaff_BP + -0x14a) + iVar6;
    }
    if (*(char *)(unaff_BP + -0x35) == '\b') break;
    *(char *)(unaff_BP + -0x35) = *(char *)(unaff_BP + -0x35) + '\x01';
  }
  if (*(int *)(*(char *)(unaff_BP + 8) * 2 + 0x1d0) == 0) {
    iVar9 = unaff_BP + -0x350;
    iVar6 = unaff_BP + -0x250;
    uVar12 = uVar14;
    uVar13 = uVar15;
    FUN_1070_2b86(0,(undefined1 *)CONCAT13(uVar15,CONCAT12(uVar14,iVar6)));
    FUN_1070_0961((byte *)CONCAT13(uVar15,CONCAT12(uVar14,iVar6)),
                  (byte *)CONCAT13(uVar13,CONCAT12(uVar12,iVar9)));
    FUN_1058_1e39((undefined4 *)*(undefined4 *)(unaff_BP + -0x150),
                  (byte *)CONCAT13(uVar13,CONCAT12(uVar12,iVar9)));
  }
  else {
    iVar9 = unaff_BP + -0x250;
    FUN_1070_07eb(*(undefined2 *)(*(char *)(unaff_BP + 8) * 2 + 0x1d0),
                  (undefined1 *)CONCAT13(uVar15,CONCAT12(uVar14,iVar9)));
    FUN_1058_1e39((undefined4 *)*(undefined4 *)(unaff_BP + -0x150),
                  (byte *)CONCAT13(uVar15,CONCAT12(uVar14,iVar9)));
  }
  iVar9 = *(int *)((int)*(undefined4 *)(unaff_BP + -4) + 0x22) / 2;
  iVar6 = FUN_1060_5c5e();
  if (SBORROW2(iVar6 / 2,iVar9)) {
    FUN_1070_2888(0x1060);
  }
  FUN_1058_17a9((undefined4 *)*(undefined4 *)(unaff_BP + -4));
  iVar9 = *(int *)((int)*(undefined4 *)(unaff_BP + -4) + 0x24) / 2;
  iVar6 = FUN_1060_5c49();
  if (SBORROW2(iVar6 / 2,iVar9)) {
    FUN_1070_2888(0x1060);
  }
  FUN_1058_17cb((undefined4 *)*(undefined4 *)(unaff_BP + -4));
  return CONCAT22(*(undefined2 *)(unaff_BP + -2),*(undefined2 *)(unaff_BP + -4));
}


