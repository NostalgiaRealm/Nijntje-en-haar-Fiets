
/* ==== TfrmVormVolgen_ImageFX1MouseUp @ 1008:31c3 ==== 
 * signature: undefined __stdcall16far TfrmVormVolgen_ImageFX1MouseUp(undefined4 param_1, int param_2, int param_3, undefined2 param_4, char param_5)
 * body: 1008:31c3-1008:33c6
 */

void __stdcall16far
TfrmVormVolgen_ImageFX1MouseUp
          (undefined4 param_1,int param_2,int param_3,undefined2 param_4,char param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  
  FUN_1070_288e();
  FUN_1030_125a();
  if (((DAT_1078_0fc8 != '\0') || (param_5 != '\x01')) && (DAT_1078_0fc3 == '\0')) {
    uVar10 = (undefined2)((ulong)param_1 >> 0x10);
    iVar9 = (int)param_1;
    puVar11 = (undefined2 *)&DAT_1078_1008;
    bVar1 = FUN_1008_2d2f(param_1);
    if (!bVar1) {
      iVar2 = param_3 + -0x50;
      if (SBORROW2(param_3,0x50)) {
        puVar11 = (undefined2 *)0x1070;
        iVar2 = FUN_1070_2888(0x1008);
      }
      iVar2 = iVar2 / 0x50;
      iVar3 = param_2 + -0x50;
      puVar12 = puVar11;
      if (SBORROW2(param_2,0x50)) {
        puVar12 = (undefined2 *)0x1070;
        iVar3 = FUN_1070_2888((int)puVar11);
      }
      iVar3 = iVar3 / 0x50;
      if ((((iVar2 < 5) && (iVar3 < 5)) && ((iVar3 != 0 || ((iVar2 != 1 && (iVar2 != 3)))))) &&
         (*(int *)(iVar2 * 10 + iVar3 * 2 + 0xd8e) == 0)) {
        uVar4 = DAT_1078_0dc2 - iVar3;
        puVar11 = puVar12;
        if (SBORROW2(DAT_1078_0dc2,iVar3)) {
          puVar11 = (undefined2 *)0x1070;
          uVar4 = FUN_1070_2888((int)puVar12);
        }
        uVar8 = (int)uVar4 >> 0xf;
        iVar5 = (uVar4 ^ uVar8) - uVar8;
        puVar12 = puVar11;
        if (SBORROW2(uVar4 ^ uVar8,uVar8)) {
          puVar12 = (undefined2 *)0x1070;
          iVar5 = FUN_1070_2888((int)puVar11);
        }
        uVar4 = DAT_1078_0dc0 - iVar2;
        puVar11 = puVar12;
        if (SBORROW2(DAT_1078_0dc0,iVar2)) {
          puVar11 = (undefined2 *)0x1070;
          uVar4 = FUN_1070_2888((int)puVar12);
        }
        uVar8 = (int)uVar4 >> 0xf;
        iVar6 = (uVar4 ^ uVar8) - uVar8;
        puVar12 = puVar11;
        if (SBORROW2(uVar4 ^ uVar8,uVar8)) {
          puVar12 = (undefined2 *)0x1070;
          iVar6 = FUN_1070_2888((int)puVar11);
        }
        iVar7 = iVar6 + iVar5;
        if (SCARRY2(iVar6,iVar5)) {
          iVar7 = FUN_1070_2888((int)puVar12);
        }
        if ((iVar7 == 1) && (*(int *)(iVar2 * 10 + iVar3 * 2 + 0xd5c) == DAT_1078_0dc4)) {
          uVar13 = FUN_1068_063d(iVar3,iVar2);
          DAT_1078_0dc2 = (int)((ulong)uVar13 >> 0x10);
          DAT_1078_0dc0 = (int)uVar13;
          *(undefined2 *)(iVar2 * 10 + iVar3 * 2 + 0xd8e) = 2;
          FUN_1008_2d88(param_1,0);
          FUN_1030_1288(1000,0);
          if (iVar3 == 0) {
            if (9 < DAT_1078_0d58) {
              if (DAT_1078_0d54 < 3) {
                DAT_1078_0d54 = DAT_1078_0d54 + 1;
              }
              else {
                DAT_1078_0d54 = 1;
              }
              FUN_1060_6fd0(DAT_1078_111e);
              uVar16 = *(undefined2 *)((int)*(undefined4 *)(iVar9 + 0x198) + 0x1e);
              uVar17 = (undefined1)uVar16;
              uVar18 = (undefined1)((uint)uVar16 >> 8);
              uVar16 = *(undefined2 *)((int)*(undefined4 *)(iVar9 + 0x198) + 0x20);
              uVar15 = *(undefined2 *)((int)*(undefined4 *)(iVar9 + 0x198) + 0x22);
              uVar14 = *(undefined2 *)((int)*(undefined4 *)(iVar9 + 0x198) + 0x24);
              uVar13 = FUN_1050_13bf(*(undefined4 *)((int)*(undefined4 *)(iVar9 + 0x198) + 0x9c));
              FUN_1008_3cd7((int)uVar13,(int)((ulong)uVar13 >> 0x10),uVar14,uVar15,uVar16,
                            CONCAT11(uVar18,uVar17));
              FUN_1008_2553();
            }
            FUN_1008_2700(param_1,0x16);
          }
        }
        else if (*(int *)(iVar2 * 10 + iVar3 * 2 + 0xd5c) != DAT_1078_0dc4) {
          *(undefined2 *)(iVar2 * 10 + iVar3 * 2 + 0xd8e) = 1;
          FUN_1008_2d88(param_1,0);
        }
      }
    }
  }
  return;
}


