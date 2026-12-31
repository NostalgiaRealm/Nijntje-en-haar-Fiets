
/* ==== FUN_1058_1885 @ 1058:1885 ==== 
 * signature: undefined __stdcall16far FUN_1058_1885(undefined4 * param_1, int * param_2)
 * body: 1058:1885-1058:18ca
 */

void __stdcall16far FUN_1058_1885(undefined4 *param_1,int *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int unaff_CS;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_2;
  iVar9 = *param_2;
  iVar8 = piVar4[1];
  iVar2 = piVar4[2] - *param_2;
  iVar6 = unaff_CS;
  if (SBORROW2(piVar4[2],*param_2)) {
    iVar6 = 0x1070;
    iVar2 = FUN_1070_2888(unaff_CS);
  }
  iVar3 = piVar4[3] - piVar4[1];
  iVar7 = iVar6;
  if (SBORROW2(piVar4[3],piVar4[1])) {
    iVar7 = 0x1070;
    iVar3 = FUN_1070_2888(iVar6);
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
  (*(code *)*puVar1)(iVar7,param_1,iVar3,iVar2,iVar8,iVar9);
  return;
}


