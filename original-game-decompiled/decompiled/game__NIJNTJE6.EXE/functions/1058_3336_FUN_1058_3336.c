
/* ==== FUN_1058_3336 @ 1058:3336 ==== 
 * signature: undefined __stdcall16near FUN_1058_3336(int param_1, char param_2, undefined4 * param_3)
 * body: 1058:3336-1058:34cc
 */

void FUN_1058_3336(int param_1,char param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  
  piVar2 = (int *)*(undefined4 *)(param_1 + 10);
  uVar8 = (undefined2)((ulong)piVar2 >> 0x10);
  piVar3 = (int *)piVar2;
  puVar7 = (undefined4 *)param_3;
  uVar9 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == '\x01') {
    piVar3[1] = piVar3[1] + *(int *)(puVar7 + 9);
  }
  else if (param_2 == '\x02') {
    piVar3[3] = piVar3[3] - *(int *)(puVar7 + 9);
  }
  else if (param_2 == '\x03') {
    *piVar2 = *piVar2 + *(int *)((int)puVar7 + 0x22);
  }
  else if (param_2 == '\x04') {
    piVar3[2] = piVar3[2] - *(int *)((int)puVar7 + 0x22);
  }
  iVar4 = ISRECTEMPTY();
  if (iVar4 == 0) {
    piVar2 = (int *)*(undefined4 *)(param_1 + 10);
    uVar8 = (undefined2)((ulong)piVar2 >> 0x10);
    piVar3 = (int *)piVar2;
    iVar4 = 0x1058;
    switch(param_2) {
    case '\x01':
      iVar6 = *piVar2;
      iVar5 = piVar3[1] - *(int *)(puVar7 + 9);
      if (SBORROW2(piVar3[1],*(int *)(puVar7 + 9))) {
        iVar4 = 0x1070;
        iVar5 = FUN_1070_2888(0x1058);
      }
      uVar10 = CONCAT22(iVar6,iVar5);
      iVar5 = piVar3[2] - *piVar2;
      iVar6 = iVar4;
      if (SBORROW2(piVar3[2],*piVar2)) {
        iVar6 = 0x1070;
        iVar5 = FUN_1070_2888(iVar4);
      }
      puVar1 = (undefined2 *)((int)*param_3 + 0x4c);
      (*(code *)*puVar1)(iVar6,param_3,*(undefined2 *)(puVar7 + 9),iVar5,uVar10);
      break;
    case '\x02':
      uVar10 = CONCAT22(*piVar2,piVar3[3]);
      iVar6 = piVar3[2] - *piVar2;
      if (SBORROW2(piVar3[2],*piVar2)) {
        iVar4 = 0x1070;
        iVar6 = FUN_1070_2888(0x1058);
      }
      puVar1 = (undefined2 *)((int)*param_3 + 0x4c);
      (*(code *)*puVar1)(iVar4,param_3,*(undefined2 *)(puVar7 + 9),iVar6,uVar10);
      break;
    case '\x03':
      if (SBORROW2(*piVar2,*(int *)((int)puVar7 + 0x22))) {
        iVar4 = 0x1070;
        FUN_1070_2888(0x1058);
      }
      iVar5 = piVar3[3] - piVar3[1];
      iVar6 = iVar4;
      if (SBORROW2(piVar3[3],piVar3[1])) {
        iVar6 = 0x1070;
        iVar5 = FUN_1070_2888(iVar4);
      }
      puVar1 = (undefined2 *)((int)*param_3 + 0x4c);
      (*(code *)*puVar1)(iVar6,param_3,iVar5);
      break;
    case '\x04':
      iVar6 = piVar3[3] - piVar3[1];
      if (SBORROW2(piVar3[3],piVar3[1])) {
        iVar4 = 0x1070;
        iVar6 = FUN_1070_2888(0x1058);
      }
      puVar1 = (undefined2 *)((int)*param_3 + 0x4c);
      (*(code *)*puVar1)(iVar4,param_3,iVar6);
      break;
    case '\x05':
      FUN_1058_1885(param_3,(int *)*(undefined4 *)(param_1 + 10));
    }
  }
  return;
}


