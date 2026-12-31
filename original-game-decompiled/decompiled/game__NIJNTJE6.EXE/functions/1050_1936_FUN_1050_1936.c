
/* ==== FUN_1050_1936 @ 1050:1936 ==== 
 * signature: undefined __stdcall16far FUN_1050_1936(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int * param_4, undefined4 param_5, int * param_6)
 * body: 1050:1936-1050:1b4b
 */

void __stdcall16far
FUN_1050_1936(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int *param_4,long param_5,
             int *param_6)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined2 uVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  
  if (param_5 == 0) {
    FUN_1050_1b63();
    return;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  puVar15 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  DAT_1078_0c28 = &stack0xffe6;
  puVar1 = (undefined2 *)((int)*puVar15 + 8);
  (*(code *)*puVar1)(0x1050,(undefined4 *)puVar15,(int)((ulong)puVar15 >> 0x10),param_5);
  uVar16 = FUN_1050_5d6c(puVar15);
  FUN_1050_168c(*(undefined4 *)((int)uVar16 + 0xf),param_2,param_3);
  FUN_1050_6668(puVar15,'\0');
  FUN_1050_6668(puVar15,'\x01');
  bVar22 = 1;
  puVar17 = (undefined4 *)FUN_1050_5d6c(param_5);
  FUN_1050_225c(puVar17,bVar22);
  bVar22 = 1;
  puVar17 = (undefined4 *)FUN_1050_5d6c(puVar15);
  FUN_1050_225c(puVar17,bVar22);
  iVar11 = 0x1050;
  FUN_1050_225c(param_1,9);
  uVar9 = (undefined2)((ulong)param_6 >> 0x10);
  piVar7 = (int *)param_6;
  iVar21 = *param_6;
  iVar20 = piVar7[1];
  iVar2 = piVar7[2] - *param_6;
  if (SBORROW2(piVar7[2],*param_6)) {
    iVar11 = 0x1070;
    iVar2 = FUN_1070_2888(0x1050);
  }
  iVar3 = piVar7[3] - piVar7[1];
  if (SBORROW2(piVar7[3],piVar7[1])) {
    iVar3 = FUN_1070_2888(iVar11);
  }
  iVar12 = 0x1050;
  uVar16 = FUN_1050_5d6c(param_5);
  uVar19 = *(undefined2 *)((int)uVar16 + 4);
  uVar10 = (undefined2)((ulong)param_4 >> 0x10);
  piVar8 = (int *)param_4;
  iVar11 = *param_4;
  iVar6 = piVar8[1];
  iVar4 = piVar8[2] - *param_4;
  if (SBORROW2(piVar8[2],*param_4)) {
    iVar12 = 0x1070;
    iVar4 = FUN_1070_2888(0x1050);
  }
  iVar5 = piVar8[3] - piVar8[1];
  iVar13 = iVar12;
  if (SBORROW2(piVar8[3],piVar8[1])) {
    iVar13 = 0x1070;
    iVar5 = FUN_1070_2888(iVar12);
  }
  STRETCHBLT(iVar13,0x20,0xcc,iVar5,iVar4,iVar6,iVar11,uVar19,iVar3,iVar2,iVar20,iVar21);
  uVar16 = SETTEXTCOLOR((undefined2 *)&DAT_1078_13b0,0,0);
  puVar14 = (undefined2 *)&DAT_1078_13b0;
  SETBKCOLOR((undefined2 *)&DAT_1078_13b0,0xffff,0xff);
  iVar21 = *param_6;
  iVar20 = piVar7[1];
  iVar2 = piVar7[2] - *param_6;
  if (SBORROW2(piVar7[2],*param_6)) {
    puVar14 = (undefined2 *)0x1070;
    iVar2 = FUN_1070_2888(0x13b0);
  }
  iVar11 = piVar7[3] - piVar7[1];
  if (SBORROW2(piVar7[3],piVar7[1])) {
    iVar11 = FUN_1070_2888((int)puVar14);
  }
  iVar4 = 0x1050;
  uVar18 = FUN_1050_5d6c(puVar15);
  uVar18 = CONCAT22(*(undefined2 *)((int)uVar18 + 4),*param_4);
  iVar3 = piVar8[1];
  iVar6 = piVar8[2] - *param_4;
  if (SBORROW2(piVar8[2],*param_4)) {
    iVar4 = 0x1070;
    iVar6 = FUN_1070_2888(0x1050);
  }
  iVar13 = piVar8[3] - piVar8[1];
  iVar12 = iVar4;
  if (SBORROW2(piVar8[3],piVar8[1])) {
    iVar12 = 0x1070;
    iVar13 = FUN_1070_2888(iVar4);
  }
  STRETCHBLT(iVar12,0x746,0xe2,iVar13,iVar6,iVar3,uVar18,iVar11,iVar2,iVar20,iVar21);
  SETTEXTCOLOR((undefined2 *)&DAT_1078_13b0,uVar16);
  uVar9 = *(undefined2 *)((undefined4 *)param_1 + 1);
  SETBKCOLOR();
  DAT_1078_0c28 = (undefined1 *)uVar9;
  FUN_1070_39c4(puVar15);
  return;
}


