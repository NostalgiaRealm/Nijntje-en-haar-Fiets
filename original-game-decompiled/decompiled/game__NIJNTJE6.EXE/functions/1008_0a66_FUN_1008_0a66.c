
/* ==== FUN_1008_0a66 @ 1008:0a66 ==== 
 * signature: undefined __stdcall16far FUN_1008_0a66(undefined4 * param_1)
 * body: 1008:0a66-1008:104c
 */

/* WARNING: Removing unreachable block (ram,0x10080cd0) */

void __stdcall16far FUN_1008_0a66(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 *puVar5;
  undefined2 *puVar6;
  undefined2 unaff_SS;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  undefined2 uVar13;
  byte *pbVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  byte *pbVar22;
  undefined2 uVar23;
  byte local_312 [256];
  byte local_212 [256];
  byte local_112 [256];
  undefined4 *local_12;
  undefined2 local_6;
  
  _local_6 = CONCAT22(unaff_CS,0xa71);
  FUN_1070_288e();
  uVar8 = FUN_1018_392e(&UNK_1018_3925,'\x01',(byte *)0x10700991);
  uVar4 = (undefined2)((ulong)uVar8 >> 0x10);
  local_6 = (undefined2)uVar8;
  pbVar22 = local_312;
  uVar20 = 0x18;
  uVar21 = 0x10;
  uVar18 = 0x9d;
  uVar19 = 9;
  uVar16 = 0x18;
  uVar17 = 0x10;
  uVar7 = 0xa2;
  uVar15 = 9;
  pbVar14 = local_212;
  pbVar12 = local_112;
  uVar13 = unaff_SS;
  uVar3 = unaff_SS;
  uVar23 = unaff_SS;
  FUN_1060_7508((int)DAT_1078_111e,(int)((ulong)DAT_1078_111e >> 0x10),
                (byte *)CONCAT22(unaff_SS,pbVar12));
  FUN_1070_090e((byte *)CONCAT22(uVar13,pbVar12),(byte *)CONCAT22(uVar3,pbVar14));
  FUN_1018_39eb(CONCAT22(uVar4,local_6),(byte *)CONCAT22(uVar3,pbVar14),
                (byte *)CONCAT13(uVar17,CONCAT12(uVar16,CONCAT11(uVar15,uVar7))),
                (byte *)CONCAT13(uVar21,CONCAT12(uVar20,CONCAT11(uVar19,uVar18))),
                (byte *)CONCAT22(uVar23,pbVar22));
  FUN_1070_348f(0x4f,&DAT_1078_0e5c,(byte *)CONCAT22(uVar23,pbVar22));
  uVar7 = *(char *)(DAT_1078_0e5c + 0xe5c) == '\\';
  if (!(bool)uVar7) {
    pbVar22 = local_112;
    uVar13 = unaff_SS;
    FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT22(unaff_SS,pbVar22));
    FUN_1070_34f4((byte *)0x107009a8,(byte *)CONCAT22(uVar13,pbVar22));
    FUN_1070_348f(0x4f,&DAT_1078_0e5c,(byte *)CONCAT22(uVar13,pbVar22));
  }
  pbVar22 = local_112;
  uVar13 = unaff_SS;
  FUN_1018_39eb(CONCAT22(uVar4,local_6),(byte *)0x107009b1,(byte *)0x107009aa,(byte *)0x1070099d,
                (byte *)CONCAT22(unaff_SS,pbVar22));
  FUN_1070_348f(0xff,(byte *)0x10780eae,(byte *)CONCAT22(uVar13,pbVar22));
  pbVar22 = local_212;
  pbVar14 = local_112;
  uVar17 = (undefined1)unaff_SS;
  uVar18 = (undefined1)((uint)unaff_SS >> 8);
  uVar15 = uVar17;
  uVar16 = uVar18;
  uVar13 = unaff_SS;
  FUN_1018_39eb(CONCAT22(uVar4,local_6),(byte *)0x107009b6,(byte *)0x107009b3,(byte *)0x1070099d,
                (undefined1 *)CONCAT13(uVar18,CONCAT12(uVar17,pbVar14)));
  FUN_1070_05d2((byte *)CONCAT13(uVar16,CONCAT12(uVar15,pbVar14)),(byte *)CONCAT22(uVar13,pbVar22));
  puVar5 = (undefined4 *)0x1070;
  FUN_1070_3566((byte *)FUN_1070_09b7,(byte *)CONCAT22(uVar13,pbVar22));
  if (!(bool)uVar7) {
    puVar5 = (undefined4 *)&DAT_1078_1030;
    FUN_1030_10a1();
  }
  pbVar22 = local_212;
  pbVar14 = local_112;
  uVar15 = uVar17;
  uVar16 = uVar18;
  FUN_1018_39eb(CONCAT22(uVar4,local_6),
                (byte *)CONCAT22(puVar5,(char *)s_Ctl3dDlgFramePaint_1078_09a4 + 0x12),
                (byte *)CONCAT22(puVar5,(char *)s_Ctl3dCtlColorEx_1078_09b7 + 6),
                (byte *)CONCAT13((char)((uint)puVar5 >> 8),CONCAT12((char)puVar5,0x99d)),
                (undefined1 *)CONCAT13(uVar18,CONCAT12(uVar17,pbVar14)));
  FUN_1070_05d2((byte *)CONCAT13(uVar16,CONCAT12(uVar15,pbVar14)),(byte *)CONCAT22(unaff_SS,pbVar22)
               );
  puVar6 = (undefined2 *)0x1070;
  FUN_1070_3566((byte *)0x107009c8,(byte *)CONCAT22(unaff_SS,pbVar22));
  puVar5 = (undefined4 *)param_1;
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  if (!(bool)uVar7) {
    puVar9 = (undefined4 *)FUN_1060_34a6(param_1);
    FUN_1050_216c(puVar9);
    puVar6 = (undefined2 *)&DAT_1078_13b0;
    iVar1 = GETDEVICECAPS(0x50,0xc);
    if (iVar1 < 8) {
      pbVar22 = local_312;
      FUN_1030_0f84(0x7d1,(byte *)CONCAT13(uVar18,CONCAT12(uVar17,pbVar22)));
      FUN_1038_097f((byte *)CONCAT13(uVar18,CONCAT12(uVar17,pbVar22)));
      puVar6 = (undefined2 *)0x1060;
      FUN_1060_7219();
    }
  }
  uVar7 = (undefined1)((uint)puVar6 >> 8);
  uVar2 = FUN_1018_3c19(CONCAT22(uVar4,local_6),'\0',
                        (byte *)CONCAT13(uVar7,CONCAT12((char)puVar6,0x9cc)),
                        (byte *)CONCAT13(uVar7,CONCAT12((char)puVar6,0x99d)));
  DAT_1078_0eac = (undefined1)uVar2;
  uVar2 = FUN_1018_3c19(CONCAT22(uVar4,local_6),'\x01',(byte *)0x101809df,(byte *)0x101809d6);
  DAT_1078_0fb0 = (char)uVar2;
  uVar2 = FUN_1018_3c19(CONCAT22(uVar4,local_6),'\x01',(byte *)0x101809e7,(byte *)0x101809d6);
  DAT_1078_0fb1 = (char)uVar2;
  puVar6 = (undefined2 *)&DAT_1078_1018;
  uVar2 = FUN_1018_3c19(CONCAT22(uVar4,local_6),'\0',(byte *)0x101809f3,(byte *)0x101809d6);
  DAT_1078_0fb2 = (undefined1)uVar2;
  if (DAT_1078_0fb1 == '\0') {
    local_12 = (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1010_2074,'\x01',puVar5,uVar13);
    uVar3 = FUN_1058_64ed(local_12);
    SETSYSMODALWINDOW(0x1058,uVar3);
    puVar6 = (undefined2 *)0x1070;
    FUN_1070_39c4(local_12);
  }
  else {
    DAT_1078_0fb2 = 0;
  }
  uVar7 = (undefined1)((uint)puVar6 >> 8);
  uVar10 = FUN_1018_3b28(CONCAT22(uVar4,local_6),0,0,
                         (byte *)CONCAT13(uVar7,CONCAT12((char)puVar6,0x9fb)),
                         (byte *)CONCAT13(uVar7,CONCAT12((char)puVar6,0x9d6)));
  if ((long)uVar10 < 0) {
    uVar10 = 0;
  }
  if (5 < (long)uVar10) {
    uVar10 = 5;
  }
  DAT_1078_0fb6 = (int)(uVar10 >> 0x10);
  DAT_1078_0fb4 = (undefined2)uVar10;
  iVar1 = DAT_1078_0fb6;
  FUN_1070_3404();
  uVar2 = FUN_1070_3404();
  uVar11 = CONCAT22(iVar1 + (uint)(0xff9b < uVar2),uVar2 + 100);
  if (SCARRY2(iVar1,(uint)(0xff9b < uVar2))) {
    uVar11 = FUN_1070_2888(0x1070);
  }
  DAT_1078_0fba = (undefined2)((ulong)uVar11 >> 0x10);
  DAT_1078_0fb8 = (undefined2)uVar11;
  uVar2 = FUN_1018_3c19(CONCAT22(uVar4,local_6),'\x01',(byte *)0x10700a0b,(byte *)0x107009d6);
  DAT_1078_0fc0 = (undefined1)uVar2;
  uVar10 = FUN_1018_3b28(CONCAT22(uVar4,local_6),1,0,(byte *)0x10180a21,(byte *)0x10180a12);
  if ((int)uVar10 == 3) {
    DAT_1078_0fc2 = 2;
  }
  else if ((int)uVar10 == 2) {
    DAT_1078_0fc2 = 1;
  }
  else {
    DAT_1078_0fc2 = 0;
  }
  uVar2 = FUN_1018_3c19(CONCAT22(uVar4,local_6),'\x01',(byte *)0x10180a34,(byte *)0x10180a28);
  if ((char)uVar2 == '\0') {
    DAT_1078_0fc1 = 3;
  }
  else {
    uVar10 = FUN_1018_3b28(CONCAT22(uVar4,local_6),2,0,(byte *)0x10180a38,(byte *)0x10180a28);
    if ((int)uVar10 == 3) {
      DAT_1078_0fc1 = 2;
    }
    else if ((int)uVar10 == 2) {
      DAT_1078_0fc1 = 1;
    }
    else {
      DAT_1078_0fc1 = 0;
    }
  }
  DAT_1078_0fc4 = 1;
  uVar2 = FUN_1018_3c19(CONCAT22(uVar4,local_6),'\x01',(byte *)0x10180a47,(byte *)0x10180a42);
  DAT_1078_0fc5 = (undefined1)uVar2;
  uVar2 = FUN_1018_3c19(CONCAT22(uVar4,local_6),'\x01',(byte *)0x10180a53,(byte *)0x10180a42);
  DAT_1078_0fc8 = (undefined1)uVar2;
  uVar2 = FUN_1018_3c19(CONCAT22(uVar4,local_6),'\x01',(byte *)0x10180a34,(byte *)0x10180a42);
  if ((char)uVar2 == '\0') {
    DAT_1078_0fc6 = 3;
  }
  else {
    uVar10 = FUN_1018_3b28(CONCAT22(uVar4,local_6),1,0,(byte *)0x10180a5f,(byte *)0x10180a42);
    DAT_1078_0fc6 = (int)uVar10;
  }
  FUN_1070_39c4((undefined4 *)
                CONCAT13((char)((ulong)uVar8 >> 0x18),CONCAT12((char)((ulong)uVar8 >> 0x10),local_6)
                        ));
  DAT_1078_0fc3 = '\0';
  if (DAT_1078_0fc6 == 1) {
    FUN_1058_2013(param_1,1);
    FUN_1058_2013((undefined4 *)puVar5[0x5f],1);
  }
  else if (DAT_1078_0fc6 == 2) {
    FUN_1058_2013(param_1,2);
    FUN_1058_2013((undefined4 *)puVar5[0x5f],2);
  }
  else if (DAT_1078_0fc6 == 3) {
    FUN_1058_2013(param_1,3);
    FUN_1058_2013((undefined4 *)puVar5[0x5f],3);
    DAT_1078_0fc3 = '\x01';
  }
  FUN_1008_155f(param_1);
  if (DAT_1078_0fc3 == '\0') {
    FUN_1050_13e2(*(undefined4 *)((int)puVar5[0x6a] + 0x9c),0,0xff);
    FUN_1050_13e2(*(undefined4 *)((int)puVar5[99] + 0x9c),0,0xff);
    FUN_1050_13e2(*(undefined4 *)((int)puVar5[100] + 0x9c),0,0xff);
    FUN_1050_13e2(*(undefined4 *)((int)puVar5[0x65] + 0x9c),0,0xff);
    FUN_1050_14b8(*(undefined4 *)((int)puVar5[0x61] + 0x9c),0);
    FUN_1050_14b8(*(undefined4 *)((int)puVar5[0x62] + 0x9c),0);
    FUN_1050_14b8(*(undefined4 *)((int)puVar5[0x6a] + 0x9c),0);
    FUN_1050_14b8(*(undefined4 *)((int)puVar5[99] + 0x9c),0);
    FUN_1050_14b8(*(undefined4 *)((int)puVar5[100] + 0x9c),0);
    FUN_1050_14b8(*(undefined4 *)((int)puVar5[0x65] + 0x9c),0);
  }
  else {
    FUN_1050_14b8(*(undefined4 *)((int)puVar5[0x61] + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)puVar5[0x62] + 0x9c),5);
    FUN_1050_13e2(*(undefined4 *)((int)puVar5[0x6a] + 0x9c),0xffff,0);
    FUN_1050_13e2(*(undefined4 *)((int)puVar5[99] + 0x9c),0xffff,0);
    FUN_1050_13e2(*(undefined4 *)((int)puVar5[100] + 0x9c),0xffff,0);
    FUN_1050_13e2(*(undefined4 *)((int)puVar5[0x65] + 0x9c),0xffff,0);
  }
  FUN_1058_1d24((undefined4 *)puVar5[0x61],DAT_1078_0fb0);
  return;
}


