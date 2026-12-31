
/* ==== FUN_1070_19f9 @ 1070:19f9 ==== 
 * signature: double * __cdecl16far FUN_1070_19f9(double * param_1, double * param_2, double * param_3_00, double * param_4_00, double * param_5_00, double * param_6, double * param_7, double * param_8, double * param_9, double * param_10, undefined2 param_11, double * param_12, double * param_13, double * param_14, double * param_15)
 * body: 1070:0000-1070:010d;1070:0117-1070:0139;1070:0146-1070:0411;1070:19f9-1070:1a26;1070:1a39-1070:1a77;1070:1f11-1070:1f73;1070:2bcf-1070:2bd1;1070:2db0-1070:2db2;1070:2e5e-1070:2e61
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10700482) overlaps instruction at (ram,0x10700480)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10700450) */
/* WARNING: Removing unreachable block (ram,0x10700451) */
/* WARNING: Removing unreachable block (ram,0x10700245) */
/* WARNING: Removing unreachable block (ram,0x10700259) */
/* WARNING: Removing unreachable block (ram,0x10700269) */
/* WARNING: Removing unreachable block (ram,0x10700294) */
/* WARNING: Removing unreachable block (ram,0x10700073) */
/* WARNING: Removing unreachable block (ram,0x10700146) */
/* WARNING: Removing unreachable block (ram,0x107001bd) */
/* WARNING: Removing unreachable block (ram,0x1070032b) */
/* WARNING: Removing unreachable block (ram,0x1070011c) */
/* WARNING: Removing unreachable block (ram,0x1070032d) */
/* WARNING: Removing unreachable block (ram,0x107001ba) */
/* WARNING: Removing unreachable block (ram,0x107001bf) */
/* WARNING: Removing unreachable block (ram,0x107016de) */

double * __cdecl16far
FUN_1070_19f9(double *param_1,double *param_2,double *param_3_00,double *param_4_00,
             double *param_5_00,double *param_6,double *param_7,double *param_8,double *param_9,
             double *param_10,undefined2 param_11,double *param_12,double *param_13,double *param_14
             ,double *param_15)

