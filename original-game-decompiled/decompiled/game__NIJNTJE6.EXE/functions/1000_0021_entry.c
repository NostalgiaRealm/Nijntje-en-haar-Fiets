
/* ==== entry @ 1000:0021 ==== 
 * signature: undefined __stdcall16near entry(void)
 * body: 1000:0021-1000:019d;1000:01e9-1000:0388
 */

/* WARNING: Instruction at (ram,0x100003fa) overlaps instruction at (ram,0x100003f9)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10000200) */
/* WARNING: Removing unreachable block (ram,0x100001c8) */
/* WARNING: Removing unreachable block (ram,0x10000287) */

void entry(void)

{
  byte *pbVar1;
  uint *puVar2;
  char *pcVar3;
  char cVar4;
  int *piVar5;
  code *pcVar6;
  long lVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  byte bVar11;
  char cVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  undefined2 uVar16;
  uint uVar17;
  undefined2 extraout_var;
  ulong uVar18;
  undefined2 extraout_var_00;
  undefined2 uVar20;
  ulong uVar19;
  byte bVar21;
  char cVar25;
  byte bVar26;
  uint uVar22;
  undefined4 in_ECX;
  ulong uVar24;
  byte bVar28;
  uint uVar27;
  undefined2 extraout_DX;
  byte bVar29;
  int in_BX;
  char *pcVar30;
  uint *puVar32;
  undefined1 *puVar34;
  undefined2 *puVar35;
  undefined2 *puVar36;
  undefined2 *puVar37;
  undefined2 *puVar38;
  undefined2 *puVar39;
  undefined2 *puVar40;
  undefined2 *puVar41;
  undefined2 *puVar42;
  undefined1 *puVar43;
  int iVar44;
  undefined4 *in_EBP;
  undefined4 **ppuVar45;
  ulong uVar46;
  undefined2 uVar47;
  byte *unaff_SI;
  int *piVar48;
  undefined2 *puVar49;
  undefined2 *puVar50;
  undefined2 *puVar51;
  int *piVar52;
  int unaff_DI;
  int iVar53;
  int *piVar54;
  undefined2 uVar55;
  int iVar56;
  undefined4 *puVar57;
  undefined2 unaff_SS;
  undefined2 in_FS;
  long in_GS_OFFSET;
  bool bVar58;
  byte in_AF;
  bool bVar59;
  bool bVar60;
  bool bVar61;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  longdouble in_ST0;
  undefined4 uVar62;
  undefined4 *puStack_4;
  ulong uVar23;
  int iVar31;
  byte bVar33;
  
  puStack_4 = (undefined4 *)0x26;
  INITTASK();
  puStack_4 = (undefined4 *)&DAT_1078_13b0;
  FUN_1070_244c();
  puStack_4 = (undefined4 *)0x1070;
  FUN_1070_2bf8();
  puStack_4 = (undefined4 *)0x1070;
  FUN_1070_18e3();
  puStack_4 = (undefined4 *)0x1070;
  FUN_1068_528f();
  puStack_4 = (undefined4 *)0x1068;
  FUN_1030_1e9a();
  puStack_4 = (undefined4 *)&DAT_1078_1030;
  FUN_1058_7170();
  puStack_4 = (undefined4 *)0x1058;
  FUN_1040_3ea2();
  puStack_4 = (undefined4 *)0x1040;
  FUN_1038_3c04();
  puStack_4 = (undefined4 *)0x1038;
  FUN_1038_0a61();
  puStack_4 = (undefined4 *)0x1038;
  FUN_1008_3e6c();
  puStack_4 = (undefined4 *)&DAT_1078_1008;
  FUN_1020_3cf9();
  puStack_4 = (undefined4 *)&DAT_1078_1020;
  FUN_1018_38bb();
  puStack_4 = (undefined4 *)&DAT_1078_1018;
  FUN_1018_32f2();
  puStack_4 = (undefined4 *)in_EBP;
  ppuVar45 = (undefined4 **)CONCAT22((int)((ulong)in_EBP >> 0x10),&puStack_4);
  iVar56 = 0x1070;
  FUN_1070_288e();
  if (DAT_1078_0c5a == 0) {
    FUN_1060_6d55(DAT_1078_111e,(byte *)0x10700002);
    FUN_1060_7dd7(DAT_1078_111e,&UNK_1060_0017);
    FUN_1060_713c(DAT_1078_111e,(undefined2 *)&DAT_1078_0d46,0x22);
    FUN_1060_713c(DAT_1078_111e,(undefined2 *)&DAT_1078_0e3e,0x2074);
    unaff_DI = (int)DAT_1078_111e;
    iVar56 = 0x1060;
    FUN_1060_71d7(DAT_1078_111e);
  }
  piVar54 = (int *)ppuVar45;
  uVar27 = (uint)((ulong)ppuVar45 >> 0x10);
  iVar44 = *piVar54;
  bVar59 = true;
  *piVar54 = iVar56;
  puVar57 = (undefined4 *)0x1070;
  piVar54[-1] = 0xdb;
  uVar62 = FUN_1070_24dd();
  uVar55 = (undefined2)((ulong)uVar62 >> 0x10);
  if (!bVar59) {
    return;
  }
  *(int *)(unaff_SI + in_BX + 0x7701) = *(int *)(unaff_SI + in_BX + 0x7701) + (int)uVar62;
  *(int *)(unaff_SI + -0x39ff) = *(int *)(unaff_SI + -0x39ff) + iVar44;
  bVar11 = (byte)uVar62;
  pbVar1 = unaff_SI + iVar44;
  bVar13 = *pbVar1;
  bVar26 = (byte)in_ECX;
  bVar21 = *pbVar1;
  *pbVar1 = bVar21 + bVar26 + (0x9f < bVar11);
  iVar56 = (int)CONCAT31((int3)(CONCAT22(extraout_var,(int)uVar62) >> 8),bVar11 + 0x60) + 1;
  *piVar54 = iVar56;
  piVar54[-1] = (int)in_ECX;
  piVar54[-2] = uVar55;
  piVar54[-3] = in_BX;
  piVar54[-4] = (int)(piVar54 + 1);
  piVar54[-5] = iVar44;
  piVar52 = piVar54 + -6;
  piVar54[-6] = (int)unaff_SI;
  piVar54[-7] = unaff_DI;
  bVar29 = (byte)in_BX;
  bVar33 = (char)((uint)in_BX >> 8) + bVar29 +
           (CARRY1(bVar13,bVar26) || CARRY1(bVar21 + bVar26,0x9f < bVar11));
  pcVar30 = (char *)CONCAT11(bVar33,bVar29);
  bVar59 = *(byte **)(pcVar30 + (int)unaff_SI + 0x10) < unaff_SI;
  pbVar1 = unaff_SI + iVar44;
  bVar21 = *pbVar1;
  bVar13 = *pbVar1;
  bVar11 = *pbVar1 + bVar33;
  *pbVar1 = bVar11 + bVar59;
  bVar14 = (byte)iVar56;
  if (SCARRY1(bVar13,bVar33) == SCARRY1(bVar11,bVar59)) {
    in_AF = 9 < (bVar14 & 0xf) | in_AF;
    uVar18 = CONCAT31((int3)(CONCAT22(extraout_var,iVar56) >> 8),
                      bVar14 + in_AF * -6 +
                      (0x99 < bVar14 || (CARRY1(bVar21,bVar33) || CARRY1(bVar11,bVar59))) * -0x60);
    pbVar1 = (byte *)(pcVar30 + (int)unaff_SI + 0x10);
    bVar21 = *pbVar1;
    bVar11 = (byte)((uint)iVar56 >> 8);
    *pbVar1 = *pbVar1 - bVar11;
    bVar14 = (byte)((ulong)in_ECX >> 8);
    bVar13 = bVar14 + (pcVar30 + (int)unaff_SI)[0x10];
    bVar59 = CARRY1(bVar14,(pcVar30 + (int)unaff_SI)[0x10]) || CARRY1(bVar13,bVar21 < bVar11);
    cVar25 = bVar13 + (bVar21 < bVar11);
    in_ECX = CONCAT22((int)((ulong)in_ECX >> 0x10),CONCAT11(cVar25,bVar26));
    piVar52 = piVar54 + -7;
    if (-1 < cVar25) {
      uVar18 = CONCAT22(extraout_var,piVar54[-7]);
      piVar52 = piVar54 + -6;
    }
  }
  else {
    uVar18 = CONCAT22(extraout_var,piVar54[-7]);
    bVar58 = CARRY1(bRam1078684f,bVar26) || CARRY1(bRam1078684f + bVar26,0xea < bVar14);
    bRam1078684f = bRam1078684f + bVar26 + (0xea < bVar14);
    pbVar1 = unaff_SI;
    bVar59 = CARRY1(*pbVar1,bVar29) || CARRY1(*pbVar1 + bVar29,bVar58);
    *pbVar1 = *pbVar1 + bVar29 + bVar58;
  }
  *(int *)((int)piVar52 + -2) = (int)uVar18;
  *(uint *)((int)piVar52 + -4) = (uint)in_ECX;
  *(undefined2 *)((int)piVar52 + -6) = uVar55;
  *(undefined2 *)((int)piVar52 + -8) = pcVar30;
  *(int **)(undefined1 *)((int)piVar52 + -10) = piVar52;
  *(int *)((int)piVar52 + -0xc) = iVar44;
  *(undefined2 *)((int)piVar52 + -0xe) = unaff_SI;
  *(int *)((int)piVar52 + -0x10) = unaff_DI;
  pbVar1 = (byte *)(iVar44 + unaff_DI + 0x11);
  bVar13 = *pbVar1;
  bVar26 = (byte)((ulong)in_ECX >> 8);
  bVar21 = *pbVar1;
  *pbVar1 = bVar21 + bVar26 + bVar59;
  *(undefined2 *)((int)piVar52 + -0x12) = 0x410;
  *(undefined2 *)((int)piVar52 + -0x14) = 0x1070;
  iVar53 = unaff_DI + -1;
  *(undefined2 *)((int)piVar52 + -0x16) = (undefined1 *)&DAT_1078_1c10;
  *(int *)(pcVar30 + (int)unaff_SI + 0x10) =
       *(int *)(pcVar30 + (int)unaff_SI + 0x10) - (int)((int)piVar52 + -0x16);
  uVar55 = *(undefined2 *)((int)piVar52 + -0x16);
  cVar25 = (pcVar30 + (int)unaff_SI)[0x10];
  pbVar1 = (byte *)(iVar44 + 0x60);
  bVar11 = *pbVar1;
  bVar14 = (byte)in_ECX;
  *pbVar1 = *pbVar1 - bVar14;
  *pcVar30 = *pcVar30 + bVar33 + (bVar11 < bVar14);
  (pcVar30 + (int)unaff_SI)[0x10] =
       (pcVar30 + (int)unaff_SI)[0x10] ^
       (char)((int)uVar18 + 0x1058 + (uint)(CARRY1(bVar13,bVar26) || CARRY1(bVar21 + bVar26,bVar59))
             >> 8) - cVar25;
  *(uint *)(pcVar30 + (int)unaff_SI + 0x10) =
       *(uint *)(pcVar30 + (int)unaff_SI + 0x10) ^ (uint)pcVar30;
  bVar21 = (byte)((ulong)uVar62 >> 0x10);
  uVar15 = (uint)((ulong)in_ECX >> 0x10);
  bVar26 = bVar26 + bVar21 + ((uint)in_ECX < *(uint *)(pcVar30 + 0x68));
  bVar28 = (byte)((ulong)uVar62 >> 0x18);
  bVar11 = bVar21 + bVar28;
  *(undefined2 *)((int)piVar52 + -0x16) = 0x5865;
  *(undefined2 *)((int)piVar52 + -0x18) = CONCAT11(bVar26,bVar14);
  *(undefined2 *)((int)piVar52 + -0x1a) = CONCAT11(bVar28,bVar11);
  *(undefined2 *)((int)piVar52 + -0x1c) = pcVar30;
  *(undefined1 **)(undefined1 *)((int)piVar52 + -0x1e) = (undefined1 *)((int)piVar52 + -0x14);
  *(int *)((int)piVar52 + -0x20) = iVar44;
  *(undefined2 *)((int)piVar52 + -0x22) = unaff_SI;
  *(int *)((int)piVar52 + -0x24) = iVar53;
  bVar59 = 0x9a < bVar29 || CARRY1(bVar29 + 0x65,CARRY1(bVar21,bVar28));
  bVar29 = bVar29 + 0x65 + CARRY1(bVar21,bVar28);
  iVar31 = CONCAT11(bVar33,bVar29);
  out(0x1c,0x5865);
  pbVar1 = unaff_SI + iVar31 + 0x6030;
  bVar58 = CARRY1(*pbVar1,bVar11) || CARRY1(*pbVar1 + bVar11,bVar59);
  *pbVar1 = *pbVar1 + bVar11 + bVar59;
  pbVar1 = unaff_SI;
  bVar59 = CARRY1(*pbVar1,bVar33) || CARRY1(*pbVar1 + bVar33,bVar58);
  *pbVar1 = *pbVar1 + bVar33 + bVar58;
  puVar2 = (uint *)(unaff_SI + iVar31 + 0x10);
  iVar56 = (bVar29 & 3) - (*puVar2 & 3);
  *puVar2 = *puVar2 + (uint)(0 < iVar56) * iVar56;
  puVar2 = (uint *)(unaff_SI + iVar31 + 0x10);
  iVar56 = (bVar29 & 3) - (*puVar2 & 3);
  *puVar2 = *puVar2 + (uint)(0 < iVar56) * iVar56;
  pbVar9 = (byte *)*(undefined2 *)((int)piVar52 + -0x20);
  pbVar1 = (byte *)(iVar44 + 99);
  bVar58 = CARRY1(*pbVar1,bVar26) || CARRY1(*pbVar1 + bVar26,bVar59);
  *pbVar1 = *pbVar1 + bVar26 + bVar59;
  iVar56 = *(int *)((int)piVar52 + -0x1c);
  pbVar1 = (byte *)(iVar44 + 0x5840);
  bVar13 = *pbVar1;
  bVar21 = *pbVar1;
  *pbVar1 = bVar21 + bVar29 + bVar58;
  *(char *)(iVar31 + iVar53) =
       *(char *)(iVar31 + iVar53) + bVar26 +
       (CARRY1(bVar13,bVar29) || CARRY1(bVar21 + bVar29,bVar58));
  pbVar1 = (byte *)(unaff_DI + 0x603c);
  bVar59 = CARRY1(*pbVar1,bVar28) ||
           CARRY1(*pbVar1 + bVar28,
                  (undefined1 *)((int)piVar52 + -0x1a) < *(undefined1 **)(pbVar9 + iVar31 + 0x10));
  *pbVar1 = *pbVar1 + bVar28 +
            ((undefined1 *)((int)piVar52 + -0x1a) < *(undefined1 **)(pbVar9 + iVar31 + 0x10));
  pbVar1 = (byte *)0xc07d;
  bVar58 = CARRY1(*pbVar1,bVar33) || CARRY1(*pbVar1 + bVar33,bVar59);
  *pbVar1 = *pbVar1 + bVar33 + bVar59;
  pbVar1 = pbVar9 + iVar31 + 0x583f;
  bVar59 = CARRY1(*pbVar1,bVar14) || CARRY1(*pbVar1 + bVar14,bVar58);
  *pbVar1 = *pbVar1 + bVar14 + bVar58;
  pbVar1 = pbVar9 + 0x6032;
  bVar58 = CARRY1(*pbVar1,bVar11) || CARRY1(*pbVar1 + bVar11,bVar59);
  *pbVar1 = *pbVar1 + bVar11 + bVar59;
  pbVar1 = pbVar9;
  bVar21 = *pbVar1;
  bVar13 = *pbVar1;
  *pbVar1 = bVar13 + bVar11 + bVar58;
  *(int *)((int)piVar52 + -0x1c) = iVar56 + -1;
  *(undefined2 *)((int)piVar52 + -0x1e) = CONCAT11(bVar26,bVar14);
  *(undefined2 *)((int)piVar52 + -0x20) = CONCAT11(bVar28,bVar11);
  *(int *)((int)piVar52 + -0x22) = iVar31;
  *(undefined1 **)(undefined1 *)((int)piVar52 + -0x24) = (undefined1 *)((int)piVar52 + -0x1a);
  *(undefined2 *)((int)piVar52 + -0x26) = (undefined1 *)&DAT_1078_603e;
  *(undefined2 *)((int)piVar52 + -0x28) = pbVar9;
  *(int *)((int)piVar52 + -0x2a) = iVar53;
  bVar59 = CARRY1(bVar28,bVar11) ||
           CARRY1(bVar28 + bVar11,CARRY1(bVar21,bVar11) || CARRY1(bVar13 + bVar11,bVar58));
  piVar54 = (int *)*(undefined2 *)((int)piVar52 + -0x2a);
  piVar48 = (int *)*(undefined2 *)((int)piVar52 + -0x28);
  uVar46 = (ulong)uVar27 << 0x10;
  puVar32 = (uint *)*(undefined2 *)((int)piVar52 + -0x22);
  uVar27 = *(uint *)((int)piVar52 + -0x20);
  uVar23 = CONCAT22(uVar15,*(undefined2 *)((int)piVar52 + -0x1e));
  uVar18 = uVar18 & 0xffff0000;
  pbVar1 = (byte *)(piVar54 + 0x302c);
  bVar11 = (byte)*(undefined2 *)((int)piVar52 + -0x1e);
  bVar58 = CARRY1(*pbVar1,bVar11) || CARRY1(*pbVar1 + bVar11,bVar59);
  *pbVar1 = *pbVar1 + bVar11 + bVar59;
  pbVar1 = (byte *)((int)puVar32 + (int)piVar48);
  bVar21 = *pbVar1;
  bVar13 = *pbVar1 + bVar11;
  bVar59 = CARRY1(bVar13,bVar58);
  *pbVar1 = bVar13 + bVar58;
  puVar37 = (undefined2 *)((int)piVar52 + -0x1a);
  *(undefined1 **)(undefined1 *)((int)piVar52 + -0x1a) = (undefined1 *)((int)piVar52 + -0x18);
  if (CARRY1(bVar21,bVar11) || bVar59) {
    uVar23 = (ulong)uVar15 << 0x10;
    goto code_r0x100001e6;
  }
  puVar34 = (undefined1 *)((int)piVar52 + -0x1b);
  puVar10 = (undefined1 *)((int)piVar52 + -0x1b);
  if (!CARRY1(bVar21,bVar11) && !bVar59) goto LAB_1000_0181_1;
  do {
    uVar16 = (undefined2)(uVar23 >> 0x10);
    uVar20 = (undefined2)(uVar46 >> 0x10);
    cVar25 = (char)((uint)puVar32 >> 8);
    iVar56 = CONCAT11(cVar25,(char)puVar32 + cVar25);
    puVar57 = (undefined4 *)0x1000;
    pcVar6 = *(code **)(char *)((int)piVar48 + 7);
    puVar35 = (undefined2 *)(puVar34 + -2);
    *(undefined2 *)(puVar34 + -2) = 0x186;
    cVar12 = (*pcVar6)();
    pbVar1 = (byte *)(iVar56 + (int)piVar48);
    bVar21 = *pbVar1;
    bVar13 = (byte)extraout_DX;
    *pbVar1 = *pbVar1 + bVar13;
    pcVar3 = (char *)(iVar56 + (int)piVar48);
    cVar4 = *pcVar3;
    cVar25 = *pcVar3;
    *pcVar3 = cVar25 + cVar12 + CARRY1(bVar21,bVar13);
    if ((SCARRY1(cVar4,cVar12) != SCARRY1(cVar25 + cVar12,CARRY1(bVar21,bVar13))) == *pcVar3 < '\0')
    {
      piVar5 = piVar48;
      piVar48 = piVar48 + 1;
      out(*piVar5,extraout_DX);
    }
    *(char *)(iVar56 + (int)piVar48) = *(char *)(iVar56 + (int)piVar48) + bVar13;
    piVar54 = (int *)*puVar35;
    uVar46 = CONCAT22(uVar20,puVar35[2]);
    puVar32 = (uint *)puVar35[4];
    uVar27 = puVar35[5];
    iVar44 = puVar35[6];
    uVar23 = CONCAT22(uVar16,iVar44);
    uVar19 = CONCAT22(extraout_var_00,puVar35[7]);
    puVar38 = puVar35 + 8;
    puVar51 = puVar35 + 8;
    if (iVar56 == -1) {
      uVar23 = uVar23 & 0xffffff00;
      goto LAB_1000_01fb;
    }
    bVar59 = CARRY1(DAT_1078_0007,(byte)iVar44);
    DAT_1078_0007 = DAT_1078_0007 + (byte)iVar44;
    puVar49 = (undefined2 *)0xa;
    out(uRam10780008,uVar27);
    if (bVar59) goto code_r0x1000020f;
    uVar23 = CONCAT22(uVar16,iVar44 + 1);
    iVar56 = 2 - (s_Delphi_Picture_1078_0066._13_2_ & 3);
    bVar58 = 0 < iVar56;
    s_Delphi_Picture_1078_0066._13_2_ = s_Delphi_Picture_1078_0066._13_2_ + (uint)bVar58 * iVar56;
    bVar59 = false;
    puVar51 = puVar35 + 8;
s_vateS_1000_019e_8:
    bVar21 = (byte)uVar23;
    bVar13 = (byte)uVar27;
    if (bVar59 || bVar58) {
      pbVar1 = (byte *)((int)puVar32 + (int)puVar49);
      bVar11 = *pbVar1;
      *pbVar1 = *pbVar1 + bVar13;
      pbVar1 = (byte *)((int)puVar32 + (int)puVar49) + 0x6f;
      *pbVar1 = *pbVar1 + bVar21 + CARRY1(bVar11,bVar13);
      bVar59 = *pbVar1 == 0;
code_r0x1000020e:
      uVar47 = (undefined2)(uVar46 >> 0x10);
      uVar20 = (undefined2)(uVar23 >> 0x10);
      uVar16 = (undefined2)(uVar19 >> 0x10);
      if (bVar59) {
        out(*puVar49,uVar27);
        goto code_r0x10000253;
      }
code_r0x10000210:
      iVar56 = in(uVar27);
      *piVar54 = iVar56;
      piVar54 = (int *)*puVar51;
      puVar49 = (undefined2 *)puVar51[1];
      uVar46 = CONCAT22(uVar47,puVar51[2]);
      puVar32 = (uint *)puVar51[4];
      uVar27 = puVar51[5];
      uVar23 = CONCAT22(uVar20,puVar51[6]);
      uVar19 = CONCAT22(uVar16,puVar51[7]);
      puVar39 = puVar51 + 8;
      puVar42 = puVar51 + 8;
      puVar2 = (uint *)(in_GS_OFFSET + uVar46 + 0x6f);
      bVar59 = false;
      bVar60 = false;
      *puVar2 = *puVar2 ^ puVar51[6];
      if (*puVar2 == 0) break;
      goto code_r0x10000291;
    }
    if (bVar58) {
code_r0x1000020f:
      uVar47 = (undefined2)(uVar46 >> 0x10);
      uVar16 = (undefined2)(uVar19 >> 0x10);
      uVar20 = (undefined2)(uVar23 >> 0x10);
      goto code_r0x10000210;
    }
    *(undefined2 *)((int)puVar51 + -2) = puVar32;
    *(uint *)((int)puVar32 + (int)puVar49) = *(uint *)((int)puVar32 + (int)puVar49) | (uint)uVar19;
    pcVar3 = (char *)((int)uVar46 + (int)piVar54);
    *pcVar3 = *pcVar3 + bVar21;
    *(undefined1 **)(undefined1 *)((int)puVar51 + -4) = (undefined1 *)((int)puVar51 + -2);
    uVar16 = (undefined2)(uVar46 >> 0x10);
    puVar36 = (undefined2 *)((int)puVar51 + -6);
    puVar40 = (undefined2 *)((int)puVar51 + -6);
    puVar34 = (undefined1 *)((int)puVar51 + -6);
    *(undefined1 **)(undefined1 *)((int)puVar51 + -6) = (undefined1 *)((int)puVar51 + -4);
    lVar7 = (long)*(int *)((int)piVar54 + 0x65) * -0x6c8e;
    iVar56 = (int)lVar7;
    uVar46 = CONCAT22(uVar16,iVar56);
    bVar11 = (byte)uVar19;
    bVar59 = CARRY1(bVar11,iVar56 != lVar7);
    uVar18 = CONCAT31((int3)(uVar19 >> 8),bVar11 + (iVar56 != lVar7));
    pbVar1 = (byte *)((int)puVar32 + (int)piVar54);
    bVar11 = *pbVar1;
    bVar14 = *pbVar1 + bVar21;
    bVar58 = CARRY1(bVar14,bVar59);
    *pbVar1 = bVar14 + bVar59;
    puVar50 = (undefined2 *)((int)puVar49 + 1);
    bVar61 = (int)puVar50 < 0;
    bVar60 = puVar50 == (undefined2 *)0x0;
    piVar48 = (int *)((int)puVar49 + 3);
    out(*puVar50,uVar27);
    bVar59 = true;
    if (CARRY1(bVar11,bVar21) || bVar58) goto code_r0x10000230;
    bVar59 = SBORROW2((int)puVar32,1);
    puVar32 = (uint *)((int)puVar32 + -1);
    if (-1 < (int)puVar32) {
      *(uint **)(char *)(iVar56 + (int)piVar48) = puVar32;
      pbVar1 = (byte *)((int)puVar32 + (int)piVar48);
      bVar11 = *pbVar1;
      *pbVar1 = *pbVar1 + bVar13;
      cVar25 = bVar21 + ((byte *)((int)puVar32 + (int)piVar48))[0x6f] + CARRY1(bVar11,bVar13);
      uVar23 = CONCAT31((int3)(uVar23 >> 8),cVar25);
      bVar59 = cVar25 == '\0';
      goto code_r0x10000223;
    }
    if (!bVar59) {
      puVar2 = (uint *)((int)puVar32 + (int)piVar48);
      uVar15 = *puVar2;
      uVar22 = (uint)uVar18;
      *puVar2 = *puVar2 - uVar22;
      pbVar1 = (byte *)((int)puVar32 + (int)piVar48);
      bVar59 = CARRY1(*pbVar1,bVar13) || CARRY1(*pbVar1 + bVar13,uVar15 < uVar22);
      *pbVar1 = *pbVar1 + bVar13 + (uVar15 < uVar22);
      bVar60 = SBORROW2(uVar22,1);
      uVar20 = (undefined2)(uVar19 >> 0x10);
      uVar19 = CONCAT22(uVar20,uVar22 - 1);
      puVar49 = (undefined2 *)((int)puVar49 + 5);
      out(*piVar48,uVar27);
      if (uVar22 - 1 == 0) {
        puVar39 = (undefined2 *)((int)puVar51 + -8);
        *(int *)((int)puVar51 + -8) = iVar56;
        break;
      }
      iVar56 = in(uVar27);
      *piVar54 = iVar56;
      piVar54 = (int *)*(undefined2 *)((int)puVar51 + -6);
      puVar50 = (undefined2 *)*(undefined2 *)((int)puVar51 + -4);
      iVar56 = *(int *)((int)puVar51 + -2);
      uVar46 = CONCAT22(uVar16,iVar56);
      puVar32 = (uint *)*(undefined2 *)((int)puVar51 + 2);
      uVar27 = *(uint *)((int)puVar51 + 4);
      uVar23 = CONCAT22((int)(uVar23 >> 0x10),*(undefined2 *)((int)puVar51 + 6));
      puVar36 = (undefined2 *)((int)puVar51 + 10);
      cVar25 = (char)*(undefined2 *)((int)puVar51 + 8);
      uVar15 = (uint)CONCAT31((int3)(CONCAT22(uVar20,*(undefined2 *)((int)puVar51 + 8)) >> 8),cVar25
                             ) ^ 0x4d;
      puVar49 = puVar50 + 1;
      out(*puVar50,uVar27);
      bVar21 = (byte)uVar27;
      if (cVar25 != 'M') {
        *(char *)(iVar56 + (int)puVar49) = *(char *)(iVar56 + (int)puVar49) + bVar21;
        uVar19 = CONCAT22(uVar20,uVar15 - 1);
        piVar52 = puVar50 + 2;
        out(*puVar49,uVar27);
        goto code_r0x1000024a;
      }
      puVar37 = (undefined2 *)((int)puVar51 + 8);
      *(int *)((int)puVar51 + 8) = iVar56;
      puVar2 = (uint *)((int)puVar32 + (int)puVar49);
      uVar22 = *puVar2;
      *puVar2 = *puVar2 - uVar15;
      pbVar1 = (byte *)((int)puVar32 + (int)puVar49);
      bVar59 = CARRY1(*pbVar1,bVar21) || CARRY1(*pbVar1 + bVar21,uVar22 < uVar15);
      *pbVar1 = *pbVar1 + bVar21 + (uVar22 < uVar15);
      uVar18 = CONCAT22(uVar20,uVar15 - 1);
      piVar48 = puVar50 + 2;
      out(*puVar49,uVar27);
      if (uVar15 - 1 == 0) {
        puVar36 = (undefined2 *)((int)puVar51 + 9);
        bVar61 = (int)((int)puVar51 + 9) < 0;
        bVar60 = puVar51 == (undefined2 *)0xfff7;
        goto code_r0x10000230;
      }
code_r0x100001e6:
      iVar56 = in(uVar27);
      *piVar54 = iVar56;
      piVar54 = (int *)*puVar37;
      puVar51 = (undefined2 *)puVar37[1];
      iVar56 = puVar37[2];
      uVar46 = CONCAT22((int)(uVar46 >> 0x10),iVar56);
      puVar32 = (uint *)puVar37[4];
      uVar27 = puVar37[5];
      uVar16 = (undefined2)(uVar18 >> 0x10);
      uVar15 = puVar37[7];
      puVar40 = puVar37 + 8;
      uVar22 = puVar37[6] ^ *(uint *)(in_GS_OFFSET + uVar46 + 0x6f);
      uVar23 = CONCAT22((int)(uVar23 >> 0x10),uVar22);
      bVar21 = (byte)uVar27;
      if (uVar22 != 0) {
        uVar22 = *(uint *)((int)puVar32 + (int)puVar51);
        *(char *)(iVar56 + (int)puVar51) =
             *(char *)(iVar56 + (int)puVar51) + bVar21 +
             (uVar15 < *(uint *)((int)puVar32 + (int)puVar51));
        uVar19 = CONCAT22(uVar16,(uVar15 - uVar22) + -1);
        piVar52 = puVar51 + 1;
        out(*puVar51,uVar27);
        goto code_r0x10000261;
      }
      puVar38 = puVar37 + 7;
      puVar50 = puVar37 + 7;
      puVar37[7] = iVar56;
      bVar26 = (byte)uVar15;
      bVar58 = bVar26 < *(byte *)((int)puVar32 + (int)puVar51);
      bVar11 = *(byte *)((int)puVar32 + (int)puVar51);
      pbVar1 = (byte *)((int)puVar32 + (int)puVar51);
      bVar13 = *pbVar1;
      bVar14 = *pbVar1 + bVar21;
      bVar59 = CARRY1(bVar14,bVar58);
      bVar60 = CARRY1(bVar13,bVar21) || bVar59;
      *pbVar1 = bVar14 + bVar58;
      iVar56 = (int)CONCAT31((int3)(CONCAT22(uVar16,uVar15) >> 8),bVar26 - bVar11) + -1;
      uVar19 = CONCAT22(uVar16,iVar56);
      piVar52 = puVar51 + 1;
      out(*puVar51,uVar27);
      if (iVar56 != 0) {
LAB_1000_01fb:
        iVar56 = in(uVar27);
        *piVar54 = iVar56;
        piVar54 = (int *)*puVar38;
        puVar36 = (undefined2 *)puVar38[1];
        uVar46 = CONCAT22((int)(uVar46 >> 0x10),puVar38[2]);
        puVar32 = (uint *)puVar38[4];
        uVar27 = puVar38[5];
        uVar20 = (undefined2)(uVar19 >> 0x10);
        uVar16 = puVar38[7];
        uVar19 = CONCAT22(uVar20,uVar16);
        puVar50 = puVar38 + 8;
        bVar21 = (byte)puVar38[6] ^ *(byte *)(in_GS_OFFSET + uVar46 + 0x6f);
        uVar23 = CONCAT31((int3)(CONCAT22((int)(uVar23 >> 0x10),puVar38[6]) >> 8),bVar21);
        if (bVar21 == 0) {
          puVar51 = puVar38 + 7;
          puVar38[7] = puVar38[2];
          bVar13 = (byte)uVar16;
          bVar21 = *(byte *)((int)puVar32 + (int)puVar36);
          *(byte *)((int)puVar32 + (int)puVar36) =
               *(byte *)((int)puVar32 + (int)puVar36) + (char)uVar27 +
               (bVar13 < *(byte *)((int)puVar32 + (int)puVar36));
          iVar56 = (int)CONCAT31((int3)(uVar19 >> 8),bVar13 - bVar21) + -1;
          uVar19 = CONCAT22(uVar20,iVar56);
          bVar59 = iVar56 == 0;
          puVar49 = puVar36 + 1;
          out(*puVar36,uVar27);
          goto code_r0x1000020e;
        }
        puVar51 = (undefined2 *)((int)puVar36 + 1);
        out(*(undefined1 *)puVar36,uVar27);
        uVar24 = uVar23;
        goto code_r0x10000278;
      }
      bVar58 = true;
      if (CARRY1(bVar13,bVar21) || bVar59) {
        puVar41 = (undefined2 *)((int)puVar37 + 0xf);
        goto code_r0x10000245;
      }
      goto code_r0x100002ab;
    }
    puVar10 = (undefined1 *)((int)puVar51 + -6);
    if (!CARRY1(bVar11,bVar21) && !bVar58) {
LAB_1000_0181_1:
      puVar34 = puVar10;
      in_IF = 1;
    }
  } while( true );
  bVar58 = true;
  puVar51 = (undefined2 *)((int)puVar39 + -2);
  puVar40 = (undefined2 *)((int)puVar39 + -2);
  *(int *)((int)puVar39 + -2) = (int)uVar46;
  if (bVar60) goto s_vateS_1000_019e_8;
  bVar21 = (byte)uVar19 - *(byte *)((int)puVar32 + (int)puVar49);
  pcVar3 = (char *)((int)uVar46 + (int)puVar49);
  *pcVar3 = *pcVar3 + (char)uVar27 +
            ((byte)uVar19 < *(byte *)((int)puVar32 + (int)puVar49) || bVar21 < bVar59);
  iVar56 = (int)CONCAT31((int3)(uVar19 >> 8),bVar21 - bVar59) + -1;
  uVar18 = CONCAT22((int)(uVar19 >> 0x10),iVar56);
  bVar59 = iVar56 == 0;
  out(*puVar49,uVar27);
code_r0x10000223:
  if (bVar59) {
    *(uint *)((int)piVar54 + 0x6f) = *(uint *)((int)piVar54 + 0x6f) ^ (uint)uVar23;
code_r0x1000026a:
    iVar56 = in(uVar27);
    *piVar54 = iVar56;
    piVar54 = (int *)*puVar40;
    puVar49 = (undefined2 *)puVar40[1];
    uVar46 = CONCAT22((int)(uVar46 >> 0x10),puVar40[2]);
    puVar32 = (uint *)puVar40[4];
    uVar27 = puVar40[5];
    uVar24 = CONCAT22((int)(uVar23 >> 0x10),puVar40[6]);
    uVar19 = CONCAT22((int)(uVar18 >> 0x10),puVar40[7]);
    puVar36 = puVar40 + 8;
    puVar2 = (uint *)(in_GS_OFFSET + uVar46 + 0x6f);
    *puVar2 = *puVar2 ^ puVar40[6];
    if (*puVar2 == 0) {
      puVar50 = (undefined2 *)((int)puVar40 + 0x11);
      puVar36 = (undefined2 *)((int)puVar40 + 0x11);
      puVar51 = puVar49 + 1;
      out(*puVar49,uVar27);
      if (puVar40 != (undefined2 *)0xffef) goto LAB_1000_02e6;
code_r0x10000278:
      uVar27 = uVar27 + 1;
      *(byte *)((int)puVar32 + (int)puVar51) = *(byte *)((int)puVar32 + (int)puVar51) | (byte)uVar19
      ;
      pbVar1 = (byte *)((int)puVar32 + (int)piVar54);
      bVar21 = *pbVar1;
      *pbVar1 = *pbVar1 + (byte)uVar24;
      piVar52 = (int *)((int)puVar51 + 3);
      out(*(undefined2 *)((int)puVar51 + 1),uVar27);
      if (!CARRY1(bVar21,(byte)uVar24)) {
        puVar50[-1] = (int)uVar19;
        puVar51 = (undefined2 *)puVar50[-1];
        puVar49 = (undefined2 *)*puVar50;
        puVar32 = (uint *)puVar50[3];
        uVar27 = puVar50[4];
        uVar23 = CONCAT22((int)(uVar24 >> 0x10),puVar50[5]);
        uVar19 = CONCAT22((int)(uVar19 >> 0x10),puVar50[6]);
        puVar42 = puVar50 + 7;
        *(byte *)((int)puVar32 + (int)puVar49) =
             *(byte *)((int)puVar32 + (int)puVar49) + (char)uVar27;
        uVar27 = uVar27 | *(uint *)((int)puVar49 + 0x69);
        piVar54 = puVar51 + 1;
        uVar16 = in(uVar27);
        *puVar51 = uVar16;
code_r0x10000291:
        puVar36 = (undefined2 *)((int)puVar42 + -2);
        *(undefined2 **)(undefined1 *)((int)puVar42 + -2) = puVar42;
        uVar18 = (long)*(int *)((int)piVar54 + 0x65) * 0x6a72;
        uVar46 = uVar18 & 0xffff;
        uVar15 = (uint)((long)(int)uVar18 != uVar18);
        uVar17 = (uint)uVar19;
        uVar22 = uVar17 - *(uint *)((int)puVar32 + (int)puVar49);
        uVar19 = CONCAT22((int)(uVar19 >> 0x10),uVar22 - uVar15);
        pcVar3 = (char *)((int)uVar18 + (int)puVar49);
        *pcVar3 = *pcVar3 + (char)uVar27 +
                  (uVar17 < *(uint *)((int)puVar32 + (int)puVar49) || uVar22 < uVar15);
        piVar52 = (int *)((int)puVar49 + -1);
        bVar61 = (int)piVar52 < 0;
LAB_1000_029c:
        uVar46 = (ulong)(uint)(*(int *)((int)piVar52 + (int)uVar46 + 0x6e) * 0x6554);
        goto LAB_1000_02a1;
      }
    }
    else {
LAB_1000_02e6:
      ((byte *)((int)puVar32 + (int)piVar54))[0x6d] =
           ((byte *)((int)puVar32 + (int)piVar54))[0x6d] | (byte)uVar24;
      piVar54 = (int *)*puVar36;
      uVar46 = (ulong)(uint)puVar36[2];
      puVar32 = (uint *)puVar36[4];
      uVar27 = puVar36[5];
      uVar24 = CONCAT22((int)(uVar24 >> 0x10),puVar36[6]);
      piVar52 = (int *)(puVar36[1] + 1);
      puVar50 = puVar36 + 9;
      uVar19 = CONCAT22((int)(uVar19 >> 0x10),puVar36[8]);
    }
    uVar15 = (uint)uVar24;
    *(uint *)((byte *)((int)puVar32 + (int)piVar52) + 0xc01) =
         *(uint *)((byte *)((int)puVar32 + (int)piVar52) + 0xc01) ^ uVar15;
    bVar21 = (byte)uVar19;
    bVar58 = CARRY1(DAT_1078_6954,bVar21);
    DAT_1078_6954 = DAT_1078_6954 + bVar21;
    bVar60 = DAT_1078_6954 == 0;
    piVar5 = piVar54;
    piVar54 = piVar54 + 1;
    iVar56 = in(uVar27);
    *piVar5 = iVar56;
    bVar59 = true;
    if (bVar58) {
LAB_1000_032b:
      iVar56 = (int)uVar19;
      if (bVar60) {
        puVar36 = (undefined2 *)((int)puVar50 + -2);
        *(undefined2 **)(undefined1 *)((int)puVar50 + -2) = puVar50;
        puVar10 = (undefined1 *)((int)puVar50 + -2);
        if (!bVar59) goto LAB_1000_037a;
        goto LAB_1000_03e7;
      }
      iVar56 = in(uVar27);
      *piVar54 = iVar56;
LAB_1000_032e:
      puVar51 = (undefined2 *)*puVar50;
      piVar52 = (int *)puVar50[1];
      uVar46 = (ulong)(uint)puVar50[2];
      puVar32 = (uint *)puVar50[4];
      uVar27 = puVar50[5];
      uVar24 = (ulong)(uint)puVar50[6];
      puVar36 = puVar50 + 8;
      uVar19 = (ulong)(uint)puVar50[7] ^ 0x9c;
      *piVar52 = *piVar52 + uVar27;
      bVar21 = (byte)uVar19;
      DAT_1078_614c = DAT_1078_614c + bVar21;
      *(uint *)((byte *)((int)puVar32 + (int)piVar52) + 0xc01) =
           *(uint *)((byte *)((int)puVar32 + (int)piVar52) + 0xc01) ^ (uint)(puVar50 + 8);
      bVar59 = CARRY1(DAT_1078_6954,bVar21);
      DAT_1078_6954 = DAT_1078_6954 + bVar21;
      piVar54 = puVar51 + 1;
      uVar16 = in(uVar27);
      *puVar51 = uVar16;
      goto LAB_1000_0345;
    }
    *(undefined2 *)(byte *)((int)puVar32 + (int)piVar54) = uVar55;
    *(byte *)((int)puVar32 + (int)piVar52) = *(byte *)((int)puVar32 + (int)piVar52) + bVar21;
    puVar2 = (uint *)((byte *)((int)puVar32 + (int)piVar52) + 0x6f);
    *puVar2 = *puVar2 | uVar15;
    if (*puVar2 == 0) {
      puVar2 = (uint *)((int)uVar46 + 0x69);
      *puVar2 = *puVar2 | uVar15;
      piVar48 = (int *)*puVar2;
      puVar50[-1] = 0x6e;
      puVar36 = puVar50 + -2;
      puVar50[-2] = puVar50 + -1;
      goto joined_r0x10000352;
    }
    iVar56 = in(uVar27);
    *piVar54 = iVar56;
    piVar54 = (int *)*puVar50;
    puVar51 = (undefined2 *)puVar50[1];
    uVar15 = puVar50[2];
    uVar46 = (ulong)uVar15;
    puVar32 = (uint *)puVar50[4];
    uVar27 = puVar50[5];
    uVar20 = (undefined2)(uVar24 >> 0x10);
    uVar24 = CONCAT22(uVar20,puVar50[6]);
    uVar16 = (undefined2)(uVar19 >> 0x10);
    iVar56 = puVar50[7];
    puVar36 = puVar50 + 8;
    puVar2 = (uint *)(in_GS_OFFSET + CONCAT22(uVar16,iVar56) + 0x9001001);
    *puVar2 = *puVar2 ^ uVar27;
    piVar52 = puVar51 + 1;
    out(*puVar51,uVar27);
    if (iVar56 != 1) {
      iVar56 = in(uVar27);
      *piVar54 = iVar56;
      piVar54 = (int *)puVar50[8];
      piVar52 = (int *)puVar50[9];
      uVar46 = (ulong)(uint)puVar50[10];
      puVar32 = (uint *)puVar50[0xc];
      uVar27 = puVar50[0xd];
      uVar24 = CONCAT22(uVar20,puVar50[0xe]);
      uVar19 = CONCAT22(uVar16,puVar50[0xf]);
      puVar36 = puVar50 + 0x10;
      goto LAB_1000_0313;
    }
    uVar27 = CONCAT11((char)(uVar27 >> 8),(char)uVar27 + (char)puVar32);
    puVar2 = (uint *)((int)puVar32 + (int)piVar52);
    uVar22 = *puVar2;
    *puVar2 = *puVar2 + uVar15;
    puVar2 = puVar32;
    bVar13 = (byte)((uint)puVar32 >> 8);
    bVar21 = (byte)*puVar2 + bVar13;
    in_AF = CARRY1((byte)*puVar2,bVar13) || CARRY1(bVar21,CARRY2(uVar22,uVar15));
    *(byte *)puVar2 = bVar21 + CARRY2(uVar22,uVar15);
    uVar15 = 1;
  }
  else {
    iVar56 = in(uVar27);
    *piVar54 = iVar56;
    piVar54 = (int *)*puVar40;
    uVar46 = CONCAT22((int)(uVar46 >> 0x10),puVar40[2]);
    puVar32 = (uint *)puVar40[4];
    uVar27 = puVar40[5];
    uVar23 = CONCAT22((int)(uVar23 >> 0x10),puVar40[6]);
    puVar36 = puVar40 + 8;
    bVar59 = false;
    bVar13 = (byte)puVar40[7];
    bVar21 = bVar13 ^ 0x4d;
    uVar18 = CONCAT31((int3)(CONCAT22((int)(uVar18 >> 0x10),puVar40[7]) >> 8),bVar13) ^ 0x4d;
    bVar61 = (char)bVar21 < '\0';
    piVar48 = (undefined2 *)puVar40[1] + 1;
    out(*(undefined2 *)puVar40[1],uVar27);
    uVar19 = uVar18;
    piVar52 = piVar48;
    if (bVar21 != 0) {
LAB_1000_02a1:
      uVar24 = uVar23;
      if (bVar61) {
        *(uint *)(byte *)((int)puVar32 + (int)piVar52) =
             *(int *)(byte *)((int)puVar32 + (int)piVar52) + uVar27;
        *(byte *)((int)puVar32 + (int)piVar54) =
             *(byte *)((int)puVar32 + (int)piVar54) + (char)uVar23;
      }
      else {
        puVar2 = (uint *)((int)piVar54 + 0x6f);
        bVar60 = false;
        *puVar2 = *puVar2 ^ (uint)uVar23;
        if (*puVar2 == 0) {
          puVar50 = (undefined2 *)((int)puVar36 + 1);
          bVar58 = puVar36 == (undefined2 *)0xffff;
          piVar5 = piVar52;
          piVar52 = piVar52 + 1;
          out(*piVar5,uVar27);
code_r0x100002ab:
          uVar24 = uVar23;
          puVar36 = puVar50;
          if (bVar60 || bVar58) {
            *(byte *)((int)puVar32 + (int)piVar52) =
                 *(byte *)((int)puVar32 + (int)piVar52) + (char)uVar27;
            piVar52 = (int *)((int)piVar52 + -1);
            bVar59 = (int)piVar52 < 0;
LAB_1000_02b3:
            uVar46 = (ulong)(uint)(*(int *)((int)piVar52 + (int)uVar46 + 0x6e) * 0x6554);
LAB_1000_02b8:
            uVar24 = uVar23;
            puVar36 = puVar50;
            if (!bVar59) goto code_r0x100002ba;
            goto LAB_1000_032e;
          }
        }
      }
      uVar19 = CONCAT22((int)(uVar19 >> 0x10),(int)uVar19 + -1);
LAB_1000_0313:
      bVar21 = (byte)uVar27 ^ *(byte *)(in_GS_OFFSET + uVar24 + 0x48090010 + uVar19);
      uVar27 = CONCAT11((char)(uVar27 >> 8),bVar21);
      piVar5 = piVar52;
      piVar52 = piVar52 + 1;
      out(*piVar5,uVar27);
      if (bVar21 == 0) {
        uVar18 = (long)*piVar54 * 0x20;
        uVar24 = uVar18 & 0xffff;
        bVar58 = (long)(int)uVar18 != uVar18;
        bVar21 = (byte)*puVar32;
        bVar59 = CARRY1(bVar21,bVar58);
        *(byte *)puVar32 = bVar21 + bVar58;
        goto code_r0x1000036d;
      }
      iVar56 = in(uVar27);
      *piVar54 = iVar56;
      piVar54 = (int *)*puVar36;
      uVar46 = (ulong)(uint)puVar36[2];
      uVar27 = puVar36[5];
      uVar24 = (ulong)(uint)puVar36[6];
      puVar50 = puVar36 + 8;
      bVar59 = false;
      puVar32 = (uint *)(puVar36[4] ^
                        *(uint *)(in_GS_OFFSET +
                                 CONCAT22((int)(uVar19 >> 0x10),puVar36[7]) + 0x9001001));
      uVar15 = puVar36[7] - 1;
      uVar19 = (ulong)uVar15;
      bVar60 = uVar15 == 0;
      piVar52 = (undefined2 *)puVar36[1] + 1;
      out(*(undefined2 *)puVar36[1],uVar27);
      goto LAB_1000_032b;
    }
    puVar36 = (undefined2 *)((int)puVar40 + 0x11);
    bVar61 = (int)((int)puVar40 + 0x11) < 0;
    bVar60 = puVar40 == (undefined2 *)0xffef;
code_r0x10000230:
    piVar52 = piVar48 + 1;
    out(*piVar48,uVar27);
    uVar19 = uVar18;
    if (!bVar59 && !bVar60) goto LAB_1000_02a1;
    uVar16 = (undefined2)(uVar18 >> 0x10);
    uVar19 = CONCAT22(uVar16,CONCAT11(0x1a,(char)uVar18));
    pbVar1 = (byte *)((int)puVar32 + (int)piVar52);
    bVar21 = *pbVar1;
    *pbVar1 = *pbVar1 + (byte)uVar27;
    cVar25 = (char)uVar23 + ((byte *)((int)puVar32 + (int)piVar52))[0x6f] +
             CARRY1(bVar21,(byte)uVar27);
    uVar24 = CONCAT31((int3)(uVar23 >> 8),cVar25);
    if (cVar25 == '\0') {
      piVar5 = piVar52;
      piVar52 = piVar48 + 2;
      out(*piVar5,uVar27);
code_r0x100002ba:
      iVar56 = (int)uVar46;
      puVar2 = (uint *)((int)piVar54 + 0x6f);
      *puVar2 = *puVar2 ^ (uint)uVar24;
      if (*puVar2 == 0) {
        *(int *)((int)puVar36 + -2) = iVar56;
        pcVar3 = (char *)(iVar56 + 3);
        cVar25 = *pcVar3;
        *pcVar3 = *pcVar3 + (char)uVar27;
        if (SCARRY1(cVar25,(char)uVar27) == *pcVar3 < '\0') {
          *(byte *)((int)puVar32 + (int)piVar52) =
               *(byte *)((int)puVar32 + (int)piVar52) + (char)uVar19;
          *(undefined2 *)((int)puVar36 + -4) = uVar55;
          *(undefined2 *)((int)puVar36 + -6) = (int)uVar19;
          piVar54 = (int *)*(undefined2 *)((int)puVar36 + -6);
          piVar52 = (int *)*(undefined2 *)((int)puVar36 + -4);
          iVar56 = *(int *)((int)puVar36 + -2);
          puVar32 = (uint *)*(undefined2 *)((int)puVar36 + 2);
          uVar27 = *(uint *)((int)puVar36 + 4);
          uVar24 = CONCAT22((int)(uVar24 >> 0x10),*(undefined2 *)((int)puVar36 + 6));
          uVar19 = CONCAT22((int)(uVar19 >> 0x10),*(undefined2 *)((int)puVar36 + 8));
        }
        else {
          cRam10786150 = cRam10786150 + (char)uVar19;
        }
        piVar5 = piVar52;
        piVar52 = (int *)((int)piVar52 + 1);
        out((char)*piVar5,uVar27);
        goto LAB_1000_02ce;
      }
      puVar50 = (undefined2 *)((int)puVar36 + -2);
      *(uint *)((int)puVar36 + -2) =
           (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
           (uint)((int)*puVar2 < 0) * 0x80 | (uint)(in_AF & 1) * 0x10 |
           (uint)((POPCOUNT(*puVar2 & 0xff) & 1U) == 0) * 4;
      goto LAB_1000_032e;
    }
    iVar56 = in(uVar27);
    *piVar54 = iVar56;
    piVar54 = (int *)*puVar36;
    piVar52 = (int *)puVar36[1];
    uVar46 = CONCAT22((int)(uVar46 >> 0x10),puVar36[2]);
    puVar32 = (uint *)puVar36[4];
    uVar27 = puVar36[5];
    uVar19 = CONCAT22(uVar16,puVar36[7]);
    puVar41 = puVar36 + 8;
    puVar50 = puVar36 + 8;
    bVar60 = false;
    uVar15 = puVar36[6] ^ *(uint *)(in_GS_OFFSET + uVar46 + 0x6f);
    uVar23 = CONCAT22((int)(uVar23 >> 0x10),uVar15);
    bVar59 = (int)uVar15 < 0;
    if (uVar15 != 0) goto LAB_1000_02b8;
code_r0x10000245:
    puVar36 = (undefined2 *)((int)puVar41 + 1);
    puVar50 = (undefined2 *)((int)puVar41 + 1);
    bVar59 = (int)((int)puVar41 + 1) < 0;
    piVar5 = piVar52;
    piVar52 = piVar52 + 1;
    out(*piVar5,uVar27);
    if (!bVar60 && puVar41 != (undefined2 *)0xffff) goto LAB_1000_02b8;
code_r0x1000024a:
    *(int *)((int)uVar46 + (int)piVar52) = (int)ROUND(in_ST0);
    pbVar1 = (byte *)((int)puVar32 + (int)piVar52);
    bVar21 = *pbVar1;
    *pbVar1 = *pbVar1 + (byte)uVar27;
    cVar25 = (char)uVar23 + ((byte *)((int)puVar32 + (int)piVar52))[0x6f] +
             CARRY1(bVar21,(byte)uVar27);
    uVar23 = CONCAT31((int3)(uVar23 >> 8),cVar25);
    bVar61 = cVar25 < '\0';
    puVar51 = puVar36;
    if (cVar25 == '\0') goto LAB_1000_029c;
code_r0x10000253:
    iVar56 = in(uVar27);
    *piVar54 = iVar56;
    piVar54 = (int *)*puVar51;
    piVar52 = (int *)puVar51[1];
    iVar56 = puVar51[2];
    uVar46 = CONCAT22((int)(uVar46 >> 0x10),iVar56);
    puVar32 = (uint *)puVar51[4];
    uVar27 = puVar51[5];
    uVar19 = CONCAT22((int)(uVar19 >> 0x10),puVar51[7]);
    bVar21 = (byte)puVar51[6] ^ *(byte *)(in_GS_OFFSET + uVar46 + 0x6f);
    uVar24 = CONCAT31((int3)(CONCAT22((int)(uVar23 >> 0x10),puVar51[6]) >> 8),bVar21);
    if (bVar21 == 0) {
      puVar40 = (undefined2 *)((int)puVar51 + 0x11);
      piVar5 = piVar52;
      piVar52 = piVar52 + 1;
      out(*piVar5,uVar27);
      uVar23 = uVar24;
      if (puVar51 != (undefined2 *)0xffef) goto LAB_1000_02ce_1;
code_r0x10000261:
      puVar32 = (uint *)CONCAT11((char)((uint)puVar32 >> 8),
                                 (byte)puVar32 | *(byte *)((int)uVar46 + (int)piVar54));
      pbVar1 = (byte *)((int)puVar32 + (int)piVar52);
      bVar21 = *pbVar1;
      *pbVar1 = *pbVar1 + (byte)uVar27;
      cVar25 = (char)uVar23 + ((byte *)((int)puVar32 + (int)piVar52))[0x6f] +
               CARRY1(bVar21,(byte)uVar27);
      uVar23 = CONCAT31((int3)(uVar23 >> 8),cVar25);
      bVar59 = cVar25 < '\0';
      uVar18 = uVar19;
      puVar50 = puVar40;
      if (cVar25 != '\0') goto code_r0x1000026a;
      goto LAB_1000_02b3;
    }
LAB_1000_02ce_1:
    piVar5 = piVar54;
    piVar54 = (int *)((int)piVar54 + 1);
    cVar25 = in(uVar27);
    *(char *)piVar5 = cVar25;
LAB_1000_02ce:
    piVar5 = piVar54;
    piVar54 = (int *)((int)piVar54 + 1);
    cVar25 = in(uVar27);
    *(char *)piVar5 = cVar25;
    *(uint *)((byte *)((int)puVar32 + (int)piVar52) + 0x401) =
         *(uint *)((byte *)((int)puVar32 + (int)piVar52) + 0x401) ^ (uint)uVar19;
    *(char *)piVar52 = (char)*piVar52 + (char)uVar24;
    uVar46 = (ulong)(iVar56 - 1U);
    puVar8 = (undefined1 *)((long)*(int *)((byte *)((int)puVar32 + (int)piVar54) + 0x50) * 0x616c);
    puVar36 = (undefined2 *)puVar8;
    bVar59 = (undefined1 *)(long)(int)puVar36 != puVar8;
    if ((int)(iVar56 - 1U) < 0) {
      if (!bVar59) {
        *(byte *)((int)puVar32 + (int)piVar52) =
             *(byte *)((int)puVar32 + (int)piVar52) | (byte)uVar19;
        goto LAB_1000_02e6;
      }
      goto LAB_1000_0313;
    }
LAB_1000_0345:
    puVar10 = (undefined1 *)puVar36;
    if (bVar59) goto LAB_1000_037a;
    piVar5 = piVar54;
    piVar54 = (int *)((int)piVar54 + 1);
    *(char *)piVar5 = (char)*piVar52;
    pbVar1 = (byte *)((int)puVar32 + (int)((int)piVar52 + 1));
    *(byte **)pbVar1 = (byte *)(*(int *)pbVar1 + (int)puVar32);
    *(byte *)((int)puVar32 + (int)piVar54) = *(byte *)((int)puVar32 + (int)piVar54) + (char)uVar24;
    uVar46 = (ulong)(uint)(*(int *)((int)piVar52 + (int)uVar46 + 0x6e) * 0x6554);
    piVar48 = piVar52;
joined_r0x10000352:
    if ((int)piVar48 < 0) goto code_r0x100003ae;
    *puVar32 = *puVar32 ^ (uint)uVar19;
    bVar21 = (byte)uVar19;
    ((byte *)((int)puVar32 + (int)piVar52))[0x10] =
         ((byte *)((int)puVar32 + (int)piVar52))[0x10] | bVar21;
    *(byte *)((int)puVar32 + (int)piVar52) = *(byte *)((int)puVar32 + (int)piVar52) - (char)uVar27;
    in_AF = 9 < (bVar21 & 0xf) | in_AF;
    uVar15 = CONCAT11(((char)(uVar19 >> 8) + (char)uVar24) - in_AF,bVar21 + in_AF * -6) & 0xff0f;
  }
  uVar22 = (int)(undefined4 *)&DAT_1078_1020 + uVar15;
  iVar56 = uVar22 + in_AF;
  piVar5 = piVar54;
  piVar54 = (int *)((int)piVar54 + 1);
  *(char *)piVar5 = (char)iVar56;
  *(undefined2 *)((int)puVar36 + -2) = uVar55;
  uVar19 = (ulong)(iVar56 + 1);
  pcVar3 = (char *)((int)piVar54 + (int)uVar46 + 0xd);
  *pcVar3 = *pcVar3 + (char)(uVar24 >> 8) + (0xefdf < uVar15 || CARRY2(uVar22,(uint)in_AF));
  bVar59 = false;
  *(byte *)((int)puVar32 + (int)piVar52) = *(byte *)((int)puVar32 + (int)piVar52) & (byte)uVar27;
  unaff_SS = *(undefined2 *)((int)puVar36 + -2);
code_r0x1000036d:
  *(undefined2 *)((int)puVar36 + -2) = uVar55;
  uVar15 = (int)uVar19 - 1;
  uVar19 = (ulong)uVar15;
  pcVar3 = (char *)((int)uVar46 + (int)piVar52);
  bVar13 = (byte)(uVar15 >> 8);
  *pcVar3 = *pcVar3 + bVar13 + bVar59;
  pbVar1 = (byte *)((int)puVar32 + (int)piVar52);
  bVar21 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar13;
  *(byte *)puVar32 = (byte)*puVar32 + (char)uVar15 + CARRY1(bVar21,bVar13);
  bVar59 = false;
  *(byte *)(piVar52 + 0x33) = *(byte *)(piVar52 + 0x33) | (byte)uVar27;
  puVar10 = (undefined1 *)((int)puVar36 + -2);
LAB_1000_037a:
  do {
    puVar43 = puVar10;
    puVar10 = puVar43 + -1;
  } while (!bVar59);
  pbVar1 = (byte *)((int)puVar32 + (int)piVar52);
  bVar21 = *pbVar1;
  bVar14 = (byte)uVar19;
  *pbVar1 = *pbVar1 + bVar14;
  iVar56 = (int)uVar46;
  pbVar1 = (byte *)(iVar56 + 6);
  bVar13 = *pbVar1;
  bVar11 = *pbVar1;
  *pbVar1 = bVar11 + bVar14 + CARRY1(bVar21,bVar14);
  *(int *)(puVar43 + -3) = (int)uVar19;
  *(int *)(puVar43 + -5) = (int)uVar24;
  *(uint *)(puVar43 + -7) = uVar27;
  *(uint **)(puVar43 + -9) = puVar32;
  *(undefined1 **)(puVar43 + -0xb) = puVar43 + -1;
  *(int *)(puVar43 + -0xd) = iVar56;
  *(int **)(puVar43 + -0xf) = piVar52;
  *(int **)(puVar43 + -0x11) = piVar54;
  *(byte *)((int)puVar32 + (int)piVar52) =
       *(byte *)((int)puVar32 + (int)piVar52) + (char)((uint)puVar32 >> 8) +
       (CARRY1(bVar13,bVar14) || CARRY1(bVar11 + bVar14,CARRY1(bVar21,bVar14)));
  pbVar1 = (byte *)((int)puVar32 + (int)piVar52);
  bVar21 = *pbVar1;
  *pbVar1 = *pbVar1 + (byte)uVar24;
  *(int **)(puVar43 + -0x13) = piVar52;
  out(*piVar52,uVar27);
  out(piVar52[1],uVar27);
  if (CARRY1(bVar21,(byte)uVar24)) {
    do {
    } while( true );
  }
  *(char *)((int)piVar54 + -0x77) = *(char *)((int)piVar54 + -0x77) + (char)uVar27;
  uVar55 = in(0xb8);
  puVar36 = (undefined2 *)(puVar43 + -0x15);
  *(undefined2 *)(puVar43 + -0x15) = uVar55;
  pcVar3 = (char *)((int)(piVar52 + 1) + iVar56 + 0x2890);
  cVar25 = *pcVar3;
  *pcVar3 = *pcVar3 + (char)puVar32;
  if (!SCARRY1(cVar25,(char)puVar32)) {
    puVar36 = (undefined2 *)(puVar43 + -0x65);
    if (DAT_1078_0fc2 != '\x02') {
      return;
    }
    piVar54 = (int *)(iVar56 + -0x2a);
  }
code_r0x100003ae:
  *(undefined2 *)((int)puVar36 + -2) = unaff_SS;
  *(int *)((int)puVar36 + -4) = (int)piVar54;
  *(undefined2 *)((int)puVar36 + -6) = 1;
  uVar62 = *(undefined4 *)((int)uVar46 + 6);
  uVar62 = *(undefined4 *)((int)uVar62 + 0x1a4);
  *(undefined2 *)((int)puVar36 + -8) = (int)((ulong)uVar62 >> 0x10);
  *(undefined2 *)((int)puVar36 + -10) = (int)uVar62;
  *(undefined2 *)((int)puVar36 + -0xc) = puVar57;
  puVar57 = (undefined4 *)&DAT_1078_1020;
  *(undefined2 *)((int)puVar36 + -0xe) = 0x3c1;
  FUN_1020_0cc5(*(undefined4 *)((int)puVar36 + -10),*(int *)((int)puVar36 + -6),
                (undefined1 *)*(undefined4 *)((int)puVar36 + -4));
  iVar56 = (int)uVar46;
  *(undefined2 *)(iVar56 + -6) = *(undefined2 *)(iVar56 + -0x28);
  *(undefined2 *)(iVar56 + -4) = 1;
  DAT_1078_0d1c = 0;
  uVar62 = *(undefined4 *)((int)*(undefined4 *)(iVar56 + 6) + 0x1a4);
  *(undefined2 *)(iVar56 + -8) = *(undefined2 *)((int)uVar62 + 0xbd2);
  iVar56 = 1;
LAB_1000_03e7:
  if (iVar56 <= *(int *)((int)uVar46 + -8)) {
    *(int *)((int)uVar46 + -2) = iVar56;
    while( true ) {
      iVar56 = (int)uVar46;
      *(undefined2 *)((int)puVar36 + -2) = unaff_SS;
      *(int *)((int)puVar36 + -4) = iVar56 + -0x2c;
      *(undefined2 *)((int)puVar36 + -6) = *(undefined2 *)(iVar56 + -2);
      uVar62 = *(undefined4 *)((int)*(undefined4 *)(iVar56 + 6) + 0x1a4);
      *(undefined2 *)((int)puVar36 + -8) = (int)((ulong)uVar62 >> 0x10);
      *(undefined2 *)((int)puVar36 + -10) = (int)uVar62;
      *(undefined2 *)((int)puVar36 + -0xc) = puVar57;
      *(undefined2 *)((int)puVar36 + -0xe) = 0x40b;
      FUN_1020_0cc5(*(undefined4 *)((int)puVar36 + -10),*(int *)((int)puVar36 + -6),
                    (undefined1 *)*(undefined4 *)((int)puVar36 + -4));
      iVar56 = (int)uVar46;
      if (*(int *)(iVar56 + -0x2a) != *(int *)(iVar56 + -6)) {
        *(int *)(iVar56 + -4) = *(int *)(iVar56 + -4) + 1;
        *(undefined2 *)((int)puVar36 + -2) = unaff_SS;
        *(int *)((int)puVar36 + -4) = iVar56 + -0x50;
        *(undefined2 *)((int)puVar36 + -6) = *(undefined2 *)(iVar56 + -2);
        uVar62 = *(undefined4 *)((int)*(undefined4 *)(iVar56 + 6) + 0x1a4);
        *(undefined2 *)((int)puVar36 + -8) = (int)((ulong)uVar62 >> 0x10);
        *(undefined2 *)((int)puVar36 + -10) = (int)uVar62;
        *(undefined2 *)((int)puVar36 + -0xc) = (undefined4 *)&DAT_1078_1020;
        *(undefined2 *)((int)puVar36 + -0xe) = 0x430;
        FUN_1020_0cc5(*(undefined4 *)((int)puVar36 + -10),*(int *)((int)puVar36 + -6),
                      (undefined1 *)*(undefined4 *)((int)puVar36 + -4));
        *(undefined2 *)((int)uVar46 + -6) = *(undefined2 *)((int)uVar46 + -0x4e);
      }
      puVar57 = (undefined4 *)&DAT_1078_1020;
      iVar56 = (int)uVar46;
      if (*(int *)(iVar56 + -4) == DAT_1078_0d1a) {
        DAT_1078_0d1c = DAT_1078_0d1c + 1;
      }
      if (*(int *)(iVar56 + -2) == *(int *)(iVar56 + -8)) break;
      *(int *)(iVar56 + -2) = *(int *)(iVar56 + -2) + 1;
    }
  }
  return;
}


