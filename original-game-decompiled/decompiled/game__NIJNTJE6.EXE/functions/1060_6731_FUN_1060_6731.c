
/* ==== FUN_1060_6731 @ 1060:6731 ==== 
 * signature: undefined __stdcall16far FUN_1060_6731(undefined4 param_1, int * param_2)
 * body: 1060:6731-1060:6bb6;1060:6bcc-1060:6bcf
 */

void __stdcall16far FUN_1060_6731(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 extraout_DX;
  int *piVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int unaff_CS;
  int iVar11;
  undefined2 *puVar12;
  int *piVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  int *piVar17;
  uint local_4;
  
  puVar14 = DAT_1078_0c28;
  puVar15 = &stack0xfffe;
  piVar17 = (int *)CONCAT22(unaff_CS,(int *)0x6727);
  DAT_1078_0c28 = &stack0xffe8;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  piVar7 = (int *)param_2;
  piVar7[4] = 0;
  piVar7[5] = 0;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  iVar5 = *(int *)((int)*(undefined4 *)(iVar8 + 0x5b) + 8);
  uVar3 = iVar5 - 1;
  iVar11 = unaff_CS;
  puVar16 = &stack0xfffe;
  if (SBORROW2(iVar5,1)) {
    iVar11 = 0x1070;
    uVar3 = FUN_1070_2888(unaff_CS);
    puVar16 = puVar15;
  }
  if (uVar3 < 0x8000) {
    local_4 = 0;
    while( true ) {
      iVar11 = 0x1068;
      piVar13 = param_2;
      puVar12 = (undefined2 *)FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar8 + 0x5b),local_4);
      uVar6 = (undefined2)((ulong)puVar12 >> 0x10);
      puVar4 = (undefined2 *)puVar12;
      cVar2 = (*(code *)*puVar4)(0x1068,puVar4[2],puVar4[3],piVar13);
      if (cVar2 != '\0') break;
      if (local_4 == uVar3) goto LAB_1060_67b0;
      local_4 = local_4 + 1;
    }
    FUN_1070_3112(puVar14,puVar16,piVar17);
    puVar14 = DAT_1078_0c28;
  }
  else {
LAB_1060_67b0:
    iVar5 = *param_2;
    if (iVar5 == 0x112) {
      if ((piVar7[1] & 0xfff0U) == 0xf120) {
        FUN_1060_6c2c(param_1);
      }
      else {
        FUN_1060_668a((int)&stack0xfffe);
      }
    }
    else if (iVar5 == 0x10) {
      if (*(int *)(iVar8 + 0x20) != 0 || *(int *)(iVar8 + 0x22) != 0) {
        FUN_1060_5643((undefined4 *)*(undefined4 *)(iVar8 + 0x20));
      }
    }
    else if (iVar5 == 0x15) {
      if ((0x1f < DAT_1078_0956) && (DAT_1078_113e != (code *)0x0 || DAT_1078_1140 != 0)) {
        (*DAT_1078_113e)();
      }
    }
    else if (iVar5 == 0xf) {
      iVar5 = ISICONIC(iVar11,*(undefined2 *)(iVar8 + 0x1a));
      if ((iVar5 == 0) || (*(int *)(iVar8 + 0x20) == 0 && *(int *)(iVar8 + 0x22) == 0)) {
        FUN_1060_668a((int)&stack0xfffe);
      }
      else {
        FUN_1060_66cc((int)&stack0xfffe);
      }
    }
    else if (iVar5 == 0x14) {
      *param_2 = 0x27;
      FUN_1060_668a((int)&stack0xfffe);
    }
    else if (iVar5 == 0x37) {
      if (*(int *)(iVar8 + 0x20) == 0 && *(int *)(iVar8 + 0x22) == 0) {
        FUN_1060_668a((int)&stack0xfffe);
      }
      else {
        iVar5 = FUN_1060_47c4(*(undefined4 *)(iVar8 + 0x20));
        piVar7[4] = iVar5;
        piVar7[5] = 0;
      }
    }
    else if (iVar5 == 7) {
      POSTMESSAGE(iVar11,0,0,0,0xf1a);
      FUN_1060_668a((int)&stack0xfffe);
    }
    else if (iVar5 == 0x1c) {
      FUN_1060_668a((int)&stack0xfffe);
      *(bool *)(iVar8 + 0x5a) = piVar7[1] != 0;
      if (piVar7[1] == 0) {
        FUN_1060_6551(param_1);
        POSTMESSAGE(0x1060,0,0,0,0xf01);
      }
      else {
        FUN_1060_6614(param_1);
        POSTMESSAGE(0x1060,0,0,0,0xf00);
      }
    }
    else if (iVar5 == 10) {
      if (piVar7[1] == 0) {
        FUN_1060_668a((int)&stack0xfffe);
        if (*(int *)(iVar8 + 0x5f) == 0 && *(int *)(iVar8 + 0x61) == 0) {
          uVar9 = extraout_DX;
          uVar6 = FUN_1060_0eb2(*(undefined2 *)(iVar8 + 0x1a));
          *(undefined2 *)(iVar8 + 0x5f) = uVar6;
          *(undefined2 *)(iVar8 + 0x61) = uVar9;
        }
        FUN_1060_6551(param_1);
      }
      else {
        FUN_1060_6614(param_1);
        if (*(int *)(iVar8 + 0x5f) != 0 || *(int *)(iVar8 + 0x61) != 0) {
          FUN_1060_0fbb((undefined2 *)*(undefined2 *)(iVar8 + 0x5f),*(int *)(iVar8 + 0x61));
          *(undefined2 *)(iVar8 + 0x5f) = 0;
          *(undefined2 *)(iVar8 + 0x61) = 0;
        }
        FUN_1060_668a((int)&stack0xfffe);
      }
    }
    else if (iVar5 == 0xf16) {
      if ((*(int *)(iVar8 + 0x20) != 0 || *(int *)(iVar8 + 0x22) != 0) &&
         (uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar8 + 0x20) >> 0x10),
         iVar5 = (int)*(undefined4 *)(iVar8 + 0x20),
         *(int *)(iVar5 + 0x100) != 0 || *(int *)(iVar5 + 0x102) != 0)) {
        uVar6 = FUN_1058_64ed((undefined4 *)*(undefined4 *)(iVar8 + 0x20));
        iVar5 = ISWINDOWENABLED(0x1058,uVar6);
        if ((iVar5 != 0) &&
           (cVar2 = FUN_1040_3736(*(undefined4 *)((int)*(undefined4 *)(iVar8 + 0x20) + 0x100),
                                  param_2), cVar2 != '\0')) {
          piVar7[4] = 1;
          piVar7[5] = 0;
        }
      }
    }
    else if (iVar5 == 0xf17) {
      if (*(int *)(iVar8 + 0x20) != 0 || *(int *)(iVar8 + 0x22) != 0) {
        puVar1 = (undefined4 *)*(undefined4 *)(iVar8 + 0x20);
        iVar5 = FUN_1058_64ed(puVar1);
        if (iVar5 != 0) {
          uVar10 = FUN_1058_64ed(puVar1);
          iVar5 = ISWINDOWENABLED(0x1058,uVar10);
          if (iVar5 != 0) {
            uVar10 = FUN_1058_64ed(puVar1);
            iVar5 = ISWINDOWVISIBLE(0x1058,uVar10);
            if (iVar5 != 0) {
              DAT_1078_093a = 0;
              uVar10 = GETFOCUS((undefined2 *)&DAT_1078_13b0);
              uVar6 = FUN_1058_64ed(puVar1);
              SETFOCUS(0x1058,uVar6);
              FUN_1058_2535(puVar1);
              SETFOCUS(0x1058,uVar10);
              DAT_1078_093a = 1;
              piVar7[4] = 1;
              piVar7[5] = 0;
            }
          }
        }
      }
    }
    else if (iVar5 == 0xf00) {
      if (*(int *)(iVar8 + 0x97) != 0) {
        (*(code *)*(undefined2 *)(iVar8 + 0x95))
                  (iVar11,*(undefined2 *)(iVar8 + 0x99),*(undefined2 *)(iVar8 + 0x9b),param_1);
      }
    }
    else if (iVar5 == 0xf01) {
      if (*(int *)(iVar8 + 0x8f) != 0) {
        (*(code *)*(undefined2 *)(iVar8 + 0x8d))
                  (iVar11,*(undefined2 *)(iVar8 + 0x91),*(undefined2 *)(iVar8 + 0x93),param_1);
      }
    }
    else if (iVar5 == 0xf1a) {
      iVar5 = ISICONIC(iVar11,*(undefined2 *)(iVar8 + 0x1a));
      if (((iVar5 == 0) &&
          (iVar5 = GETFOCUS((undefined2 *)&DAT_1078_13b0), iVar5 == *(int *)(iVar8 + 0x1a))) &&
         (iVar5 = FUN_1060_10d5(0), iVar5 != 0)) {
        SETFOCUS((undefined2 *)&DAT_1078_13b0,iVar5);
      }
    }
    else if (iVar5 == 0xf1f) {
      FUN_1060_739d(param_1,piVar7[2],piVar7[3],piVar7[1]);
    }
    else if (iVar5 == 0xf20) {
      if (piVar7[1] == 0) {
        FUN_1060_7006(param_1);
      }
      else {
        piVar17 = *(int **)(piVar7 + 2);
        uVar9 = (undefined2)((ulong)piVar17 >> 0x10);
        piVar7 = (int *)piVar17;
        FUN_1060_7074(param_1,*piVar17,piVar7[1],piVar7[2],piVar7[3]);
      }
    }
    else {
      FUN_1060_668a((int)&stack0xfffe);
    }
  }
  DAT_1078_0c28 = puVar14;
  return;
}


