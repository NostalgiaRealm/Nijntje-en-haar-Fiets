
/* ==== FUN_1050_1b67 @ 1050:1b67 ==== 
 * signature: undefined __stdcall16far FUN_1050_1b67(undefined4 * param_1, int * param_2, undefined4 * param_3, int * param_4)
 * body: 1050:1b67-1050:1c13
 */

void __stdcall16far FUN_1050_1b67(undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  FUN_1050_225c(param_1,0xb);
  iVar10 = 0x1050;
  FUN_1050_225c(param_3,1);
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  piVar6 = (int *)param_4;
  uVar14 = CONCAT22(*param_4,piVar6[1]);
  iVar2 = piVar6[2] - *param_4;
  if (SBORROW2(piVar6[2],*param_4)) {
    iVar10 = 0x1070;
    iVar2 = FUN_1070_2888(0x1050);
  }
  iVar3 = piVar6[3] - piVar6[1];
  iVar11 = iVar10;
  if (SBORROW2(piVar6[3],piVar6[1])) {
    iVar11 = 0x1070;
    iVar3 = FUN_1070_2888(iVar10);
  }
  uVar8 = *(undefined2 *)((undefined4 *)param_3 + 1);
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  piVar6 = (int *)param_2;
  iVar10 = *param_2;
  iVar13 = piVar6[1];
  iVar4 = piVar6[2] - *param_2;
  iVar12 = iVar11;
  if (SBORROW2(piVar6[2],*param_2)) {
    iVar12 = 0x1070;
    iVar4 = FUN_1070_2888(iVar11);
  }
  iVar5 = piVar6[3] - piVar6[1];
  iVar11 = iVar12;
  if (SBORROW2(piVar6[3],piVar6[1])) {
    iVar11 = 0x1070;
    iVar5 = FUN_1070_2888(iVar12);
  }
  STRETCHBLT(iVar11,*(undefined2 *)((int)(undefined4 *)param_1 + 0x17),
             *(undefined2 *)((int)(undefined4 *)param_1 + 0x19),iVar5,iVar4,iVar13,iVar10,uVar8,
             iVar3,iVar2,uVar14);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)((undefined2 *)&DAT_1078_13b0,param_1);
  return;
}


