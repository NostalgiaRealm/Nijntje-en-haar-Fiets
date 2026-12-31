
/* ==== TBitmap_virtual_10 @ 1050:5c2b ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_10(undefined4 param_1, int * param_2, undefined4 * param_3)
 * body: 1050:5c2b-1050:5ce7
 */

void __stdcall16far TBitmap_virtual_10(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  
  bVar14 = 0xf;
  puVar10 = (undefined4 *)FUN_1050_5d6c(param_1);
  FUN_1050_225c(puVar10,bVar14);
  cVar3 = FUN_1050_5e51(param_1);
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  if (cVar3 == '\0') {
    FUN_1050_216c(param_3);
    SETSTRETCHBLTMODE(0x1050,3);
  }
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  uVar11 = *(undefined4 *)((int)param_1 + 0xe);
  uVar8 = (undefined2)((ulong)uVar11 >> 0x10);
  iVar2 = (int)uVar11;
  iVar9 = 0x1050;
  FUN_1050_216c(param_3);
  iVar13 = *param_2;
  iVar12 = piVar1[1];
  iVar4 = piVar1[2] - *param_2;
  if (SBORROW2(piVar1[2],*param_2)) {
    iVar9 = 0x1070;
    iVar4 = FUN_1070_2888(0x1050);
  }
  iVar5 = piVar1[3] - piVar1[1];
  if (SBORROW2(piVar1[3],piVar1[1])) {
    iVar5 = FUN_1070_2888(iVar9);
  }
  uVar11 = FUN_1050_5d6c(param_1);
  STRETCHBLT(0x1050,*(undefined2 *)((int)(undefined4 *)param_3 + 0x17),
             *(undefined2 *)((int)(undefined4 *)param_3 + 0x19),*(undefined2 *)(iVar2 + 0x10),
             *(undefined2 *)(iVar2 + 0xe),0,0,*(undefined2 *)((int)uVar11 + 4),iVar5,iVar4,iVar12,
             iVar13);
  return;
}


