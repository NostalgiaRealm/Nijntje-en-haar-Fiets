
/* ==== FUN_1008_38df @ 1008:38df ==== 
 * signature: undefined __stdcall16near FUN_1008_38df(undefined2 param_1)
 * body: 1008:38df-1008:3cc8
 */

void FUN_1008_38df(undefined2 param_1)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  
  FUN_1070_288e();
  puVar9 = (undefined4 *)0x1050;
  DAT_1078_0e1e = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  puVar1 = (undefined2 *)((int)*DAT_1078_0e12 + 0x1c);
  uVar3 = (*(code *)*puVar1)(0x1050,(undefined4 *)DAT_1078_0e12,(int)((ulong)DAT_1078_0e12 >> 0x10))
  ;
  puVar1 = (undefined2 *)((int)*DAT_1078_0e1e + 0x28);
  (*(code *)*puVar1)(0x1050,(undefined4 *)DAT_1078_0e1e,(int)((ulong)DAT_1078_0e1e >> 0x10),uVar3);
  puVar1 = (undefined2 *)((int)*DAT_1078_0e12 + 0x18);
  uVar3 = (*(code *)*puVar1)(0x1050,(undefined4 *)DAT_1078_0e12,(int)((ulong)DAT_1078_0e12 >> 0x10))
  ;
  puVar1 = (undefined2 *)((int)*DAT_1078_0e1e + 0x24);
  (*(code *)*puVar1)(0x1050,(undefined4 *)DAT_1078_0e1e,(int)((ulong)DAT_1078_0e1e >> 0x10),uVar3);
  if ((long)(int)((long)DAT_1078_0e1a * 4) != (long)DAT_1078_0e1a * 4) {
    puVar9 = (undefined4 *)0x1070;
    FUN_1070_2888(0x1050);
  }
  FUN_1008_3420(-1,0xff,DAT_1078_0e16);
  bVar2 = false;
  puVar1 = (undefined2 *)((int)*DAT_1078_0e12 + 0x1c);
  iVar4 = (*(code *)*puVar1)(puVar9,(undefined4 *)DAT_1078_0e12,(int)((ulong)DAT_1078_0e12 >> 0x10))
  ;
  if (0 < iVar4 / 4) {
    DAT_1078_0e1a = 1;
    while( true ) {
      puVar14 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e1e);
      iVar10 = 0x1050;
      FUN_1050_216c(puVar14);
      iVar5 = DAT_1078_0e1a + -1;
      if (SBORROW2(DAT_1078_0e1a,1)) {
        iVar10 = 0x1070;
        iVar5 = FUN_1070_2888(0x1050);
      }
      iVar6 = (int)((long)iVar5 * 4);
      if ((long)iVar6 != (long)iVar5 * 4) {
        iVar6 = FUN_1070_2888(iVar10);
      }
      uVar18 = (undefined1)iVar6;
      uVar17 = 0;
      uVar16 = 0xb8;
      uVar15 = 0x78;
      puVar14 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e12);
      iVar10 = 0x1050;
      uVar3 = FUN_1050_216c(puVar14);
      iVar5 = DAT_1078_0e1a + -1;
      if (SBORROW2(DAT_1078_0e1a,1)) {
        iVar10 = 0x1070;
        iVar5 = FUN_1070_2888(0x1050);
      }
      iVar7 = (int)((long)iVar5 * 4);
      iVar6 = iVar10;
      if ((long)iVar7 != (long)iVar5 * 4) {
        iVar6 = 0x1070;
        iVar7 = FUN_1070_2888(iVar10);
      }
      puVar11 = (undefined2 *)&DAT_1078_13b0;
      BITBLT(iVar6,0x20,0xcc,0,iVar7,uVar3,uVar15,uVar16,uVar17,uVar18);
      uVar18 = (undefined1)((ulong)DAT_1078_0e1e >> 0x10);
      uVar19 = (undefined1)((ulong)DAT_1078_0e1e >> 0x18);
      iVar5 = (int)((long)DAT_1078_0e1a * 4);
      puVar9 = (undefined4 *)DAT_1078_0e1e;
      if ((long)iVar5 != (long)DAT_1078_0e1a * 4) {
        puVar11 = (undefined2 *)0x1070;
        iVar5 = FUN_1070_2888(0x13b0);
      }
      FUN_1008_3767(0xffff,0xff,DAT_1078_0e16,0,iVar5,CONCAT13(uVar19,CONCAT12(uVar18,puVar9)));
      iVar5 = DAT_1078_0e1a + -1;
      puVar12 = puVar11;
      if (SBORROW2(DAT_1078_0e1a,1)) {
        puVar12 = (undefined2 *)0x1070;
        iVar5 = FUN_1070_2888((int)puVar11);
      }
      iVar10 = (int)((long)iVar5 * 4);
      if ((long)iVar10 != (long)iVar5 * 4) {
        iVar10 = FUN_1070_2888((int)puVar12);
      }
      uVar17 = 0xb4;
      uVar16 = 0x78;
      uVar3 = param_1;
      puVar14 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e1e);
      iVar6 = 0x1050;
      uVar15 = FUN_1050_216c(puVar14);
      iVar5 = DAT_1078_0e1a + -1;
      if (SBORROW2(DAT_1078_0e1a,1)) {
        iVar6 = 0x1070;
        iVar5 = FUN_1070_2888(0x1050);
      }
      iVar8 = (int)((long)iVar5 * 4);
      iVar7 = iVar6;
      if ((long)iVar8 != (long)iVar5 * 4) {
        iVar7 = 0x1070;
        iVar8 = FUN_1070_2888(iVar6);
      }
      BITBLT(iVar7,0x20,0xcc,0,iVar8,uVar15,uVar16,uVar17,uVar3,iVar10);
      puVar13 = (undefined4 *)&DAT_1078_1030;
      FUN_1030_1288(10,0);
      puVar1 = (undefined2 *)((int)*DAT_1078_0e16 + 0x1c);
      iVar5 = (*(code *)*puVar1)((undefined4 *)&DAT_1078_1030,(undefined4 *)DAT_1078_0e16,
                                 (int)((ulong)DAT_1078_0e16 >> 0x10));
      iVar10 = DAT_1078_0e32 - iVar5;
      if (SBORROW2(DAT_1078_0e32,iVar5)) {
        puVar13 = (undefined4 *)0x1070;
        iVar10 = FUN_1070_2888(0x1030);
      }
      iVar5 = (int)((long)DAT_1078_0e1a * 4);
      puVar9 = puVar13;
      if ((long)iVar5 != (long)DAT_1078_0e1a * 4) {
        puVar9 = (undefined4 *)0x1070;
        iVar5 = FUN_1070_2888((int)puVar13);
      }
      if ((iVar10 <= iVar5) && (!bVar2)) {
        bVar2 = true;
        puVar14 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e1e);
        iVar10 = 0x1050;
        FUN_1050_216c(puVar14);
        iVar5 = DAT_1078_0e1a + -1;
        if (SBORROW2(DAT_1078_0e1a,1)) {
          iVar10 = 0x1070;
          iVar5 = FUN_1070_2888(0x1050);
        }
        iVar6 = (int)((long)iVar5 * 4);
        if ((long)iVar6 != (long)iVar5 * 4) {
          iVar6 = FUN_1070_2888(iVar10);
        }
        uVar18 = (undefined1)iVar6;
        uVar17 = 0;
        uVar16 = 0xb4;
        uVar15 = 0x78;
        puVar14 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e12);
        iVar10 = 0x1050;
        uVar3 = FUN_1050_216c(puVar14);
        iVar5 = DAT_1078_0e1a + -1;
        if (SBORROW2(DAT_1078_0e1a,1)) {
          iVar10 = 0x1070;
          iVar5 = FUN_1070_2888(0x1050);
        }
        iVar7 = (int)((long)iVar5 * 4);
        iVar6 = iVar10;
        if ((long)iVar7 != (long)iVar5 * 4) {
          iVar6 = 0x1070;
          iVar7 = FUN_1070_2888(iVar10);
        }
        BITBLT(iVar6,0x20,0xcc,0,iVar7,uVar3,uVar15,uVar16,uVar17,uVar18);
        puVar14 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e1e);
        uVar3 = (undefined2)((ulong)puVar14 >> 0x10);
        puVar9 = (undefined4 *)puVar14;
        FUN_1050_13e2(*(undefined4 *)((int)puVar9 + 0xb),DAT_1078_0e3a,DAT_1078_0e3c);
        FUN_1050_14fd(*(undefined4 *)((int)puVar9 + 0xb),3);
        iVar10 = 0x1050;
        FUN_1050_178f(*(undefined4 *)((int)puVar9 + 0xf),'\x01');
        iVar5 = DAT_1078_0e32 + 1;
        if (SCARRY2(DAT_1078_0e32,1)) {
          iVar10 = 0x1070;
          iVar5 = FUN_1070_2888(0x1050);
        }
        uVar18 = (undefined1)iVar5;
        uVar19 = (undefined1)((uint)iVar5 >> 8);
        iVar7 = DAT_1078_0e32 + DAT_1078_0e36;
        iVar5 = iVar10;
        iVar6 = DAT_1078_0e34;
        if (SCARRY2(DAT_1078_0e32,DAT_1078_0e36)) {
          iVar5 = 0x1070;
          iVar7 = FUN_1070_2888(iVar10);
        }
        iVar8 = iVar7 + -1;
        iVar10 = iVar5;
        if (SBORROW2(iVar7,1)) {
          iVar10 = 0x1070;
          iVar8 = FUN_1070_2888(iVar5);
        }
        iVar7 = DAT_1078_0e34 + DAT_1078_0e38;
        iVar5 = iVar10;
        if (SCARRY2(DAT_1078_0e34,DAT_1078_0e38)) {
          iVar5 = 0x1070;
          iVar7 = FUN_1070_2888(iVar10);
        }
        iVar10 = iVar7 + -2;
        if (SBORROW2(iVar7,2)) {
          iVar10 = FUN_1070_2888(iVar5);
        }
        iVar7 = 0x1050;
        FUN_1050_1ebe(puVar14,iVar10,iVar8,iVar6,CONCAT11(uVar19,uVar18));
        uVar18 = (undefined1)((ulong)DAT_1078_0e1e >> 0x10);
        uVar19 = (undefined1)((ulong)DAT_1078_0e1e >> 0x18);
        iVar5 = (int)((long)DAT_1078_0e1a * 4);
        puVar9 = (undefined4 *)DAT_1078_0e1e;
        if ((long)iVar5 != (long)DAT_1078_0e1a * 4) {
          iVar7 = 0x1070;
          iVar5 = FUN_1070_2888(0x1050);
        }
        FUN_1008_3767(0xffff,0xff,DAT_1078_0e16,0,iVar5,CONCAT13(uVar19,CONCAT12(uVar18,puVar9)));
        iVar10 = DAT_1078_0e1a + -1;
        iVar5 = iVar7;
        if (SBORROW2(DAT_1078_0e1a,1)) {
          iVar5 = 0x1070;
          iVar10 = FUN_1070_2888(iVar7);
        }
        iVar6 = (int)((long)iVar10 * 4);
        if ((long)iVar6 != (long)iVar10 * 4) {
          iVar6 = FUN_1070_2888(iVar5);
        }
        uVar17 = 0xb4;
        uVar16 = 0x78;
        uVar3 = param_1;
        puVar14 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e1e);
        iVar10 = 0x1050;
        uVar15 = FUN_1050_216c(puVar14);
        iVar5 = DAT_1078_0e1a + -1;
        if (SBORROW2(DAT_1078_0e1a,1)) {
          iVar10 = 0x1070;
          iVar5 = FUN_1070_2888(0x1050);
        }
        iVar8 = (int)((long)iVar5 * 4);
        iVar7 = iVar10;
        if ((long)iVar8 != (long)iVar5 * 4) {
          iVar7 = 0x1070;
          iVar8 = FUN_1070_2888(iVar10);
        }
        BITBLT(iVar7,0x20,0xcc,0,iVar8,uVar15,uVar16,uVar17,uVar3,iVar6);
        puVar9 = (undefined4 *)&DAT_1078_1030;
        FUN_1030_1288(1000,0);
      }
      if (DAT_1078_0e1a == iVar4 / 4) break;
      DAT_1078_0e1a = DAT_1078_0e1a + 1;
    }
  }
  if ((long)(int)((long)DAT_1078_0e1a * 4) != (long)DAT_1078_0e1a * 4) {
    FUN_1070_2888((int)puVar9);
  }
  FUN_1008_372d();
  FUN_1070_39c4(DAT_1078_0e1e);
  return;
}