{
  uint *puVar1;
  byte bVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  uint *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  ulong uVar12;
  double *pdVar13;
  code *pcVar14;
  undefined2 *puVar15;
  byte bVar16;
  char cVar17;
  byte bVar18;
  byte bVar19;
  undefined1 uVar20;
  byte in_AL;
  byte bVar21;
  undefined1 uVar22;
  char cVar30;
  char cVar31;
  int *piVar23;
  undefined1 extraout_AH;
  int iVar24;
  double *pdVar25;
  double *pdVar26;
  undefined1 extraout_AH_00;
  uint uVar27;
  double *pdVar28;
  uint uVar29;
  undefined1 extraout_AH_01;
  char cVar32;
  undefined2 in_CX;
  undefined1 *puVar33;
  char cVar34;
  byte bVar36;
  double *pdVar35;
  char cVar38;
  double *pdVar39;
  double *pdVar40;
  double *in_EBP;
  double *pdVar41;
  undefined1 *puVar42;
  double *unaff_SI;
  byte *pbVar43;
  undefined1 *puVar44;
  double *pdVar45;
  double *unaff_DI;
  byte *pbVar46;
  undefined2 uVar47;
  double *unaff_ES;
  undefined2 unaff_SS;
  int iVar48;
  undefined2 uVar49;
  undefined2 in_GS;
  byte bVar50;
  bool bVar51;
  bool bVar52;
  bool bVar53;
  longdouble in_ST0;
  longdouble lVar54;
  longdouble in_ST1;
  longdouble in_ST2;
  undefined4 *puVar55;
  undefined4 uVar56;
  undefined1 *puVar57;
  char *pcVar58;
  double *pdVar59;
  double *in_stack_00000000;
  double *in_stack_00000002;
  byte *pbVar60;
  byte abStack_118 [228];
  undefined2 uStack_34;
  undefined2 uStack_32;
  uint auStack_1e [3];
  undefined1 in_stack_0000fff6;
  undefined1 in_stack_0000fff7;
  byte in_stack_0000fff8;
  undefined1 in_stack_0000fff9;
  byte in_stack_0000fffa;
  undefined1 uVar61;
  undefined1 in_stack_0000fffb;
  undefined1 uVar62;
  undefined1 uVar63;
  byte in_stack_0000fffc;
  undefined1 uVar64;
  undefined1 uVar65;
  byte in_stack_0000fffd;
  undefined1 in_stack_0000fffe;
  undefined1 in_stack_0000ffff;
  byte bVar37;
  
  pdVar28 = (double *)in_EBP;
  bVar21 = in_AL & 0xdf;
  pdVar26 = (double *)(CONCAT11((char)((uint)in_CX >> 8),in_AL) & 0xffdf);
  iVar24 = 1;
  uVar27 = *(uint *)((int)pdVar28 + -4);
  if (*(uint *)((int)pdVar28 + 6) < uVar27) goto LAB_1070_1a3b;
  *(int *)((int)pdVar28 + -4) = *(int *)((int)pdVar28 + -4) + 1;
  uVar56 = *(undefined4 *)(pdVar28 + 1);
  iVar48 = (int)((ulong)uVar56 >> 0x10);
  unaff_SI = (double *)((int)uVar56 + uVar27 * 8);
  pdVar25 = *(double **)unaff_SI;
  pdVar35 = (double *)*(uint *)((int)unaff_SI + 2);
  pdVar59 = (double *)CONCAT22(pdVar35,pdVar25);
  bVar18 = (byte)*(uint *)((int)unaff_SI + 4);
  bVar53 = false;
  pdVar39 = (double *)((uint)bVar18 * 2);
  bVar52 = false;
  bVar16 = (byte)pdVar25;
  bVar19 = (byte)((uint)pdVar25 >> 8);
  bVar36 = (byte)((uint)pdVar35 >> 8);
  bVar50 = (byte)unaff_ES;
  uVar22 = (undefined1)((uint)unaff_ES >> 8);
  cVar31 = (char)param_1;
  cVar34 = (char)param_5_00;
  bVar37 = (byte)((uint)param_5_00 >> 8);
  uVar63 = (undefined1)unaff_SS;
  uVar65 = (undefined1)((uint)unaff_SS >> 8);
  uVar61 = (undefined1)((ulong)uVar56 >> 0x10);
  pdVar40 = unaff_SI;
  lVar54 = in_ST1;
  pdVar45 = pdVar39;
  switch(bVar18) {
  case 0:
    while (cVar31 = (char)pdVar26, cVar31 != 'D') {
      if (cVar31 == 'U') goto code_r0x10701a78;
      if (cVar31 == 'X') {
        pdVar26 = (double *)FUN_1070_1a7b();
        return pdVar26;
      }
switchD_1070_1a22_caseD_1:
      iVar24 = 0;
LAB_1070_1a3b:
      pdVar28 = (double *)in_EBP;
      iVar48 = *(int *)((int)pdVar28 + -2);
      pdVar59 = (double *)
                FUN_1070_0c72(*(int *)((int)pdVar28 + 0xe) - *(int *)((int)pdVar28 + -0xc),
                              (undefined1 *)*(undefined2 *)((int)pdVar28 + -0xc),
                              *(undefined2 *)(pdVar28 + 2),iVar24);
    }
    if ((long)pdVar59 < 0) {
      FUN_1070_1a78();
      *(byte *)((int)unaff_SI + -1) = 0x2d;
      return (double *)CONCAT11(extraout_AH_00,0x2d);
    }
code_r0x10701a78:
    pdVar26 = (double *)in_EBP;
    pbVar43 = (byte *)((int)pdVar26 + -0x24);
    do {
      uVar29 = (uint)((ulong)pdVar59 >> 0x10);
      uVar27 = uVar29 / 10;
      uVar12 = (ulong)uVar29 % 10 << 0x10 | (ulong)pdVar59 & 0xffff;
      pdVar13 = (double *)(uVar12 / 10);
      pdVar28 = (double *)pdVar13;
      pdVar59 = (double *)CONCAT22(uVar27,pdVar28);
      cVar31 = (char)(uVar12 % 10);
      bVar21 = cVar31 + 0x30;
      if (0x39 < bVar21) {
        bVar21 = cVar31 + 0x37;
      }
      pbVar43 = pbVar43 + -1;
      *pbVar43 = bVar21;
    } while (pdVar28 != (double *)0x0 || uVar27 != 0);
    puVar33 = (undefined1 *)((int)pdVar26 + (-0x24 - (int)pbVar43));
    puVar42 = *(undefined1 **)(pdVar26 + -1);
    if (puVar42 < (undefined1 *)0x10) {
      iVar24 = (int)puVar42 - (int)puVar33;
      if (puVar33 <= puVar42 && iVar24 != 0) {
        pdVar28 = (double *)CONCAT11((char)((ulong)pdVar13 >> 8),0x30);
        do {
          pbVar43 = pbVar43 + -1;
          *pbVar43 = 0x30;
          iVar24 = iVar24 + -1;
        } while (iVar24 != 0);
      }
      return pdVar28;
    }
    return pdVar28;
  case 1:
  case 7:
  case 8:
    goto switchD_1070_1a22_caseD_1;
  case 2:
    if (bVar21 != 0x53) goto switchD_1070_1a22_caseD_1;
    return pdVar25;
  case 3:
    bVar18 = 0;
    if ((bVar21 == 0x47) || (bVar18 = 1, bVar21 == 0x45)) {
      uVar29 = *(uint *)(pdVar28 + -1);
      uVar27 = 3;
      if (0x12 < uVar29) {
        uVar29 = 0xf;
      }
    }
    else {
      bVar18 = 2;
      if ((bVar21 != 0x46) && (bVar18 = 3, bVar21 != 0x4e)) {
        unaff_SI = pdVar25;
        if (bVar21 != 0x4d) goto switchD_1070_1a22_caseD_1;
        bVar18 = 4;
      }
      uVar29 = 0x12;
      uVar27 = *(uint *)(pdVar28 + -1);
      if ((0x12 < uVar27) && (uVar27 = 2, bVar21 == 0x4d)) {
        uVar27 = (uint)*(byte *)&DAT_1078_1158;
      }
    }
    auStack_1e[2] = 0x1070;
    auStack_1e[1] = 0x1b97;
    pdVar26 = (double *)
              switchD_1070:1a22::caseD_b6
                        (uVar27,uVar29,bVar18,*(uint *)pdVar25,*(uint *)((int)pdVar25 + 2),
                         *(uint *)((int)pdVar25 + 4),*(uint *)((int)pdVar25 + 6),
                         *(uint *)(pdVar25 + 1),
                         (undefined1 *)
                         CONCAT13(uVar65,CONCAT12(uVar63,(undefined1 *)((int)pdVar28 + -0x34))));
    return pdVar26;
  case 4:
    if (bVar21 != 0x53) goto switchD_1070_1a22_caseD_1;
    pdVar26 = (double *)CONCAT11(bVar19,*(byte *)pdVar25);
    if (*(uint *)(pdVar28 + -1) < (uint)*(byte *)pdVar25) {
      return pdVar26;
    }
    return pdVar26;
  case 5:
    if (bVar21 != 0x50) goto switchD_1070_1a22_caseD_1;
    *(undefined2 *)(pdVar28 + -1) = 8;
    FUN_1070_1a7b();
    *(uint *)((int)unaff_SI + -1) = *(uint *)unaff_SI;
    pdVar26 = (double *)*(uint *)((int)unaff_SI + 2);
    *(uint *)((int)unaff_SI + 1) = (uint)pdVar26;
    *(byte *)((int)unaff_SI + 3) = 0x3a;
    return pdVar26;
  case 6:
    if (bVar21 != 0x53) goto switchD_1070_1a22_caseD_1;
    iVar24 = *(int *)(pdVar28 + -1);
    if (iVar24 != 0) {
      do {
        if (iVar24 == 0) {
          return (double *)((uint)bVar19 << 8);
        }
        iVar24 = iVar24 + -1;
        pdVar59 = pdVar25;
        pdVar25 = (double *)((int)pdVar25 + 1);
      } while (*(byte *)pdVar59 != 0);
    }
    return (double *)((uint)bVar19 << 8);
  case 9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 10:
  case 0x9c:
  case 0xb4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
  case 0xa1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x10:
    bVar52 = (int)(ZEXT24(pdVar25) * (ulong)*(uint *)((int)unaff_DI + 4) >> 0x10) != 0;
    pcVar14 = (code *)swi(0x21);
    pdVar26 = (double *)(*pcVar14)();
    if (bVar52) {
      *(uint *)&DAT_1078_0c48 = (uint)pdVar26;
      puVar15 = (undefined2 *)*(undefined4 *)((int)pdVar28 + 6);
      if ((int)((ulong)puVar15 >> 0x10) != 0 || (undefined2 *)puVar15 != (undefined2 *)0x0) {
        pdVar26 = (double *)0x0;
        *puVar15 = 0;
      }
    }
    else {
      pdVar26 = (double *)((uint)pdVar26 / *(uint *)((int)unaff_DI + 4));
      puVar1 = (uint *)*(undefined4 *)((int)pdVar28 + 6);
      if ((int)((ulong)puVar1 >> 0x10) == 0 && (uint *)puVar1 == (uint *)0x0) {
        if (pdVar26 != (double *)*(uint *)((int)pdVar28 + 10)) {
          *(undefined2 *)&DAT_1078_0c48 = param_1;
        }
      }
      else {
        *puVar1 = (uint)pdVar26;
      }
    }
    return pdVar26;
  case 0x11:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
    uVar49 = (undefined2)((ulong)*(undefined4 *)((int)pdVar28 + 6) >> 0x10);
    pbVar43 = (byte *)(byte *)*(undefined4 *)((int)pdVar28 + 6);
    if (pdVar26 != (double *)0x0) {
      do {
        while( true ) {
          pbVar60 = pbVar43;
          pbVar43 = pbVar43 + 1;
          bVar21 = *pbVar60;
          uVar22 = (undefined1)((uint)pdVar25 >> 8);
          if ((bVar21 != 0x27) && (bVar21 != 0x22)) break;
          pdVar25 = (double *)((uint)bVar21 << 8);
          while( true ) {
            pbVar60 = pbVar43;
            pbVar43 = pbVar43 + 1;
            bVar21 = *pbVar60;
            bVar18 = (byte)((uint)pdVar25 >> 8);
            pdVar25 = (double *)CONCAT11(bVar18,bVar21);
            if (bVar21 == bVar18) break;
            pdVar25 = (double *)CONCAT11(bVar18,bVar21);
            if (bVar21 == 0) goto LAB_1070_1f97;
          }
        }
        pdVar25 = (double *)CONCAT11(uVar22,bVar21);
        if (bVar21 == 0) goto LAB_1070_1f97;
      } while ((bVar21 != 0x3b) ||
              (pdVar26 = (double *)((int)pdVar26 + -1), pdVar26 != (double *)0x0));
      bVar21 = *pbVar43;
      pdVar25 = (double *)CONCAT11(uVar22,bVar21);
      if ((bVar21 != 0) && (bVar21 != 0x3b)) {
        return pdVar25;
      }
    }
LAB_1070_1f97:
    return (double *)
           CONCAT11((char)((uint)pdVar25 >> 8),*(undefined1 *)*(undefined2 *)((int)pdVar28 + 6));
  case 0x1a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
    goto switchD_1070_1a22_caseD_1c;
  case 0x1d:
    pdVar26 = (double *)FUN_1070_0f02();
    return pdVar26;
  case 0x1e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1f:
    iVar24 = GLOBALENTRYHANDLE();
    pdVar26 = (double *)0x0;
    if (iVar24 != 0) {
      *(undefined2 *)(pdVar28 + -0x27) = 0x114;
      *(undefined2 *)((int)pdVar28 + -0x136) = 0;
      iVar24 = MODULEFINDHANDLE();
      pdVar26 = (double *)0x0;
      if (iVar24 != 0) {
        pdVar26 = pdVar28 + -0x47;
        pcVar58 = FUN_1070_0b72('\\',(char *)CONCAT13(uVar65,CONCAT12(uVar63,(undefined1 *)
                                                                             ((int)pdVar28 + -0x126)
                                                                     )));
        FUN_1070_0b99((byte *)CONCAT13((char)((ulong)pcVar58 >> 0x18),
                                       CONCAT12((char)((ulong)pcVar58 >> 0x10),(char *)pcVar58 + 1))
                      ,(byte *)CONCAT13(uVar65,CONCAT12(uVar63,pdVar26)));
        FUN_1070_348f(0x4f,*(byte **)(pdVar28 + 1),(byte *)CONCAT13(uVar65,CONCAT12(uVar63,pdVar26))
                     );
        bVar21 = *(byte *)((int)pdVar28 + -0xc);
        pdVar26 = (double *)CONCAT11(extraout_AH,bVar21);
        if ((bVar21 != 0) && (bVar21 < 4)) {
          pdVar26 = (double *)*(undefined2 *)((int)pdVar28 + -10);
          *(double **)*(undefined4 *)((int)pdVar28 + 4) = pdVar26;
        }
      }
    }
    return pdVar26;
  case 0x20:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x23:
  case 0x74:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x24:
    goto switchD_1070_1a22_caseD_24;
  case 0x25:
    return pdVar25;
  case 0x26:
  case 0x76:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x27:
  case 0x48:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x28:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x29:
  case 0xbd:
  case 0xc0:
    goto switchD_1070_1a22_caseD_29;
  case 0x2a:
  case 0xb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2e:
    do {
      uVar27 = (uint)pdVar35 & 1;
      pdVar35 = (double *)((uint)pdVar35 >> 1);
      pdVar25 = (double *)(CONCAT12(uVar27 != 0,pdVar25) >> 1);
      pdVar26 = (double *)((int)pdVar26 + -1);
    } while (pdVar26 != (double *)0x0);
    return pdVar25;
  case 0x2f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x30:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x31:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
    *(byte *)(uint *)((int)unaff_SI + 0x64e) = (byte)*(uint *)((int)unaff_SI + 0x64e) ^ bVar21;
    *(undefined1 **)0xc2a = &stack0xfff6;
    FUN_1070_31e7();
                    /* WARNING: Could not recover jumptable at 0x107030d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pdVar26 = (double *)(*(code *)(ulong)*(uint *)((int)unaff_DI + 4))();
    return pdVar26;
  case 0x34:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x35:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x36:
  case 0x8c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x37:
    uVar56 = FUN_1070_385c((int *)CONCAT13(uVar65,CONCAT12(uVar63,unaff_DI)),
                           (byte *)CONCAT22(in_stack_00000002,in_stack_00000000));
    *(undefined2 *)((int)pdVar28 + -4) = (int)uVar56;
    *(undefined2 *)((int)pdVar28 + -2) = (int)((ulong)uVar56 >> 0x10);
    if (*(int *)((int)pdVar28 + -6) != 0) {
      uVar49 = *(undefined2 *)(pdVar28 + 1);
      *(undefined2 *)((int)pdVar28 + -4) = *(undefined2 *)((int)pdVar28 + 6);
      *(undefined2 *)((int)pdVar28 + -2) = uVar49;
    }
    return (double *)*(undefined2 *)((int)pdVar28 + -4);
  case 0x38:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x39:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3a:
    *(undefined2 *)*(undefined4 *)((int)pdVar28 + -4) = *(undefined2 *)((int)pdVar28 + 6);
    *(int *)((int)pdVar28 + -4) = *(int *)((int)pdVar28 + -4) + 2;
    return (double *)*(undefined2 *)((int)pdVar28 + -4);
  case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3f:
  case 0x94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x40:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x41:
    goto switchD_1070_1a22_caseD_41;
  case 0x42:
    goto switchD_1070_1a22_caseD_42;
  case 0x43:
    return pdVar25;
  case 0x44:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x45:
    goto switchD_1070_1a22_caseD_45;
  case 0x46:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4c:
  case 0x5e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4e:
  case 0xbe:
  case 0xc9:
    *(byte *)(uint *)((int)pdVar39 + (int)unaff_SI) =
         (byte)*(uint *)((int)pdVar39 + (int)unaff_SI) + bVar16;
    break;
  case 0x4f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x50:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x51:
    *(byte *)unaff_DI = *(byte *)unaff_SI;
    goto LAB_1070_12f0;
  case 0x52:
  case 0x7f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x53:
  case 0x80:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x54:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x55:
    puVar57 = *(undefined1 **)(uint *)((int)pdVar39 + 10);
    puVar42 = (undefined1 *)puVar57;
    puVar3 = *(undefined1 **)(uint *)((int)pdVar39 + 6);
    puVar33 = (undefined1 *)puVar3;
    for (uVar27 = *(uint *)((int)pdVar39 + 4); uVar27 != 0; uVar27 = uVar27 - 1) {
      puVar7 = puVar33;
      puVar33 = puVar33 + 1;
      puVar6 = puVar42;
      puVar42 = puVar42 + 1;
      *puVar7 = *puVar6;
    }
    return pdVar25;
  case 0x56:
    *(int *)((byte *)((int)pdVar28 + (int)unaff_SI) + 0x45d) =
         *(int *)((byte *)((int)pdVar28 + (int)unaff_SI) + 0x45d) - (int)pdVar26;
    do {
      unaff_DI = (double *)((byte *)((int)pdVar39 + (int)unaff_DI) + 5);
      pdVar26 = (double *)((int)pdVar26 + -1);
      if (pdVar26 == (double *)0x0) {
        do {
          puVar1 = (uint *)((int)unaff_SI + -0x14);
          iVar48 = (int)((ulong)*(double **)puVar1 >> 0x10);
          unaff_SI = (double *)*(double **)puVar1;
code_r0x10703bf9:
          if (iVar48 == 0 && unaff_SI == (double *)0x0) {
            *(undefined1 *)*(undefined4 *)((int)pdVar28 + 0xe) = 0;
            return (double *)((uint)pdVar25 & 0xff00);
          }
          puVar8 = (undefined2 *)*(uint *)((int)unaff_SI + -0x1c);
        } while (puVar8 == (undefined2 *)0x0);
        pdVar26 = (double *)*puVar8;
        unaff_DI = (double *)(puVar8 + 1);
      }
      if ((pdVar25 == *(double **)unaff_DI) && (pdVar35 == (double *)*(uint *)((int)unaff_DI + 2)))
      {
        pbVar60 = (byte *)*(undefined4 *)((int)pdVar28 + 0xe);
        pbVar46 = (byte *)pbVar60;
        pbVar43 = (byte *)((int)unaff_DI + 5);
        bVar21 = (byte)*(uint *)((int)unaff_DI + 4);
        *pbVar60 = bVar21;
        for (uVar27 = (uint)bVar21; pbVar46 = pbVar46 + 1, uVar27 != 0; uVar27 = uVar27 - 1) {
          pbVar4 = pbVar43;
          pbVar43 = pbVar43 + 1;
          *pbVar46 = *pbVar4;
        }
        return (double *)CONCAT11((char)((uint)pdVar25 >> 8),bVar21);
      }
      pdVar39 = (double *)CONCAT11((char)((uint)pdVar39 >> 8),(byte)*(uint *)((int)unaff_DI + 4));
    } while( true );
  case 0x57:
  case 0x5a:
  case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x58:
    bVar53 = 0x8f < bVar16;
    pdVar25 = (double *)(uint)(byte)(bVar16 + 0x70);
  case 0x69:
    puVar1 = (uint *)((int)pdVar39 + (int)unaff_DI) + 0x380a;
    uVar27 = *puVar1;
    bVar18 = (byte)*puVar1 + (byte)pdVar25;
    *(byte *)puVar1 = bVar18 + bVar53;
    *(byte *)((int)pdVar28 + (int)unaff_SI) =
         *(byte *)((int)pdVar28 + (int)unaff_SI) + bVar21 +
         (CARRY1((byte)uVar27,(byte)pdVar25) || CARRY1(bVar18,bVar53));
    goto LAB_1070_017a;
  case 0x59:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x60:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x61:
    *(uint *)((int)pdVar28 + -6) = (uint)*(byte *)*(undefined4 *)((int)pdVar28 + 6);
    iVar24 = 0;
    if (*(int *)((int)pdVar28 + -6) < 2) {
LAB_1070_0726:
      uVar22 = (undefined1)((uint)iVar24 >> 8);
      *(undefined1 *)((int)pdVar28 + -1) = 1;
    }
    else {
      *(undefined2 *)((int)pdVar28 + -4) = 2;
      while( true ) {
        bVar21 = *(byte *)((int)*(undefined4 *)((int)pdVar28 + 6) + *(int *)((int)pdVar28 + -4));
        uVar22 = (undefined1)((uint)*(int *)((int)pdVar28 + -4) >> 8);
        if ((bVar21 < 0x30) ||
           ((0x39 < bVar21 &&
            ((bVar21 < 0x41 ||
             (((0x5a < bVar21 && (bVar21 != 0x5f)) && ((bVar21 < 0x61 || (0x7a < bVar21))))))))))
        break;
        iVar24 = *(int *)((int)pdVar28 + -4);
        if (iVar24 == *(int *)((int)pdVar28 + -6)) goto LAB_1070_0726;
        *(int *)((int)pdVar28 + -4) = *(int *)((int)pdVar28 + -4) + 1;
      }
    }
    return (double *)CONCAT11(uVar22,*(undefined1 *)((int)pdVar28 + -1));
  case 0x62:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 99:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 100:
    return pdVar25;
  case 0x65:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x67:
    for (; pdVar26 != (double *)0x0; pdVar26 = (double *)((int)pdVar26 + -1)) {
      pdVar59 = unaff_SI;
      unaff_SI = (double *)((int)unaff_SI + 1);
      bVar21 = *(byte *)pdVar59;
      uVar22 = (undefined1)((uint)pdVar25 >> 8);
      pdVar25 = (double *)CONCAT11(uVar22,bVar21);
      if ((0x40 < bVar21) && (bVar21 < 0x5b)) {
        pdVar25 = (double *)CONCAT11(uVar22,bVar21 + 0x20);
      }
      pdVar59 = unaff_DI;
      unaff_DI = (double *)((int)unaff_DI + 1);
      *(byte *)pdVar59 = (byte)pdVar25;
    }
    return pdVar25;
  case 0x68:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6b:
    return pdVar25;
  case 0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6d:
  case 0xbc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x70:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x71:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x72:
    goto switchD_1070_1a22_caseD_72;
  case 0x73:
    goto switchD_1070_1a22_caseD_73;
  case 0x75:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x77:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x78:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x79:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7a:
    *(byte *)(uint *)((int)pdVar39 + (int)unaff_SI) =
         (byte)*(uint *)((int)pdVar39 + (int)unaff_SI) + bVar16;
    *(byte *)(uint *)((int)pdVar39 + (int)unaff_SI) =
         (byte)*(uint *)((int)pdVar39 + (int)unaff_SI) + bVar16;
    pdVar26 = (double *)((int)pdVar26 + *(uint *)unaff_SI);
    *(byte *)(uint *)((int)pdVar39 + (int)unaff_SI) =
         (byte)*(uint *)((int)pdVar39 + (int)unaff_SI) + (char)pdVar35;
    goto LAB_1070_034c_1;
  case 0x7b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7d:
    *(byte *)((uint *)((int)pdVar39 + (int)unaff_DI) + 0x591) =
         (byte)((uint *)((int)pdVar39 + (int)unaff_DI))[0x591] + bVar19;
    uVar49 = *(undefined2 *)&DAT_1078_0b24;
    *(undefined2 *)((int)pdVar28 + -4) = pdVar25;
    *(undefined2 *)((int)pdVar28 + -2) = uVar49;
    puVar15 = (undefined2 *)*(undefined4 *)((int)pdVar28 + -4);
    uVar49 = ((undefined2 *)puVar15)[1];
    *(undefined2 *)&DAT_1078_0b22 = *puVar15;
    *(undefined2 *)&DAT_1078_0b24 = uVar49;
    uVar47 = (undefined2)((ulong)*(undefined4 *)((int)pdVar28 + -4) >> 0x10);
    iVar24 = (int)*(undefined4 *)((int)pdVar28 + -4);
    uVar49 = *(undefined2 *)(iVar24 + 6);
    *(undefined2 *)&DAT_1078_0c3c = *(undefined2 *)(iVar24 + 4);
    *(undefined2 *)&DAT_1078_0c3e = uVar49;
    unaff_ES = (double *)((ulong)*(undefined4 *)((int)pdVar28 + -4) >> 0x10);
    unaff_DI = (double *)(double *)*(undefined4 *)((int)pdVar28 + -4);
    goto code_r0x10700478;
  case 0x7e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x81:
    goto switchD_1070_1a22_caseD_81;
  case 0x83:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x84:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x85:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x86:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x87:
    *(char *)0x400b = *(char *)0x400b + bVar36;
    pdVar26 = (double *)FUN_1070_3cde();
    return pdVar26;
  case 0x88:
    goto switchD_1070_1a22_caseD_88;
  case 0x8a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8e:
    *(undefined2 *)((int)pdVar28 + -4) = pdVar25;
    *(undefined2 *)((int)pdVar28 + -2) = pdVar35;
    if (*(int *)((int)pdVar28 + -6) != 0) {
      *(uint *)((int)in_stack_00000000 + -2) = unaff_SS;
      *(uint *)((int)in_stack_00000000 + -4) = (uint)((int)pdVar28 + -0x10e);
      *(uint *)((int)in_stack_00000000 + -6) = 0xff80;
      uVar56 = *(undefined4 *)((int)pdVar28 + 6);
      *(undefined2 *)((int)pdVar28 + -0xe) = (int)uVar56;
      *(undefined2 *)((int)pdVar28 + -0xc) = (int)((ulong)uVar56 >> 0x10);
      *(undefined1 *)((int)pdVar28 + -10) = 4;
      *(undefined2 *)(in_stack_00000000 + -1) = unaff_SS;
      *(uint *)((int)in_stack_00000000 + -10) = (uint)((int)pdVar28 + -0xe);
      *(uint *)((int)in_stack_00000000 + -0xc) = 0;
      *(uint *)((int)in_stack_00000000 + -0xe) = 0x1070;
      *(undefined2 *)(in_stack_00000000 + -2) = 0x7a9;
      FUN_1070_0810();
      *(uint *)((int)in_stack_00000000 + -6) = 0x7ac;
      FUN_1070_041e(*(byte **)(uint *)((int)in_stack_00000000 + -4));
    }
    return (double *)*(undefined2 *)((int)pdVar28 + -4);
  case 0x90:
  case 0x9a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x91:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x92:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x93:
    goto switchD_1070_1a22_caseD_93;
  case 0x95:
    uVar22 = in(pdVar35);
    pdVar25 = (double *)CONCAT11(bVar19,uVar22);
    goto code_r0x10703bf9;
  case 0x96:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x98:
    *(byte *)(uint *)((int)pdVar39 + (int)unaff_SI) =
         (byte)*(uint *)((int)pdVar39 + (int)unaff_SI) + bVar16;
    *(byte *)(uint *)((int)pdVar39 + (int)unaff_SI) =
         (byte)*(uint *)((int)pdVar39 + (int)unaff_SI) + bVar16;
    *(byte *)(uint *)((int)pdVar39 + (int)unaff_SI) =
         (byte)*(uint *)((int)pdVar39 + (int)unaff_SI) + bVar16;
switchD_1070_1a22_caseD_72:
    *(byte *)(uint *)((int)pdVar39 + (int)unaff_SI) =
         (byte)*(uint *)((int)pdVar39 + (int)unaff_SI) + bVar16;
switchD_1070_1a22_caseD_29:
    bVar16 = bVar16 & (byte)*(uint *)((int)pdVar39 + (int)unaff_SI);
    cVar17 = bVar16 + 0x70;
    pdVar25 = (double *)CONCAT11(bVar19,cVar17);
    *(char *)0x4145 = *(char *)0x4145 + cVar17 + (0x8f < bVar16);
    goto code_r0x1070004f;
  case 0x9b:
    while( true ) {
      pdVar35 = (double *)((int)pdVar35 + -1);
      if (pdVar35 == (double *)0x0) {
        return pdVar25;
      }
      pdVar26 = (double *)((int)pdVar26 + 1);
      if (pdVar26 == (double *)0x0) break;
      pdVar59 = unaff_DI;
      unaff_DI = (double *)((int)unaff_DI + 1);
      *(byte *)pdVar59 = bVar16;
    }
    do {
      bVar21 = FUN_1070_1cf5();
      pdVar59 = unaff_DI;
      unaff_DI = (double *)((int)unaff_DI + 1);
      *(byte *)pdVar59 = bVar21;
      pdVar35 = (double *)((int)pdVar35 + -1);
    } while (pdVar35 != (double *)0x0);
    return (double *)CONCAT11(extraout_AH_01,bVar21);
  case 0x9d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9f:
    FUN_1070_216d((int)pdVar25,0x12,
                  CONCAT24(param_1,(double *)CONCAT22(in_stack_00000002,in_stack_00000000)),
                  (int)param_2,(uint)param_3_00,(uint *)param_4_00);
    iVar24 = *(int *)(pdVar28 + -5);
    if (((iVar24 != -0x8000) && (iVar24 != 0x7fff)) &&
       ((iVar24 < 0x13 || (*(char *)((int)pdVar28 + -2) != '\0')))) {
      bVar52 = *(char *)((int)pdVar28 + -0x25) == '\0';
      if (!bVar52) {
LAB_1070_1f6b:
        pdVar26 = (double *)FUN_1070_2058();
        return pdVar26;
      }
      switchD_1070:1a22::caseD_18();
      if (!bVar52) {
        if (unaff_SI != (double *)*(undefined2 *)((int)pdVar28 + -6)) {
          FUN_1070_1fb1();
        }
        goto LAB_1070_1f6b;
      }
    }
    param_4_00 = (double *)
                 CONCAT22(*(undefined2 *)((int)pdVar28 + 0x16),
                          (double *)*(undefined2 *)((int)pdVar28 + 0x14));
    param_3_00 = (double *)*(undefined2 *)((int)pdVar28 + 0x12);
    param_2 = *(double **)(pdVar28 + 2);
    param_1 = (double *)*(undefined2 *)((int)pdVar28 + 0xe);
    in_stack_00000002 = (double *)*(undefined2 *)((int)pdVar28 + 0xc);
    in_stack_00000000 = (double *)*(undefined2 *)((int)pdVar28 + 10);
  case 0xdf:
    pdVar26 = (double *)
              switchD_1070:1a22::caseD_b6
                        (0,0xf,0,in_stack_00000000,in_stack_00000002,param_1,(int)param_2,
                         (uint)param_3_00,(undefined1 *)param_4_00);
    return pdVar26;
  case 0xa0:
    uVar27 = in(pdVar35);
    *(uint *)unaff_DI = uVar27;
    ((uint *)((int)pdVar39 + (int)unaff_SI))[1] =
         (uint)(((uint *)((int)pdVar39 + (int)unaff_SI))[1] + (int)pdVar28);
    in_stack_0000fffe = 0x68;
    in_stack_0000ffff = 5;
    pbVar60 = (byte *)((int)((int)pdVar39 + (int)unaff_DI + 2) + 0x4d);
    *pbVar60 = *pbVar60 & bVar16;
    puVar42 = (undefined1 *)((int)pdVar28 + -1);
    pbVar43 = (byte *)((int)((int)unaff_DI + 2) + *(int *)(puVar42 + (int)unaff_SI));
    uVar49 = in(pdVar35);
    *(undefined2 *)pbVar43 = uVar49;
    uVar49 = in(pdVar35);
    *(undefined2 *)(pbVar43 + 2) = uVar49;
    pdVar28 = (double *)&stack0xfff8;
    pbVar60 = (byte *)CONCAT22(unaff_SS,abStack_118);
    FUN_1070_0d86(&UNK_1070_0ed1,0xb2b,iVar48,0xb26,iVar48,pbVar60);
    FUN_1070_348f(7,(byte *)CONCAT22(iVar48,(byte *)0x114c),pbVar60);
    uVar20 = GETPROFILEINT(0x1070,0,0xb35,iVar48,0xb26);
    *(undefined1 *)&DAT_1078_1154 = uVar20;
    uVar20 = GETPROFILEINT(0xb0,0,0x3f,iVar48,0xb26);
    *(undefined1 *)&DAT_1078_1155 = uVar20;
    uVar20 = FUN_1070_0dc3(0x2c,0xb48,iVar48,0xb26);
    *(undefined1 *)&DAT_1078_1156 = uVar20;
    uVar20 = FUN_1070_0dc3(0x2e,0xb52,iVar48,0xb26);
    *(undefined1 *)&DAT_1078_1157 = uVar20;
    uVar20 = GETPROFILEINT(0x70,2,0xb5b,uVar61,0xb26);
    *(undefined1 *)&DAT_1078_1158 = uVar20;
    uVar20 = FUN_1070_0dc3(0x2f,0xb67,iVar48,0xb26);
    *(undefined1 *)&DAT_1078_1159 = uVar20;
    pdVar26 = pdVar28 + -0x22;
    uVar49 = unaff_SS;
    FUN_1070_0d86(&UNK_1070_0ed2,0xb6d,iVar48,0xb26,iVar48,(undefined1 *)CONCAT22(unaff_SS,pdVar26))
    ;
    FUN_1070_348f(0xf,(byte *)CONCAT22(iVar48,(byte *)0x115a),(byte *)CONCAT22(uVar49,pdVar26));
    pdVar26 = pdVar28 + -0x22;
    uVar49 = unaff_SS;
    FUN_1070_0d86(&UNK_1070_0ed9,0xb78,iVar48,0xb26,iVar48,(undefined1 *)CONCAT22(unaff_SS,pdVar26))
    ;
    FUN_1070_348f(0x1f,(byte *)CONCAT22(iVar48,(byte *)0x116a),(byte *)CONCAT22(uVar49,pdVar26));
    uVar20 = FUN_1070_0dc3(0x3a,0xb82,iVar48,0xb26);
    *(undefined1 *)&DAT_1078_118a = uVar20;
    pdVar26 = pdVar28 + -0x22;
    uVar49 = unaff_SS;
    FUN_1070_0d86(&UNK_1070_0ee6,0xb88,iVar48,0xb26,iVar48,(undefined1 *)CONCAT22(unaff_SS,pdVar26))
    ;
    FUN_1070_348f(7,(byte *)CONCAT22(iVar48,(byte *)0x118c),(byte *)CONCAT22(uVar49,pdVar26));
    pdVar26 = pdVar28 + -0x22;
    uVar49 = unaff_SS;
    FUN_1070_0d86(&UNK_1070_0ee9,0xb8e,iVar48,0xb26,iVar48,(undefined1 *)CONCAT22(unaff_SS,pdVar26))
    ;
    FUN_1070_348f(7,(byte *)CONCAT22(iVar48,(byte *)0x1194),(byte *)CONCAT22(uVar49,pdVar26));
    iVar24 = GETPROFILEINT(0x1070,0,0x94,iVar48,0x26);
    in_stack_0000fff8 = (byte)puVar42;
    if (iVar24 == 0) goto code_r0x10701071;
    FUN_1070_348f(7,(byte *)CONCAT13(uVar65,CONCAT12(uVar63,pdVar28 + -1)),(byte *)0x13b00eee);
    goto LAB_1070_1089;
  case 0xa2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa3:
    break;
  case 0xa4:
    if (bVar16 < 4) {
      *(undefined2 *)(pdVar28 + 1) = *(undefined2 *)((int)pdVar28 + -0x182);
    }
    GETMODULEFILENAME();
    pdVar26 = pdVar28 + -3;
    pcVar58 = FUN_1070_0b72('\\',(char *)CONCAT13(uVar65,CONCAT12(uVar63,pdVar28 + -0x2f)));
    FUN_1070_0a0a((char *)CONCAT13((char)((ulong)pcVar58 >> 0x18),
                                   CONCAT12((char)((ulong)pcVar58 >> 0x10),(char *)pcVar58 + 1)),
                  (char *)CONCAT13(uVar65,CONCAT12(uVar63,pdVar26)));
    uVar49 = *(undefined2 *)&DAT_1078_0b20;
    *(undefined2 *)((int)pdVar28 + -4) = *(undefined2 *)&DAT_1078_0b1e;
    *(undefined2 *)((int)pdVar28 + -2) = uVar49;
    *(undefined2 *)(pdVar28 + -1) = 0xba2;
    *(int *)((int)pdVar28 + -6) = iVar48;
    iVar24 = FUN_1070_3c9a(0x22,0x1070,
                           CONCAT13((char)((uint)*(undefined2 *)((int)pdVar28 + 0xc) >> 8),
                                    CONCAT12((char)*(undefined2 *)((int)pdVar28 + 0xc),
                                             *(undefined2 *)((int)pdVar28 + 10))));
    if ((char)iVar24 != '\0') {
      uVar47 = (undefined2)((ulong)*(undefined4 *)((int)pdVar28 + 10) >> 0x10);
      iVar24 = (int)*(undefined4 *)((int)pdVar28 + 10);
      uVar49 = *(undefined2 *)(iVar24 + 6);
      *(undefined2 *)((int)pdVar28 + -4) = *(undefined2 *)(iVar24 + 4);
      *(undefined2 *)((int)pdVar28 + -2) = uVar49;
      if ((*(char *)*(undefined4 *)((int)pdVar28 + -4) != '\0') &&
         (*(char *)((int)*(undefined4 *)((int)pdVar28 + -4) +
                   (uint)*(byte *)*(undefined4 *)((int)pdVar28 + -4)) != '.')) {
        *(undefined2 *)(pdVar28 + -1) = 0xba3;
        *(int *)((int)pdVar28 + -6) = iVar48;
      }
    }
LAB_1070_12f0:
    LOADSTRING();
    *(int *)((int)pdVar28 + -0x1c6) = (int)(pdVar28 + -7);
    *(undefined2 *)((int)pdVar28 + -0x1c4) = unaff_SS;
    *(undefined1 *)((int)pdVar28 + -0x1c2) = 4;
    *(int *)((int)pdVar28 + -0x1be) = (int)(pdVar28 + -3);
    *(undefined2 *)((int)pdVar28 + -0x1bc) = unaff_SS;
    *(undefined1 *)((int)pdVar28 + -0x1ba) = 6;
    uVar49 = *(undefined2 *)(pdVar28 + 1);
    *(undefined2 *)((int)pdVar28 + -0x1b6) = *(undefined2 *)((int)pdVar28 + 6);
    *(undefined2 *)((int)pdVar28 + -0x1b4) = uVar49;
    *(undefined1 *)((int)pdVar28 + -0x1b2) = 5;
    uVar56 = *(undefined4 *)((int)pdVar28 + -4);
    *(undefined2 *)((int)pdVar28 + -0x1ae) = (int)uVar56;
    *(undefined2 *)((int)pdVar28 + -0x1ac) = (int)((ulong)uVar56 >> 0x10);
    *(undefined1 *)((int)pdVar28 + -0x1aa) = 4;
    uVar49 = *(undefined2 *)((int)pdVar28 + -6);
    *(undefined2 *)((int)pdVar28 + -0x1a6) = *(undefined2 *)(pdVar28 + -1);
    *(undefined2 *)((int)pdVar28 + -0x1a4) = uVar49;
    *(undefined1 *)((int)pdVar28 + -0x1a2) = 6;
    FUN_1070_0cce();
    LOADSTRING();
    pdVar26 = (double *)MESSAGEBOX();
    return pdVar26;
  case 0xa5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa7:
  case 0xcb:
    goto switchD_1070_1a22_caseD_93;
  case 0xa8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaa:
  case 0xba:
    *(undefined2 *)((int)pdVar28 + -4) = pdVar25;
    *(undefined2 *)((int)pdVar28 + -2) = pdVar35;
    pdVar26 = (double *)
              FUN_1070_3041(*(undefined2 *)(pdVar28 + 1),
                            (undefined4 *)
                            CONCAT13((char)((uint)*(undefined2 *)((int)pdVar28 + -2) >> 8),
                                     CONCAT12((char)*(undefined2 *)((int)pdVar28 + -2),
                                              *(undefined2 *)((int)pdVar28 + -4))));
    return pdVar26;
  case 0xab:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xac:
    pcVar14 = (code *)swi(0x21);
    pdVar26 = (double *)(*pcVar14)();
    if (bVar53) {
      pdVar26 = (double *)-(int)pdVar26;
    }
    return pdVar26;
  case 0xad:
  case 0xb0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xae:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaf:
    goto switchD_1070_1a22_caseD_af;
  case 0xb1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb6:
    puVar42 = &stack0xfffe;
    if ((int)param_2 < 2) {
      param_2 = (double *)0x2;
    }
    if (0x12 < (int)param_2) {
      param_2 = (double *)0x12;
    }
    pdVar26 = (double *)0x270f;
    if (1 < (byte)param_3_00) {
      pdVar26 = param_1;
    }
    uStack_32 = 0x1070;
    uStack_34 = 0x1c96;
    FUN_1070_216d((int)pdVar26,(uint)param_2,CONCAT24(param_5_00,param_4_00),(int)param_6,
                  (uint)param_7,(uint *)CONCAT22(unaff_SS,auStack_1e));
    puVar57 = *(undefined1 **)(puVar42 + 0x16);
    puVar33 = (undefined1 *)puVar57;
    uVar27 = *(int *)(puVar42 + -0x1c) + 0x8001;
    if (uVar27 < 2) {
      puVar44 = (undefined1 *)(*(int *)(puVar42 + -0x1c) + -0x63c2 + uVar27 * 2);
      for (iVar24 = 3; iVar24 != 0; iVar24 = iVar24 + -1) {
        puVar6 = puVar33;
        puVar33 = puVar33 + 1;
        puVar3 = puVar44;
        puVar44 = puVar44 + 1;
        *puVar6 = *puVar3;
      }
    }
    else {
      bVar21 = puVar42[10];
      uVar27 = (uint)bVar21;
      if ((bVar21 != 1) && ((4 < bVar21 || (*(int *)(puVar42 + 8) < *(int *)(puVar42 + -0x1c))))) {
        uVar27 = 0;
      }
      (*(code *)*(undefined2 *)(uVar27 * 2 + 0x1ceb))();
    }
    return (double *)(puVar33 + -*(int *)(puVar42 + 0x16));
  case 0xb7:
    bVar50 = in_stack_0000fffa;
    uVar22 = in_stack_0000fffb;
    bVar16 = in_stack_0000fffc;
    bVar19 = in_stack_0000fffd;
code_r0x10701071:
    FUN_1070_348f(in_stack_0000fff8,
                  (byte *)CONCAT13(bVar19,CONCAT12(bVar16,CONCAT11(uVar22,bVar50))),
                  (byte *)CONCAT22(in_stack_00000000,
                                   (byte *)CONCAT11(in_stack_0000ffff,in_stack_0000fffe)));
LAB_1070_1089:
    iVar24 = GETPROFILEINT();
    if (iVar24 == 0) {
      FUN_1070_348f(7,(byte *)CONCAT13(uVar65,CONCAT12(uVar63,pdVar28 + -2)),(byte *)0x13b00ef1);
    }
    else {
      *(undefined1 *)(pdVar28 + -2) = 0;
    }
    unaff_DI = pdVar28 + -0x22;
switchD_1070_1a22_caseD_73:
    uVar62 = SUB21(unaff_DI,0);
    uVar64 = (undefined1)((uint)unaff_DI >> 8);
    uVar22 = uVar63;
    uVar20 = uVar65;
    FUN_1070_3475((byte *)CONCAT13(uVar65,CONCAT12(uVar63,pdVar28 + -1)),
                  (byte *)CONCAT13(uVar65,CONCAT12(uVar63,unaff_DI)));
    FUN_1070_34f4((byte *)0x10700ef7,
                  (byte *)CONCAT13(uVar20,CONCAT12(uVar22,CONCAT11(uVar64,uVar62))));
    FUN_1070_34f4((byte *)CONCAT13(uVar65,CONCAT12(uVar63,pdVar28 + -2)),
                  (byte *)CONCAT13(uVar20,CONCAT12(uVar22,CONCAT11(uVar64,uVar62))));
    FUN_1070_348f(0xf,(byte *)CONCAT13((char)((ulong)uVar56 >> 0x18),CONCAT12(uVar61,0x119c)),
                  (byte *)CONCAT13(uVar20,CONCAT12(uVar22,CONCAT11(uVar64,uVar62))));
    FUN_1070_3475((byte *)CONCAT13(uVar65,CONCAT12(uVar63,pdVar28 + -1)),
                  (byte *)CONCAT13(uVar65,CONCAT12(uVar63,pdVar28 + -0x22)));
    in_stack_00000000 = (double *)0xefb;
switchD_1070_1a22_caseD_41:
    FUN_1070_34f4((byte *)CONCAT22(in_stack_00000002,in_stack_00000000),
                  (byte *)CONCAT22(param_2,param_1));
    FUN_1070_34f4((byte *)CONCAT22(unaff_SS,pdVar28 + -2),(byte *)CONCAT22(param_2,param_1));
    pdVar26 = (double *)
              FUN_1070_348f(0x1f,(byte *)CONCAT22(iVar48,(byte *)0x11ac),
                            (byte *)CONCAT22(param_2,param_1));
    return pdVar26;
  case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbf:
  case 0xc1:
  case 0xc3:
  case 0xc5:
  case 199:
  case 0xce:
  case 0xcf:
  case 0xd3:
                    /* Segment:    15
                       Offset:     00057c00
                       Length:     3dbc
                       Min Alloc:  3dbc
                       Flags:      0d50
                           Code
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
    uVar27 = LocalDescriptorTableRegister();
    *(uint *)((int)pdVar39 + (int)unaff_SI) = uVar27;
    break;
  case 0xc2:
    bVar21 = (byte)((uint *)((int)pdVar39 + (int)unaff_SI))[8];
    bVar53 = bVar36 < bVar21;
    bVar52 = SBORROW1(bVar36,bVar21);
    *(sqword *)(uint *)((int)pdVar39 + (int)unaff_DI) = (sqword)ROUND(in_ST0);
    in_ST0 = in_ST1;
    if (!bVar52) goto code_r0x1070006b;
    goto code_r0x1070007b;
  case 0xc4:
    goto LAB_1070_03e6;
  case 0xc6:
    *(undefined2 *)&DAT_1078_0c64 = unaff_ES;
    return pdVar39;
  case 200:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xca:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcd:
    goto switchD_1070_1a22_caseD_cd;
  case 0xd0:
switchD_1070_1a22_caseD_d0:
    if (*(int *)((int)pdVar28 + -10) == -1) {
      *(undefined2 *)((int)pdVar28 + -10) = pdVar35;
    }
LAB_1070_1fc7:
    do {
      pdVar59 = unaff_SI;
      unaff_SI = (double *)((int)unaff_SI + 1);
      bVar21 = *(byte *)pdVar59;
      while (bVar21 != 0x23) {
        if (bVar21 == 0x30) {
          if ((int)pdVar35 < (int)pdVar39) {
            pdVar39 = pdVar35;
          }
          pdVar26 = (double *)((int)pdVar35 + 1);
          pdVar35 = pdVar26;
          goto LAB_1070_1fc7;
        }
        if (bVar21 == 0x2e) goto switchD_1070_1a22_caseD_d0;
        if (bVar21 == 0x2c) {
          *(undefined1 *)((int)pdVar28 + -1) = 1;
          goto LAB_1070_1fc7;
        }
        if ((bVar21 == 0x27) || (bVar21 == 0x22)) goto LAB_1070_2013;
        if ((bVar21 != 0x45) && (bVar21 != 0x65)) {
          if ((bVar21 == 0x3b) || (bVar21 == 0)) goto LAB_1070_2032;
          goto LAB_1070_1fc7;
        }
        pdVar59 = unaff_SI;
        unaff_SI = (double *)((int)unaff_SI + 1);
        bVar21 = *(byte *)pdVar59;
        if ((bVar21 == 0x2d) || (bVar21 == 0x2b)) {
          *(undefined1 *)((int)pdVar28 + -2) = 1;
          do {
            pdVar59 = unaff_SI;
            unaff_SI = (double *)((int)unaff_SI + 1);
            bVar21 = *(byte *)pdVar59;
          } while (bVar21 == 0x30);
        }
      }
      pdVar35 = (double *)((int)pdVar35 + 1);
    } while( true );
  case 0xd1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd4:
    goto switchD_1070_1a22_caseD_d4;
  case 0xd5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd9:
    return (double *)CONCAT11(bVar19,bVar16 + 3);
  case 0xda:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xde:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xea:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xeb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xed:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf1:
    iVar24 = FUN_1070_09b7((char *)CONCAT13((char)((uint)*(undefined2 *)(pdVar28 + 1) >> 8),
                                            CONCAT12((char)*(undefined2 *)(pdVar28 + 1),
                                                     *(undefined2 *)((int)pdVar28 + 6))));
    *(int *)((int)pdVar28 + -6) = iVar24 + 1;
    piVar23 = FUN_1070_0bba(*(int *)((int)pdVar28 + -6));
    puVar57 = FUN_1070_09e5(*(int *)((int)pdVar28 + -6),
                            (undefined1 *)
                            CONCAT13((char)((uint)*(undefined2 *)(pdVar28 + 1) >> 8),
                                     CONCAT12((char)*(undefined2 *)(pdVar28 + 1),
                                              *(undefined2 *)((int)pdVar28 + 6))),
                            (undefined1 *)
                            CONCAT13((char)((uint)pdVar35 >> 8),CONCAT12((char)pdVar35,piVar23)));
    *(undefined2 *)((int)pdVar28 + -4) = (undefined1 *)puVar57;
    *(undefined2 *)((int)pdVar28 + -2) = (int)((ulong)puVar57 >> 0x10);
    return (double *)*(undefined2 *)((int)pdVar28 + -4);
  case 0xf2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf8:
    ((byte *)((int)pdVar28 + (int)unaff_DI))[0x36dc] =
         ((byte *)((int)pdVar28 + (int)unaff_DI))[0x36dc] + bVar21;
    return (double *)*(undefined2 *)((int)*(undefined4 *)(uint *)((int)pdVar39 + 4) + -0x16);
  case 0xf9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(byte *)(uint *)((int)pdVar39 + (int)unaff_SI) =
       (byte)*(uint *)((int)pdVar39 + (int)unaff_SI) + bVar16;
  *(byte *)(uint *)((int)pdVar39 + (int)unaff_SI) =
       (byte)*(uint *)((int)pdVar39 + (int)unaff_SI) + bVar16;
switchD_1070_1a22_caseD_24:
  *(byte *)(uint *)((int)pdVar39 + (int)unaff_SI) =
       (byte)*(uint *)((int)pdVar39 + (int)unaff_SI) + bVar16;
  *(byte *)((int)pdVar28 + (int)unaff_SI) = *(byte *)((int)pdVar28 + (int)unaff_SI) + bVar19;
  *(byte *)unaff_SI = *(byte *)unaff_SI + bVar21;
  pbVar60 = (byte *)((int)((int)pdVar39 + (int)unaff_DI) + 0x39);
  bVar52 = SCARRY1(*pbVar60,bVar36);
  *pbVar60 = *pbVar60 + bVar36;
switchD_1070_1a22_caseD_1c:
  if (bVar52) {
LAB_1070_0022:
    *(uint *)(unaff_DI + 0xf) = *(uint *)(unaff_DI + 0xf) | (uint)pdVar25;
    pdVar59 = unaff_DI + 0xe;
    iVar24 = -(*(uint *)pdVar59 & 3);
    *(uint *)pdVar59 = *(uint *)pdVar59 + (uint)(0 < iVar24) * iVar24;
    in_ST2 = in_ST1;
    if (0 >= iVar24) {
      puVar5 = (uint *)((int)unaff_SI + 2);
      out(*(uint *)unaff_SI,pdVar35);
      unaff_SI = (double *)((int)unaff_SI + 3);
      out((byte)*puVar5,pdVar35);
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar16;
      goto LAB_1070_002e;
    }
LAB_1070_0093:
    pdVar39 = (double *)CONCAT11((char)((uint)pdVar39 >> 8) + (char)pdVar39,(char)pdVar39);
    bVar53 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
    lVar54 = in_ST2;
switchD_1070_1a22_caseD_cd:
    pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
    bVar21 = *pbVar60;
    bVar16 = (byte)((uint)pdVar39 >> 8);
    bVar18 = *pbVar60;
    bVar50 = *pbVar60 + bVar16;
    *pbVar60 = bVar50 + bVar53;
    if (SCARRY1(bVar18,bVar16) != SCARRY1(bVar50,bVar53)) {
      cVar31 = (char)pdVar25;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      pcVar14 = (code *)swi(3);
      pdVar26 = (double *)(*pcVar14)();
      return pdVar26;
    }
    *(uint *)unaff_SI =
         *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar21,bVar16) || CARRY1(bVar50,bVar53));
    bVar52 = false;
    pdVar25 = (double *)((uint)pdVar25 | *(uint *)((int)unaff_DI + 0x49));
    pdVar40 = (double *)((int)unaff_SI + 1);
    out(*(byte *)unaff_SI,pdVar35);
    bVar53 = SBORROW2((int)unaff_DI,1);
    unaff_DI = (double *)((int)unaff_DI + -1);
    if (unaff_DI == (double *)0x0) {
      pdVar28 = (double *)((int)pdVar28 + 1);
      cVar17 = (char)pdVar25;
      unaff_SI = (double *)((int)unaff_SI + 3);
      out(*(uint *)pdVar40,pdVar35);
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17;
switchD_1070_1a22_caseD_81:
      cVar17 = (char)pdVar25;
      cVar32 = (char)pdVar26;
      cVar30 = (char)((uint)pdVar25 >> 8) + cVar32;
      pdVar25 = (double *)CONCAT11(cVar30,cVar17);
      *(byte *)unaff_SI = *(byte *)unaff_SI + cVar32;
      *(byte *)((int)pdVar28 + (int)unaff_SI) = *(byte *)((int)pdVar28 + (int)unaff_SI) + cVar30;
      ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] =
           ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] + bVar36;
      cVar38 = (char)pdVar39;
      bVar50 = (char)((uint)pdVar39 >> 8) + cVar38;
      pdVar39 = (double *)CONCAT11(bVar50,cVar38);
      bVar52 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
      pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
      bVar21 = *pbVar60;
      bVar18 = *pbVar60;
      bVar16 = *pbVar60 + bVar50;
      *pbVar60 = bVar16 + bVar52;
      if (SCARRY1(bVar18,bVar50) == SCARRY1(bVar16,bVar52)) {
        *(uint *)unaff_SI =
             *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar21,bVar50) || CARRY1(bVar16,bVar52));
        puVar1 = (uint *)((int)unaff_DI + 0x49);
        bVar51 = false;
        *puVar1 = *puVar1 | (uint)pdVar25;
        pdVar40 = (double *)((int)unaff_SI + 1);
        out(*(byte *)unaff_SI,pdVar35);
        if (*puVar1 != 0) {
          unaff_SI = (double *)((int)unaff_SI + 3);
          out(*(uint *)pdVar40,pdVar35);
          *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17
          ;
          *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17
          ;
          *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17
          ;
          pdVar35 = (double *)CONCAT11(bVar36 * '\x02',(char)pdVar35);
          *(byte *)unaff_SI = *(byte *)unaff_SI + cVar32;
          goto code_r0x107000e1;
        }
      }
      else {
        *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17;
        *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17;
        *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17;
code_r0x107000e1:
        pdVar25 = (double *)CONCAT11(cVar30 + cVar32,cVar17);
        ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] =
             ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] + (char)((uint)pdVar35 >> 8);
        pdVar39 = (double *)CONCAT11(bVar50 + cVar38,cVar38);
        bVar53 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
        pdVar45 = unaff_DI;
        in_ST1 = in_ST0;
        in_ST2 = lVar54;
code_r0x107000ee:
        pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
        bVar18 = *pbVar60;
        bVar19 = (byte)((uint)pdVar39 >> 8);
        bVar21 = *pbVar60;
        bVar50 = *pbVar60 + bVar19;
        *pbVar60 = bVar50 + bVar53;
        cVar17 = (char)((uint)pdVar25 >> 8);
        bVar16 = (byte)pdVar25;
        if (SCARRY1(bVar21,bVar19) == SCARRY1(bVar50,bVar53)) {
          *(uint *)unaff_SI =
               *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar18,bVar19) || CARRY1(bVar50,bVar53));
          pdVar25 = (double *)CONCAT11(cVar17,bVar16 | (byte)*(uint *)((int)pdVar45 + 0x44));
          goto LAB_1070_00f9;
        }
        *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar16;
        *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar16;
        *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar16;
        *(byte *)((int)pdVar39 + (int)pdVar45) = *(byte *)((int)pdVar39 + (int)pdVar45) + cVar17;
        *(byte **)unaff_SI = (byte *)(*(uint *)unaff_SI + (int)pdVar26);
        pdVar25 = (double *)CONCAT11(cVar17 + (char)pdVar26,bVar16);
        ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] =
             ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] + (char)((uint)pdVar35 >> 8);
        pdVar39 = (double *)CONCAT11(bVar19 + (char)pdVar39,(char)pdVar39);
        bVar51 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
        pdVar40 = unaff_SI;
        unaff_DI = pdVar45;
        in_ST0 = in_ST1;
        lVar54 = in_ST2;
      }
      pbVar60 = (byte *)((int)pdVar28 + (int)pdVar40);
      bVar18 = (byte)((uint)pdVar39 >> 8);
      bVar21 = *pbVar60 + bVar18;
      bVar52 = CARRY1(*pbVar60,bVar18) || CARRY1(bVar21,bVar51);
      bVar53 = SCARRY1(*pbVar60,bVar18) != SCARRY1(bVar21,bVar51);
      *pbVar60 = bVar21 + bVar51;
    }
    if (!bVar53) {
      *(uint *)pdVar40 = *(uint *)pdVar40 + 0x1070 + (uint)bVar52;
      puVar42 = (undefined1 *)CONCAT11(in_stack_0000fff9,in_stack_0000fff8);
      iVar24 = CONCAT11(in_stack_0000ffff,in_stack_0000fffe);
      out(*puVar42,in_stack_00000000);
      out(*(undefined2 *)(puVar42 + 1),in_stack_00000000);
      puVar42[iVar24 + 3] = puVar42[iVar24 + 3] + cVar31;
      puVar42[iVar24 + 3] = puVar42[iVar24 + 3] + cVar31;
      puVar42[iVar24 + 3] = puVar42[iVar24 + 3] + cVar31;
      pcVar58 = (char *)(CONCAT11(in_stack_0000fff7,in_stack_0000fff6) + 1);
      *pcVar58 = *pcVar58 + (char)in_stack_00000002;
      pcVar14 = (code *)swi(3);
      pdVar26 = (double *)(*pcVar14)();
      return pdVar26;
    }
    bVar19 = (byte)pdVar25;
    *(byte *)((int)pdVar39 + (int)pdVar40) = *(byte *)((int)pdVar39 + (int)pdVar40) + bVar19;
    *(byte *)((int)pdVar39 + (int)pdVar40) = *(byte *)((int)pdVar39 + (int)pdVar40) + bVar19;
    *(byte *)((int)pdVar39 + (int)pdVar40) = *(byte *)((int)pdVar39 + (int)pdVar40) + bVar19;
    *(byte *)((int)pdVar39 + (int)pdVar40) = *(byte *)((int)pdVar39 + (int)pdVar40) + bVar19;
    pdVar45 = (double *)((int)pdVar28 + -1);
    *(byte **)pdVar40 = (byte *)(*(uint *)pdVar40 + (int)pdVar26);
    cVar31 = (char)((uint)pdVar25 >> 8) + (char)pdVar26;
    ((byte *)((int)pdVar39 + (int)pdVar40))[0x10] =
         ((byte *)((int)pdVar39 + (int)pdVar40))[0x10] + (char)((uint)pdVar35 >> 8);
    cVar17 = (char)pdVar39;
    bVar50 = (char)((uint)pdVar39 >> 8) + cVar17;
    pdVar39 = (double *)CONCAT11(bVar50,cVar17);
    bVar52 = *(double **)((byte *)((int)pdVar39 + (int)pdVar40) + 0x10) < pdVar40;
    pbVar60 = (byte *)((int)pdVar45 + (int)pdVar40);
    bVar21 = *pbVar60;
    bVar18 = *pbVar60;
    bVar16 = *pbVar60 + bVar50;
    *pbVar60 = bVar16 + bVar52;
    if (SCARRY1(bVar18,bVar50) != SCARRY1(bVar16,bVar52)) {
code_r0x10700159:
      *(byte *)((int)pdVar39 + (int)pdVar40) = *(byte *)((int)pdVar39 + (int)pdVar40) + bVar19;
      *(byte *)((int)pdVar39 + (int)pdVar40) = *(byte *)((int)pdVar39 + (int)pdVar40) + bVar19;
      *(byte *)((int)pdVar39 + (int)pdVar40) = *(byte *)((int)pdVar39 + (int)pdVar40) + bVar19;
      ((byte *)((int)pdVar45 + (int)pdVar40))[1] =
           ((byte *)((int)pdVar45 + (int)pdVar40))[1] + bVar50;
      pdVar25 = (double *)CONCAT11(cVar31,bVar19 & *(byte *)((int)pdVar39 + (int)pdVar40));
      pdVar39 = (double *)CONCAT11(bVar50 + cVar17,cVar17);
      bVar53 = *(double **)((byte *)((int)pdVar39 + (int)pdVar40) + 0x10) < pdVar40;
      pdVar28 = pdVar45;
      goto switchD_1070_1a22_caseD_42;
    }
    *(uint *)pdVar40 =
         *(uint *)pdVar40 + 0x1070 + (uint)(CARRY1(bVar21,bVar50) || CARRY1(bVar16,bVar52));
    bVar19 = bVar19 | 0x45;
    pdVar41 = (double *)((int)pdVar40 + 1);
    out(*(byte *)pdVar40,pdVar35);
    if ((double *)((int)pdVar26 + -1) != (double *)0x0) {
      pdVar59 = unaff_DI;
      unaff_DI = (double *)((int)unaff_DI + 1);
      bVar21 = in(pdVar35);
      *(byte *)pdVar59 = bVar21;
      pdVar40 = (double *)((int)pdVar40 + 3);
      out(*(uint *)pdVar41,pdVar35);
      pdVar26 = (double *)((int)pdVar26 + -1);
      goto code_r0x10700159;
    }
    pdVar25 = (double *)CONCAT11(cVar31,bVar19 + 0x70);
    *(byte *)((int)pdVar45 + (int)pdVar41) =
         *(byte *)((int)pdVar45 + (int)pdVar41) + (0x8f < bVar19);
    pdVar59 = (double *)CONCAT22((uint *)((int)pdVar26 + -2),pdVar35);
    goto LAB_1070_01a5;
  }
switchD_1070_1a22_caseD_93:
  bVar9 = (char)((uint)pdVar39 >> 8) + (char)pdVar39;
  pdVar39 = (double *)CONCAT11(bVar9,(char)pdVar39);
  bVar52 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
  pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
  bVar2 = *pbVar60;
  bVar18 = *pbVar60;
  bVar10 = *pbVar60 + bVar9;
  *pbVar60 = bVar10 + bVar52;
  if (SCARRY1(bVar18,bVar9) == SCARRY1(bVar10,bVar52)) {
    *(uint *)unaff_SI =
         *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar2,bVar9) || CARRY1(bVar10,bVar52));
    goto LAB_1070_0022;
  }
LAB_1070_002e:
  *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar16;
  *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar16;
  *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar16;
  *(byte *)unaff_SI = *(byte *)unaff_SI + bVar21;
  *(byte *)((int)pdVar28 + (int)unaff_SI) = *(byte *)((int)pdVar28 + (int)unaff_SI) + bVar19;
  ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] =
       ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] + bVar36;
  bVar16 = (char)((uint)pdVar39 >> 8) + (char)pdVar39;
  pdVar39 = (double *)CONCAT11(bVar16,(char)pdVar39);
  bVar52 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
  pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
  bVar21 = *pbVar60;
  bVar18 = *pbVar60;
  bVar19 = *pbVar60 + bVar16;
  *pbVar60 = bVar19 + bVar52;
  if (SCARRY1(bVar18,bVar16) == SCARRY1(bVar19,bVar52)) {
    *(uint *)unaff_SI =
         *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar21,bVar16) || CARRY1(bVar19,bVar52));
    pdVar28 = (double *)((int)pdVar28 + 1);
    pdVar26 = (double *)((int)pdVar26 + 1);
    in_stack_0000fffd = bVar50;
    in_stack_0000fffe = uVar22;
code_r0x1070004f:
    *(byte *)((int)pdVar39 + (int)unaff_SI) =
         *(byte *)((int)pdVar39 + (int)unaff_SI) + (char)pdVar25;
    *(byte *)((int)pdVar39 + (int)unaff_SI) =
         *(byte *)((int)pdVar39 + (int)unaff_SI) + (char)pdVar25;
  }
  *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + (byte)pdVar25;
  *(byte *)((int)pdVar28 + (int)unaff_DI) = *(byte *)((int)pdVar28 + (int)unaff_DI) + bVar36;
  pdVar25 = (double *)
            CONCAT11((char)((uint)pdVar25 >> 8),
                     (byte)pdVar25 & *(byte *)((int)pdVar39 + (int)unaff_SI));
  pdVar39 = (double *)CONCAT11((char)((uint)pdVar39 >> 8) + (char)pdVar39,(char)pdVar39);
  bVar53 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
  bVar52 = SBORROW2((int)*(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10),(int)unaff_SI);
  in_ST2 = in_ST1;
code_r0x1070006b:
  pdVar59 = unaff_SI;
  bVar18 = (byte)pdVar26;
  bVar21 = (bVar18 & 0x1f) % 9;
  uVar27 = CONCAT11(bVar53,*(byte *)pdVar59) << bVar21 |
           CONCAT11(bVar53,*(byte *)pdVar59) >> 9 - bVar21;
  *(byte *)pdVar59 = (byte)uVar27;
  bVar50 = (bVar21 == 0) * bVar53 | (bVar21 != 0) * ((uVar27 & 0x100) != 0);
  if ((bool)((bVar21 == 1) * (bVar50 ^ (char)*(byte *)pdVar59 < '\0') | (bVar21 != 1) * bVar52)) {
    cVar17 = (char)pdVar25;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17;
    ((byte *)((int)pdVar39 + (int)unaff_SI))[0xe00] =
         ((byte *)((int)pdVar39 + (int)unaff_SI))[0xe00] + (char)((uint)pdVar25 >> 8);
code_r0x1070008b:
    *(byte *)((int)pdVar28 + (int)unaff_SI) =
         *(byte *)((int)pdVar28 + (int)unaff_SI) + (char)((uint)pdVar25 >> 8);
    ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] =
         ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] + bVar36;
    goto LAB_1070_0093;
  }
  bVar21 = *(byte *)unaff_SI;
  *(byte *)unaff_SI = bVar21 << 7 | (byte)(CONCAT11(bVar50,bVar21) >> 2);
  bVar52 = (bVar21 & 2) != 0;
  pdVar59 = unaff_SI;
  bVar53 = CARRY1(*(byte *)pdVar59,bVar18) || CARRY1(*(byte *)pdVar59 + bVar18,bVar52);
  *(byte *)pdVar59 = *(byte *)pdVar59 + bVar18 + bVar52;
  pdVar40 = (double *)((int)pdVar28 + 1);
  bVar52 = SBORROW2((int)unaff_DI,1);
  pdVar45 = (double *)((int)unaff_DI + -1);
  in_ST1 = in_ST0;
  if (pdVar45 == (double *)0x0) {
    unaff_DI = (double *)((int)unaff_DI + -2);
code_r0x1070007b:
    pdVar45 = (double *)((int)unaff_DI + 2);
    uVar27 = in(pdVar35);
    *(uint *)unaff_DI = uVar27;
    pdVar59 = unaff_SI;
    unaff_SI = (double *)((int)unaff_SI + 2);
    out(*(uint *)pdVar59,pdVar35);
    if (!bVar53) {
      cVar17 = (char)pdVar25;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar17;
      pdVar25 = (double *)
                CONCAT11((char)((uint)pdVar25 >> 8),*(undefined1 *)(undefined2 *)&DAT_1078_0e00);
      unaff_DI = pdVar45;
      in_ST0 = in_ST1;
      goto code_r0x1070008b;
    }
LAB_1070_00f9:
    pdVar59 = (double *)((long)*(int *)((int)pdVar28 + 0x42) * 0x5a79);
    unaff_SI = (double *)pdVar59;
    bVar53 = (double *)(long)(int)unaff_SI != pdVar59;
    unaff_DI = pdVar45;
    bVar52 = bVar53;
    in_ST0 = in_ST1;
  }
  else {
    unaff_DI = pdVar45;
    pdVar28 = pdVar40;
    if (!bVar52) goto code_r0x107000ee;
  }
  in_ST1 = in_ST2;
  pdVar59 = (double *)CONCAT22(pdVar26,pdVar35);
  if (!bVar53) {
    cVar31 = (char)pdVar25;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
    *(uint *)((int)pdVar39 + (int)unaff_DI) =
         *(uint *)((int)pdVar39 + (int)unaff_DI) & (uint)pdVar25;
    pcVar14 = (code *)swi(3);
    pdVar26 = (double *)(*pcVar14)();
    return pdVar26;
  }
  pdVar40 = unaff_SI;
  lVar54 = in_ST1;
  if (bVar52) {
    *(byte *)((int)pdVar39 + (int)unaff_SI) =
         *(byte *)((int)pdVar39 + (int)unaff_SI) + (char)pdVar35 + 1;
    bVar53 = (byte)((uint)pdVar35 >> 8) < ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10];
code_r0x107001f8:
    *(uint *)unaff_SI = *(uint *)unaff_SI + 0x1070 + (uint)bVar53;
LAB_1070_01fc:
    puVar1 = (uint *)((int)unaff_DI + 0x4f);
    *puVar1 = *puVar1 | (uint)pdVar25;
    if (*puVar1 != 0) {
      pdVar13 = unaff_DI;
      unaff_DI = (double *)((int)unaff_DI + 1);
      bVar21 = in((double *)pdVar59);
      *(byte *)pdVar13 = bVar21;
      pdVar13 = unaff_SI;
      unaff_SI = (double *)((int)unaff_SI + 2);
      out(*(uint *)pdVar13,(double *)pdVar59);
      goto LAB_1070_0207;
    }
LAB_1070_0266:
    pdVar26 = (double *)((ulong)pdVar59 >> 0x10);
    pdVar35 = (double *)pdVar59;
    *(byte *)((int)pdVar39 + (int)unaff_SI) =
         *(byte *)((int)pdVar39 + (int)unaff_SI) + (char)pdVar25;
    ((byte *)((int)pdVar39 + (int)unaff_DI))[0xc02] =
         ((byte *)((int)pdVar39 + (int)unaff_DI))[0xc02] + (char)pdVar25;
    *(byte *)((int)pdVar28 + (int)unaff_SI) =
         *(byte *)((int)pdVar28 + (int)unaff_SI) + (char)((uint)pdVar25 >> 8);
    cVar31 = (char)((ulong)pdVar59 >> 8);
    ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] =
         ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] + cVar31;
    cVar17 = (char)pdVar39;
    bVar16 = (char)((uint)pdVar39 >> 8) + cVar17;
    pdVar39 = (double *)CONCAT11(bVar16,cVar17);
    bVar52 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
    pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
    bVar21 = *pbVar60;
    bVar18 = *pbVar60;
    bVar50 = *pbVar60 + bVar16;
    *pbVar60 = bVar50 + bVar52;
    if (SCARRY1(bVar18,bVar16) == SCARRY1(bVar50,bVar52)) {
      *(uint *)unaff_SI =
           *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar21,bVar16) || CARRY1(bVar50,bVar52));
      pdVar25 = (double *)((uint)pdVar25 | 0x45);
      bVar52 = SBORROW2((int)pdVar26,1);
      pdVar26 = (double *)((int)pdVar26 + -1);
      bVar53 = (int)pdVar26 < 0;
      pdVar59 = unaff_SI;
      unaff_SI = (double *)((int)unaff_SI + 1);
      out(*(byte *)pdVar59,pdVar35);
      if (pdVar26 != (double *)0x0) {
        pdVar59 = unaff_DI;
        unaff_DI = (double *)((int)unaff_DI + 1);
        bVar21 = in(pdVar35);
        *(byte *)pdVar59 = bVar21;
        goto LAB_1070_028d;
      }
      goto LAB_1070_02e8;
    }
LAB_1070_028d:
    cVar30 = (char)pdVar25;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar30;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar30;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar30;
    *(char *)((int)pdVar28 + 0xc02) = *(char *)((int)pdVar28 + 0xc02) + (char)((uint)pdVar26 >> 8);
    *(byte *)((int)pdVar28 + (int)unaff_SI) =
         *(byte *)((int)pdVar28 + (int)unaff_SI) + (char)((uint)pdVar25 >> 8);
    ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] =
         ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] + cVar31;
    bVar16 = bVar16 + cVar17;
    pdVar39 = (double *)CONCAT11(bVar16,cVar17);
    bVar52 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
    pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
    bVar21 = *pbVar60;
    bVar18 = *pbVar60;
    bVar50 = *pbVar60 + bVar16;
    *pbVar60 = bVar50 + bVar52;
    if (SCARRY1(bVar18,bVar16) != SCARRY1(bVar50,bVar52)) goto LAB_1070_02ba;
    *(uint *)unaff_SI =
         *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar21,bVar16) || CARRY1(bVar50,bVar52));
    pdVar25 = (double *)((uint)pdVar25 | 0x4345);
    puVar5 = (uint *)((int)unaff_SI + 2);
    out(*(uint *)unaff_SI,pdVar35);
    unaff_SI = (double *)((int)unaff_SI + 3);
    out((byte)*puVar5,pdVar35);
    pdVar45 = pdVar25;
switchD_1070_1a22_caseD_88:
    bVar52 = false;
    if (pdVar45 != (double *)0x0) {
      pdVar28 = (double *)((int)pdVar28 + 1);
      goto LAB_1070_02b8;
    }
LAB_1070_031a:
    *(byte *)((int)pdVar39 + (int)unaff_SI) =
         *(byte *)((int)pdVar39 + (int)unaff_SI) + (char)pdVar25;
LAB_1070_031c:
    *(byte *)((int)pdVar39 + (int)unaff_SI) =
         *(byte *)((int)pdVar39 + (int)unaff_SI) + (char)pdVar25;
    *(byte *)pdVar39 = *(byte *)pdVar39 + (char)((uint)pdVar35 >> 8);
    pdVar26 = (double *)((int)pdVar26 + *(uint *)unaff_SI);
    *(byte *)((int)pdVar39 + (int)unaff_SI) =
         *(byte *)((int)pdVar39 + (int)unaff_SI) + (char)pdVar35;
    unaff_SI = (double *)((int)unaff_SI + *(int *)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10));
    pdVar39 = (double *)CONCAT11((char)((uint)pdVar39 >> 8) + (char)pdVar39,(char)pdVar39);
LAB_1070_032c:
    bVar52 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
    pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
    bVar21 = *pbVar60;
    bVar16 = (byte)((uint)pdVar39 >> 8);
    bVar18 = *pbVar60;
    bVar50 = *pbVar60 + bVar16;
    *pbVar60 = bVar50 + bVar52;
    pdVar40 = pdVar25;
    pdVar59 = (double *)CONCAT22(pdVar35,pdVar39);
    if (SCARRY1(bVar18,bVar16) != SCARRY1(bVar50,bVar52)) {
LAB_1070_0343:
      pdVar25 = pdVar40;
      pdVar40 = (double *)pdVar59;
      cVar31 = (char)pdVar25;
      *(byte *)((int)pdVar40 + (int)unaff_SI) = *(byte *)((int)pdVar40 + (int)unaff_SI) + cVar31;
      *(byte *)((int)pdVar40 + (int)unaff_SI) = *(byte *)((int)pdVar40 + (int)unaff_SI) + cVar31;
      ((byte *)((int)pdVar40 + (int)unaff_SI))[3] =
           ((byte *)((int)pdVar40 + (int)unaff_SI))[3] + (char)((uint)pdVar25 >> 8);
      pbVar60 = (byte *)((int)pdVar28 + (int)unaff_DI);
      bVar21 = *pbVar60;
      *pbVar60 = *pbVar60 + cVar31;
      if (!SCARRY1(bVar21,cVar31)) {
LAB_1070_0350:
        pdVar35 = (double *)((ulong)pdVar59 >> 0x10);
        pdVar39 = (double *)CONCAT11((char)((ulong)pdVar59 >> 8) + (char)pdVar59,(char)pdVar59);
LAB_1070_0355:
        pdVar59 = (double *)CONCAT22(pdVar35,pdVar39);
        bVar52 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
        pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
        bVar18 = *pbVar60;
        bVar16 = (byte)((uint)pdVar39 >> 8);
        bVar21 = *pbVar60;
        bVar50 = *pbVar60 + bVar16;
        *pbVar60 = bVar50 + bVar52;
        if (SCARRY1(bVar21,bVar16) == SCARRY1(bVar50,bVar52)) {
          *(uint *)unaff_SI =
               *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar18,bVar16) || CARRY1(bVar50,bVar52));
          goto LAB_1070_0360;
        }
        cVar31 = (char)pdVar25;
        *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
        *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
        *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
        *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
        *(double **)(byte *)((int)pdVar28 + (int)unaff_DI) = unaff_ES;
        pbVar60 = (byte *)((int)pdVar28 + (int)unaff_DI);
        bVar21 = *pbVar60;
        *pbVar60 = *pbVar60 + cVar31;
        pdVar40 = in_stack_00000002;
        if (!SCARRY1(bVar21,cVar31)) goto code_r0x1070037c;
code_r0x1070038c:
        bVar53 = param_2 == (double *)0xffff;
        param_6 = param_15;
        param_5_00 = param_14;
        pdVar35 = param_13;
        pdVar39 = param_12;
        unaff_SI = param_9;
        unaff_DI = param_8;
        pdVar28 = param_10;
        goto code_r0x10700394;
      }
LAB_1070_0360:
      if (pdVar25 == (double *)0x0 && *(int *)(byte *)((int)unaff_DI + 0x53) == 0) {
        pbVar60 = (byte *)((int)(double *)pdVar59 + (int)unaff_SI);
        *pbVar60 = *pbVar60;
        param_7 = (double *)0x0;
        pdVar25 = in_stack_00000002;
        goto LAB_1070_03c3;
      }
      puVar1 = (uint *)((byte *)((int)pdVar28 + (int)unaff_DI) + 0x46);
      iVar24 = ((uint)pdVar28 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (uint)(0 < iVar24) * iVar24;
      unaff_DI = param_1;
      pdVar28 = param_3_00;
      if (0 < iVar24) {
        cVar31 = (char)param_7;
        *(byte *)((int)param_4_00._2_2_ + (int)param_2) =
             *(byte *)((int)param_4_00._2_2_ + (int)param_2) + cVar31;
        *(byte *)((int)param_4_00._2_2_ + (int)param_2) =
             *(byte *)((int)param_4_00._2_2_ + (int)param_2) + cVar31;
        *(byte *)((int)param_4_00._2_2_ + (int)param_2) =
             *(byte *)((int)param_4_00._2_2_ + (int)param_2) + cVar31;
        *(char *)((int)param_2 + 0xc03) = *(char *)((int)param_2 + 0xc03) + (char)param_6;
        *(byte *)((int)param_4_00._2_2_ + (int)param_2) =
             *(byte *)((int)param_4_00._2_2_ + (int)param_2) + cVar34;
        unaff_SI = (double *)
                   ((int)param_2 + *(int *)((byte *)((int)param_4_00._2_2_ + (int)param_2) + 0x10));
        pdVar25 = param_7;
        pdVar26 = param_6;
        pdVar35 = param_5_00;
        pdVar39 = param_4_00._2_2_;
        pdVar40 = in_stack_00000002;
code_r0x1070037c:
        pdVar39 = (double *)CONCAT11((char)((uint)pdVar39 >> 8) + (char)pdVar39,(char)pdVar39);
        bVar52 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
        in_stack_00000002 = pdVar25;
        param_5_00 = pdVar26;
code_r0x10700384:
        pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
        bVar21 = *pbVar60;
        bVar16 = (byte)((uint)pdVar39 >> 8);
        bVar18 = *pbVar60;
        bVar50 = *pbVar60 + bVar16;
        *pbVar60 = bVar50 + bVar52;
        param_6 = in_stack_00000002;
        pdVar25 = pdVar40;
        if (SCARRY1(bVar18,bVar16) == SCARRY1(bVar50,bVar52)) {
          *(uint *)unaff_SI =
               *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar21,bVar16) || CARRY1(bVar50,bVar52));
          in_stack_00000002 = pdVar40;
          goto code_r0x1070038c;
        }
        goto LAB_1070_0398;
      }
      bVar21 = ((byte *)((int)param_4_00._2_2_ + (int)param_2))[0x10];
      bVar52 = bVar37 < bVar21;
      *(sqword *)(byte *)((int)param_4_00._2_2_ + (int)param_1) = (sqword)ROUND(in_ST0);
      pdVar26 = param_4_00._2_2_;
      unaff_SI = param_2;
      if (!SBORROW1(bVar37,bVar21)) goto code_r0x107003de;
      unaff_SI = (double *)((int)param_2 + 2);
      out(*(undefined2 *)param_2,param_5_00);
      pdVar28 = (double *)0x0;
code_r0x107003f4:
      bVar18 = (byte)param_7;
      *(byte *)((int)param_4_00._2_2_ + (int)unaff_SI) =
           *(byte *)((int)param_4_00._2_2_ + (int)unaff_SI) + bVar18;
      *(byte *)((int)param_4_00._2_2_ + (int)unaff_SI) =
           *(byte *)((int)param_4_00._2_2_ + (int)unaff_SI) + bVar18;
      pbVar60 = (byte *)((int)param_4_00._2_2_ + (int)unaff_SI);
      bVar21 = *pbVar60;
      *pbVar60 = *pbVar60 + bVar18;
      pdVar25 = (double *)
                CONCAT11((char)((uint)param_7 >> 8),
                         bVar18 + *(byte *)unaff_SI + CARRY1(bVar21,bVar18));
      pdVar39 = param_4_00._2_2_;
switchD_1070_1a22_caseD_d4:
      param_6 = pdVar25;
      goto LAB_1070_0402;
    }
    *(uint *)unaff_SI =
         *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar21,bVar16) || CARRY1(bVar50,bVar52));
    bVar52 = false;
    *(byte *)((int)unaff_DI + 0x47) = *(byte *)((int)unaff_DI + 0x47) | (byte)pdVar25;
    in_EBP = (double *)ZEXT24(param_2);
    unaff_DI = pdVar25;
    pdVar28 = param_2;
    pdVar59 = param_4_00;
    if (unaff_SI == (double *)0xffff) {
      *(char *)((int)(double *)param_4_00 + (int)param_1) =
           *(char *)((int)(double *)param_4_00 + (int)param_1) + (char)param_6;
      pdVar40 = param_6;
      pdVar26 = param_5_00;
      unaff_SI = param_1;
      in_stack_00000002 = pdVar25;
      goto LAB_1070_0343;
    }
    *(sqword *)(byte *)((int)(double *)param_4_00 + (int)pdVar25) = (sqword)ROUND(in_ST0);
    pdVar26 = param_1;
    if (!SCARRY2((int)unaff_SI,1)) goto code_r0x107003af;
    bVar52 = SBORROW2((int)pdVar25,1);
    unaff_DI = (double *)((int)pdVar25 + -1);
    param_7 = param_6;
    unaff_SI = param_1;
    if (!bVar52) goto LAB_1070_03c3;
    *(sqword *)(byte *)((int)(double *)param_4_00 + (int)unaff_DI) = (sqword)ROUND(in_ST1);
    pdVar26 = unaff_DI;
  }
  else {
switchD_1070_1a22_caseD_42:
    pbVar60 = (byte *)((int)pdVar28 + (int)pdVar40);
    bVar21 = *pbVar60;
    bVar16 = (byte)((uint)pdVar39 >> 8);
    bVar18 = *pbVar60;
    bVar50 = *pbVar60 + bVar16;
    *pbVar60 = bVar50 + bVar53;
    pdVar59 = (double *)CONCAT22(pdVar26,pdVar35);
    if (SCARRY1(bVar18,bVar16) != SCARRY1(bVar50,bVar53)) {
LAB_1070_0186:
      cVar31 = (char)pdVar25;
      *(byte *)((int)pdVar39 + (int)pdVar40) = *(byte *)((int)pdVar39 + (int)pdVar40) + cVar31;
      *(byte *)((int)pdVar39 + (int)pdVar40) = *(byte *)((int)pdVar39 + (int)pdVar40) + cVar31;
      *(byte *)((int)pdVar39 + (int)pdVar40) = *(byte *)((int)pdVar39 + (int)pdVar40) + cVar31;
      *(byte *)((int)unaff_DI + 0xc01) =
           *(byte *)((int)unaff_DI + 0xc01) + (char)((uint)pdVar25 >> 8);
      pbVar60 = (byte *)((int)pdVar28 + (int)pdVar40) + 1;
      bVar21 = *pbVar60;
      cVar31 = (char)((uint)pdVar39 >> 8);
      *pbVar60 = *pbVar60 + cVar31;
      pdVar41 = pdVar40;
      if (SCARRY1(bVar21,cVar31)) {
LAB_1070_01a5:
        bVar21 = (byte)pdVar25 | *(byte *)((int)unaff_DI + 0x49);
        pdVar25 = (double *)CONCAT11((char)((uint)pdVar25 >> 8),bVar21);
        unaff_SI = (double *)((int)pdVar41 + 1);
        out(*(byte *)pdVar41,(double *)pdVar59);
        if (bVar21 != 0) {
          pdVar13 = unaff_DI;
          unaff_DI = (double *)((int)unaff_DI + 1);
          bVar21 = in((double *)pdVar59);
          *(byte *)pdVar13 = bVar21;
          goto LAB_1070_01b1;
        }
        goto LAB_1070_020b_1;
      }
      bVar50 = cVar31 + (char)pdVar39;
      pdVar39 = (double *)CONCAT11(bVar50,(char)pdVar39);
      bVar52 = *(double **)((byte *)((int)pdVar39 + (int)pdVar40) + 0x10) < pdVar40;
      pbVar60 = (byte *)((int)pdVar28 + (int)pdVar40);
      bVar21 = *pbVar60;
      bVar18 = *pbVar60;
      bVar16 = *pbVar60 + bVar50;
      *pbVar60 = bVar16 + bVar52;
      unaff_SI = pdVar40;
      if (SCARRY1(bVar18,bVar50) == SCARRY1(bVar16,bVar52)) {
        *(uint *)pdVar40 =
             *(uint *)pdVar40 + 0x1070 + (uint)(CARRY1(bVar21,bVar50) || CARRY1(bVar16,bVar52));
        goto LAB_1070_01a5;
      }
LAB_1070_01b1:
      iVar24 = (int)((ulong)pdVar59 >> 0x10);
      cVar31 = (char)pdVar25;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      pdVar25 = (double *)CONCAT11((char)((uint)pdVar25 >> 8),cVar31 + (char)pdVar59);
      *(uint *)unaff_SI = *(uint *)unaff_SI + iVar24;
      pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI) + 1;
      bVar21 = *pbVar60;
      cVar31 = (char)((uint)pdVar39 >> 8);
      *pbVar60 = *pbVar60 + cVar31;
      if (SCARRY1(bVar21,cVar31)) {
LAB_1070_01d0:
        pdVar25 = (double *)((uint)pdVar25 | *(uint *)((int)unaff_DI + 0x5a));
        unaff_SI = (double *)(*(int *)((int)pdVar28 + 0x69) * 0x6564);
      }
      else {
        bVar50 = cVar31 + (char)pdVar39;
        pdVar39 = (double *)CONCAT11(bVar50,(char)pdVar39);
        bVar52 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
        pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
        bVar21 = *pbVar60;
        bVar18 = *pbVar60;
        bVar16 = *pbVar60 + bVar50;
        *pbVar60 = bVar16 + bVar52;
        if (SCARRY1(bVar18,bVar50) == SCARRY1(bVar16,bVar52)) {
          *(uint *)unaff_SI =
               *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar21,bVar50) || CARRY1(bVar16,bVar52));
          goto LAB_1070_01d0;
        }
      }
      cVar31 = (char)pdVar25;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      *(uint *)unaff_SI = *(uint *)unaff_SI + iVar24;
      pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI) + 1;
      bVar21 = *pbVar60;
      cVar31 = (char)((uint)pdVar39 >> 8);
      *pbVar60 = *pbVar60 + cVar31;
      in_ST1 = lVar54;
      if (!SCARRY1(bVar21,cVar31)) {
        bVar52 = false;
        goto code_r0x107001ef;
      }
      goto LAB_1070_01fc;
    }
    *(uint *)pdVar40 =
         *(uint *)pdVar40 + 0x1070 + (uint)(CARRY1(bVar21,bVar16) || CARRY1(bVar50,bVar53));
LAB_1070_017a:
    pdVar59 = param_4_00;
    if ((char)pdVar25 != '\0' || *(byte *)((int)unaff_DI + 0x4d) != 0) {
      pdVar28 = (double *)((int)param_1 + 1);
      pdVar40 = (double *)((int)in_stack_00000002 + 2);
      out(*(uint *)in_stack_00000002,(double *)param_4_00);
      pdVar25 = param_5_00;
      pdVar39 = param_3_00;
      unaff_DI = in_stack_00000000;
      goto LAB_1070_0186;
    }
    pbVar60 = (byte *)((int)param_3_00 + (int)in_stack_00000000) + 0x703a;
    bVar21 = (byte)((ulong)param_4_00 >> 0x18);
    bVar52 = CARRY1(*pbVar60,bVar21);
    *pbVar60 = *pbVar60 + bVar21;
    pdVar25 = param_5_00;
    pdVar39 = param_3_00;
    unaff_SI = in_stack_00000002;
    unaff_DI = in_stack_00000000;
    pdVar28 = param_1;
code_r0x107001ef:
    bVar50 = (char)((uint)pdVar39 >> 8) + (char)pdVar39 + bVar52;
    pdVar39 = (double *)CONCAT11(bVar50,(char)pdVar39);
    bVar52 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
    pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
    bVar21 = *pbVar60;
    bVar18 = *pbVar60 + bVar50;
    bVar53 = CARRY1(*pbVar60,bVar50) || CARRY1(bVar18,bVar52);
    *pbVar60 = bVar18 + bVar52;
    in_ST1 = lVar54;
    if (SCARRY1(bVar21,bVar50) == SCARRY1(bVar18,bVar52)) goto code_r0x107001f8;
    *(byte *)((int)pdVar39 + (int)unaff_SI) =
         *(byte *)((int)pdVar39 + (int)unaff_SI) + (char)pdVar25;
    *(byte *)((int)pdVar39 + (int)unaff_SI) =
         *(byte *)((int)pdVar39 + (int)unaff_SI) + (char)pdVar25;
LAB_1070_020b_1:
    *(byte *)((int)pdVar39 + (int)unaff_SI) =
         *(byte *)((int)pdVar39 + (int)unaff_SI) + (char)pdVar25;
    pdVar59 = (double *)
              CONCAT22(CONCAT11((char)((ulong)pdVar59 >> 0x18),
                                (char)((ulong)pdVar59 >> 0x10) + *(byte *)unaff_SI),
                       (double *)pdVar59);
    in_ST1 = lVar54;
LAB_1070_0207:
    pdVar26 = (double *)((ulong)pdVar59 >> 0x10);
    pdVar35 = (double *)pdVar59;
    bVar18 = (byte)pdVar25;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar18;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar18;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar18;
    cVar31 = (char)((uint)pdVar25 >> 8);
    *(char *)0xc02 = *(char *)0xc02 + cVar31;
    pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI) + 1;
    bVar21 = *pbVar60;
    cVar17 = (char)((uint)pdVar39 >> 8);
    *pbVar60 = *pbVar60 + cVar17;
    if (SCARRY1(bVar21,cVar17)) {
LAB_1070_0226:
      pdVar25 = (double *)CONCAT11(cVar31,bVar18 | *(byte *)((int)unaff_DI + 0x55));
      pbVar43 = (byte *)((int)unaff_SI + 1);
      out(*(byte *)unaff_SI,pdVar35);
      pdVar13 = unaff_DI;
      unaff_DI = (double *)((int)unaff_DI + 1);
      bVar21 = in(pdVar35);
      *(byte *)pdVar13 = bVar21;
      unaff_SI = (double *)((int)unaff_SI + 3);
      out(*(undefined2 *)pbVar43,pdVar35);
    }
    else {
      bVar16 = cVar17 + (char)pdVar39;
      pdVar39 = (double *)CONCAT11(bVar16,(char)pdVar39);
      bVar52 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
      pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
      bVar50 = *pbVar60;
      bVar21 = *pbVar60;
      bVar19 = *pbVar60 + bVar16;
      *pbVar60 = bVar19 + bVar52;
      if (SCARRY1(bVar21,bVar16) == SCARRY1(bVar19,bVar52)) {
        *(uint *)unaff_SI =
             *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar50,bVar16) || CARRY1(bVar19,bVar52));
        goto LAB_1070_0226;
      }
    }
    bVar19 = (byte)pdVar25;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar19;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar19;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar19;
    ((byte *)((int)pdVar39 + (int)unaff_DI))[2] =
         ((byte *)((int)pdVar39 + (int)unaff_DI))[2] + (char)pdVar59;
    bVar19 = bVar19 & *(byte *)((int)pdVar39 + (int)unaff_SI);
    pdVar25 = (double *)CONCAT11((char)((uint)pdVar25 >> 8),bVar19);
    bVar50 = (char)((uint)pdVar39 >> 8) + (char)pdVar39;
    pdVar39 = (double *)CONCAT11(bVar50,(char)pdVar39);
    bVar52 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
    pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
    bVar21 = *pbVar60;
    bVar18 = *pbVar60;
    bVar16 = *pbVar60 + bVar50;
    *pbVar60 = bVar16 + bVar52;
    bVar53 = *pbVar60 == 0;
    if (SCARRY1(bVar18,bVar50) == SCARRY1(bVar16,bVar52)) {
      pdVar59 = unaff_SI;
      uVar29 = (uint)(CARRY1(bVar21,bVar50) || CARRY1(bVar16,bVar52));
      uVar27 = *(uint *)pdVar59;
      uVar11 = *(uint *)pdVar59 + 0x1070;
      bVar52 = 0xef8f < uVar27 || CARRY2(uVar11,uVar29);
      *(uint *)pdVar59 = uVar11 + uVar29;
      bVar53 = *(uint *)pdVar59 == 0;
      if (!bVar53) {
        pdVar26 = *(double **)((byte *)((int)pdVar39 + (int)unaff_DI) + 0x6e);
      }
      if ((0xef8f >= uVar27 && !CARRY2(uVar11,uVar29)) && !bVar53) {
        pdVar59 = unaff_DI;
        unaff_DI = (double *)((int)unaff_DI + 1);
        bVar21 = in(pdVar35);
        *(byte *)pdVar59 = bVar21;
        goto LAB_1070_025d;
      }
LAB_1070_02b8:
      if (!bVar52) {
LAB_1070_02ba:
        pdVar59 = unaff_SI;
        unaff_SI = (double *)((int)unaff_SI + 2);
        out(*(uint *)pdVar59,pdVar35);
        cVar31 = (char)pdVar25;
        *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
        *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
        *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
        pdVar25 = (double *)CONCAT11((char)((uint)pdVar25 >> 8) + (char)pdVar39,cVar31);
        goto LAB_1070_02c5;
      }
      goto LAB_1070_032c;
    }
LAB_1070_025d:
    pdVar59 = (double *)CONCAT22(pdVar26,pdVar35);
    pdVar13 = unaff_SI;
    unaff_SI = (double *)((int)unaff_SI + 1);
    out(*(byte *)pdVar13,pdVar35);
    if (!bVar53) {
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar19;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar19;
      goto LAB_1070_0266;
    }
LAB_1070_02c5:
    pdVar26 = (double *)CONCAT11((char)((uint)pdVar26 >> 8),(char)pdVar26 + *(byte *)unaff_SI);
    *(byte *)((int)pdVar28 + (int)unaff_SI) =
         *(byte *)((int)pdVar28 + (int)unaff_SI) + (char)((uint)pdVar25 >> 8);
    ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] =
         ((byte *)((int)pdVar39 + (int)unaff_SI))[0x10] + (char)((uint)pdVar35 >> 8);
    bVar50 = (char)((uint)pdVar39 >> 8) + (char)pdVar39;
    pdVar39 = (double *)CONCAT11(bVar50,(char)pdVar39);
    pdVar59 = (double *)CONCAT22(pdVar35,pdVar39);
    bVar51 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
    pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
    bVar18 = *pbVar60;
    bVar21 = *pbVar60;
    bVar16 = *pbVar60 + bVar50;
    *pbVar60 = bVar16 + bVar51;
    bVar53 = (char)*pbVar60 < '\0';
    bVar52 = true;
    if (SCARRY1(bVar21,bVar50) == SCARRY1(bVar16,bVar51)) {
      pdVar13 = unaff_SI;
      uVar11 = (uint)(CARRY1(bVar18,bVar50) || CARRY1(bVar16,bVar51));
      uVar29 = *(uint *)pdVar13;
      uVar27 = *(uint *)pdVar13;
      *(uint *)pdVar13 = uVar27 + 0x1070 + uVar11;
      pdVar13 = unaff_DI + 10;
      uVar27 = (uint)(0xef8f < uVar29 || CARRY2(uVar27 + 0x1070,uVar11));
      bVar51 = CARRY2((uint)pdVar25,*(uint *)pdVar13);
      pbVar43 = (byte *)((int)pdVar25 + *(uint *)pdVar13);
      bVar52 = SCARRY2((int)pdVar25,*(uint *)pdVar13) != SCARRY2((int)pbVar43,uVar27);
      pdVar25 = (double *)(pbVar43 + uVar27);
      bVar53 = (int)pdVar25 < 0;
      if (bVar51 || CARRY2((uint)pbVar43,uVar27)) goto LAB_1070_0350;
      puVar1 = (uint *)((int)unaff_DI + 0x73);
      *puVar1 = *puVar1 + (uint)(0 < (int)-(*puVar1 & 3)) * -(*puVar1 & 3);
      if (bVar51 || CARRY2((uint)pbVar43,uVar27)) goto LAB_1070_02e8;
      goto LAB_1070_0355;
    }
LAB_1070_02e8:
    pdVar59 = (double *)CONCAT22(pdVar35,pdVar39);
    if (bVar53) {
LAB_1070_034c_1:
      pdVar59 = (double *)CONCAT22(pdVar35,pdVar39);
      unaff_SI = (double *)((int)unaff_SI + *(int *)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10))
      ;
      goto LAB_1070_0350;
    }
    if (bVar52) {
      pdVar28 = (double *)((int)pdVar28 + 1);
      in_stack_00000002 = pdVar39;
      goto LAB_1070_0360;
    }
    pdVar28 = (double *)0x0;
    bVar18 = (byte)pdVar25;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar18;
    *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + bVar18;
    pbVar60 = (byte *)((int)pdVar39 + (int)unaff_SI);
    bVar21 = *pbVar60;
    *pbVar60 = *pbVar60 + bVar18;
    *(byte *)unaff_DI = *(byte *)unaff_DI + bVar18 + CARRY1(bVar21,bVar18);
    in_ST0 = in_ST0 + (longdouble)*unaff_SI;
    bVar21 = (char)((uint)pdVar39 >> 8) + (char)pdVar39;
    pdVar39 = (double *)CONCAT11(bVar21,(char)pdVar39);
    bVar51 = *(double **)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10) < unaff_SI;
    pdVar59 = unaff_SI;
    bVar18 = *(byte *)pdVar59 + bVar21;
    bVar53 = CARRY1(*(byte *)pdVar59,bVar21) || CARRY1(bVar18,bVar51);
    bVar52 = SCARRY1(*(byte *)pdVar59,bVar21) != SCARRY1(bVar18,bVar51);
    *(byte *)pdVar59 = bVar18 + bVar51;
switchD_1070_1a22_caseD_45:
    if (bVar52) goto LAB_1070_031c;
    pdVar59 = unaff_SI;
    bVar52 = 0xef8f < *(uint *)pdVar59 || CARRY2(*(uint *)pdVar59 + 0x1070,(uint)bVar53);
    *(uint *)pdVar59 = *(uint *)pdVar59 + 0x1070 + (uint)bVar53;
    bVar51 = SCARRY2((int)unaff_SI,1);
    bVar53 = unaff_SI == (double *)0xffff;
    unaff_SI = (double *)CONCAT11(in_stack_0000fff7,in_stack_0000fff6);
    pdVar28 = (double *)CONCAT11(in_stack_0000fff9,in_stack_0000fff8);
    pdVar39 = (double *)CONCAT11(in_stack_0000fffd,in_stack_0000fffc);
    pdVar35 = (double *)CONCAT11(in_stack_0000ffff,in_stack_0000fffe);
    unaff_DI = unaff_ES;
    if (bVar53) {
      *(byte *)((int)pdVar39 + (int)unaff_SI) =
           *(byte *)((int)pdVar39 + (int)unaff_SI) + (char)in_stack_00000002;
      pdVar25 = in_stack_00000002;
      pdVar26 = in_stack_00000000;
      goto LAB_1070_031a;
    }
    bVar53 = false;
    param_6 = in_stack_00000002;
    param_5_00 = in_stack_00000000;
    pdVar40 = in_stack_00000002;
    if (!bVar51) goto code_r0x10700384;
code_r0x10700394:
    pdVar25 = in_stack_00000002;
    if (bVar53) {
LAB_1070_0398:
      cVar31 = (char)param_6;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      *(byte *)((int)pdVar39 + (int)unaff_SI) = *(byte *)((int)pdVar39 + (int)unaff_SI) + cVar31;
      *(byte *)((int)pdVar39 + 0xc03) = *(byte *)((int)pdVar39 + 0xc03) + (char)((uint)pdVar35 >> 8)
      ;
      *(byte *)((int)pdVar39 + (int)unaff_SI) =
           *(byte *)((int)pdVar39 + (int)unaff_SI) + (char)pdVar35;
      pdVar26 = (double *)((int)unaff_SI + *(int *)((byte *)((int)pdVar39 + (int)unaff_SI) + 0x10));
      pdVar40 = (double *)CONCAT11((char)((uint)pdVar39 >> 8) + (char)pdVar39,(char)pdVar39);
      bVar52 = *(double **)((byte *)((int)pdVar40 + (int)pdVar26) + 0x10) < pdVar26;
      pdVar59 = (double *)CONCAT22(pdVar35,pdVar40);
code_r0x107003af:
      uVar49 = (undefined2)((ulong)pdVar59 >> 0x10);
      pbVar60 = (byte *)((int)pdVar28 + (int)pdVar26);
      bVar21 = *pbVar60;
      bVar16 = (byte)((ulong)pdVar59 >> 8);
      bVar18 = *pbVar60;
      bVar50 = *pbVar60 + bVar16;
      *pbVar60 = bVar50 + bVar52;
      param_7 = param_6;
      unaff_SI = pdVar26;
      if (SCARRY1(bVar18,bVar16) == SCARRY1(bVar50,bVar52)) {
        pdVar13 = pdVar26;
        uVar11 = (uint)(CARRY1(bVar21,bVar16) || CARRY1(bVar50,bVar52));
        uVar29 = *(uint *)pdVar13;
        uVar27 = *(uint *)pdVar13;
        *(uint *)pdVar13 = uVar27 + 0x1070 + uVar11;
        out(*(byte *)pdVar26,uVar49);
        if ((0xef8f < uVar29 || CARRY2(uVar27 + 0x1070,uVar11)) || param_5_00 == (double *)0x1)
        goto code_r0x1070041f;
        pdVar13 = unaff_DI;
        unaff_DI = (double *)((int)unaff_DI + 1);
        bVar21 = in(uVar49);
        *(byte *)pdVar13 = bVar21;
        unaff_SI = (double *)((int)pdVar26 + 1);
        pdVar28 = (double *)((int)pdVar28 + 1);
        pdVar25 = (double *)0x1070;
      }
LAB_1070_03c3:
      pdVar26 = (double *)pdVar59;
      pdVar40 = (double *)((int)unaff_SI + 2);
      out(*(uint *)unaff_SI,(int)((ulong)pdVar59 >> 0x10));
      cVar31 = (char)param_7;
      *(byte *)((int)pdVar26 + (int)pdVar40) = *(byte *)((int)pdVar26 + (int)pdVar40) + cVar31;
      *(byte *)((int)pdVar26 + (int)pdVar40) = *(byte *)((int)pdVar26 + (int)pdVar40) + cVar31;
      *(byte *)((int)pdVar26 + (int)pdVar40) = *(byte *)((int)pdVar26 + (int)pdVar40) + cVar31;
      *(byte *)((int)pdVar26 + (int)pdVar40) = *(byte *)((int)pdVar26 + (int)pdVar40) + cVar31;
      out(3,cVar31);
      pdVar26 = (double *)CONCAT11((char)((ulong)pdVar59 >> 8) + (char)pdVar59,(char)pdVar59);
      bVar52 = *(double **)((byte *)((int)pdVar26 + (int)pdVar40) + 0x10) < pdVar40;
      unaff_SI = pdVar40;
      in_stack_00000002 = pdVar25;
code_r0x107003de:
      pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
      bVar21 = *pbVar60;
      bVar16 = (byte)((uint)pdVar26 >> 8);
      bVar18 = *pbVar60;
      bVar50 = *pbVar60 + bVar16;
      *pbVar60 = bVar50 + bVar52;
      if (SCARRY1(bVar18,bVar16) != SCARRY1(bVar50,bVar52)) {
        *(byte *)((int)pdVar26 + (int)unaff_SI) =
             *(byte *)((int)pdVar26 + (int)unaff_SI) + (char)param_7;
        param_4_00._2_2_ = pdVar26;
        goto code_r0x107003f4;
      }
      *(uint *)unaff_SI =
           *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar21,bVar16) || CARRY1(bVar50,bVar52));
LAB_1070_03e6:
      puVar42 = (undefined1 *)
                (*(int *)((byte *)((int)param_3_00 + (int)in_stack_00000002) + 0x6f) * 0x69);
      unaff_SI = (double *)(puVar42 + 1);
      out(*puVar42,(double *)param_4_00);
      *(byte *)((int)param_3_00 + (int)unaff_SI) =
           *(byte *)((int)param_3_00 + (int)unaff_SI) + cVar34;
      *(byte *)((int)param_3_00 + (int)unaff_SI) =
           *(byte *)((int)param_3_00 + (int)unaff_SI) + cVar34;
      *(byte *)((int)param_3_00 + (int)unaff_SI) =
           *(byte *)((int)param_3_00 + (int)unaff_SI) + cVar34;
      *(byte *)((int)param_1 + (int)unaff_SI) =
           *(byte *)((int)param_1 + (int)unaff_SI) + (char)param_4_00;
      param_6 = (double *)CONCAT11(bVar37 + (byte)param_3_00,cVar34 + '\f');
      pdVar39 = param_3_00;
      unaff_DI = in_stack_00000000;
      pdVar28 = param_1;
    }
LAB_1070_0402:
    bVar50 = (char)((uint)pdVar39 >> 8) + (char)pdVar39;
    bVar52 = *(double **)(byte *)((int)unaff_SI + CONCAT11(bVar50,(char)pdVar39) + 0x10) < unaff_SI;
    pbVar60 = (byte *)((int)pdVar28 + (int)unaff_SI);
    bVar21 = *pbVar60;
    bVar18 = *pbVar60;
    bVar16 = *pbVar60 + bVar50;
    *pbVar60 = bVar16 + bVar52;
    if (SCARRY1(bVar18,bVar50) != SCARRY1(bVar16,bVar52)) goto code_r0x1070041f;
    *(uint *)unaff_SI =
         *(uint *)unaff_SI + 0x1070 + (uint)(CARRY1(bVar21,bVar50) || CARRY1(bVar16,bVar52));
    param_6 = (double *)((uint)param_6 | *(uint *)((int)unaff_DI + 0x53));
    uVar12 = (long)*(int *)((int)pdVar28 + 0x67) * 0x656c;
    in_EBP = (double *)(uVar12 & 0xffff);
    bVar52 = (long)(int)uVar12 != uVar12;
    pdVar26 = param_6;
  }
  pdVar28 = (double *)in_EBP;
  if (pdVar26 != (double *)0x0) {
    pdVar25 = param_6;
    if (!bVar52) {
code_r0x1070041f:
      puVar55 = (undefined4 *)
                FUN_1070_13a3(0x107002ae,'\x01',
                              (byte *)CONCAT13((char)((uint)param_2 >> 8),
                                               CONCAT12((char)param_2,param_1)));
      pdVar26 = (double *)FUN_1070_3041(0x1070,puVar55);
      return pdVar26;
    }
switchD_1070_1a22_caseD_af:
    do {
      pdVar28 = (double *)in_EBP;
      bVar21 = (byte)pdVar25 | 0xc4;
      pdVar25 = (double *)(uint)bVar21;
    } while ((char)bVar21 < '\x01');
  }
code_r0x10700478:
  uVar27 = *(uint *)((int)unaff_DI + 10);
  *(uint *)(pdVar28 + -1) = *(uint *)(unaff_DI + 1);
  *(uint *)((int)pdVar28 + -6) = uVar27;
  FUN_1070_25e6();
  pdVar26 = (double *)(**(code **)(pdVar28 + -1))();
  return pdVar26;
LAB_1070_2013:
  pdVar59 = unaff_SI;
  unaff_SI = (double *)((int)unaff_SI + 1);
  if (*(byte *)pdVar59 == bVar21) goto LAB_1070_1fc7;
  if (*(byte *)pdVar59 == 0) {
LAB_1070_2032:
    *(double **)(pdVar28 + -1) = pdVar35;
    if (*(int *)((int)pdVar28 + -10) == -1) {
      *(undefined2 *)((int)pdVar28 + -10) = pdVar35;
    }
    iVar24 = *(int *)((int)pdVar28 + -10) - (int)pdVar26;
    if (iVar24 != 0 && (int)pdVar26 <= *(int *)((int)pdVar28 + -10)) {
      iVar24 = 0;
    }
    *(int *)((int)pdVar28 + -0xe) = iVar24;
    pdVar26 = (double *)(*(int *)((int)pdVar28 + -10) - (int)pdVar39);
    if (*(int *)((int)pdVar28 + -10) < (int)pdVar39) {
      pdVar26 = (double *)0x0;
    }
    *(undefined2 *)((int)pdVar28 + -0xc) = pdVar26;
    return pdVar26;
  }
  goto LAB_1070_2013;
}


