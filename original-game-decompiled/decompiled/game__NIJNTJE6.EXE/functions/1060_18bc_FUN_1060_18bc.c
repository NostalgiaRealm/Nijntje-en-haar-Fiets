
/* ==== FUN_1060_18bc @ 1060:18bc ==== 
 * signature: undefined __stdcall16near FUN_1060_18bc(int param_1, undefined4 param_2)
 * body: 1060:18bc-1060:1924
 */

void FUN_1060_18bc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_CS;
  int iVar5;
  undefined2 unaff_SS;
  int iVar6;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if (*(char *)(iVar3 + 0x29) != '\0') {
    if (*(char *)(iVar3 + 0x2d) == '\0') {
      iVar6 = *(int *)(param_1 + -4);
      iVar2 = *(int *)((int)*(undefined4 *)(param_1 + 6) + 10);
      iVar1 = iVar2 + *(int *)(iVar3 + 0x1e);
      iVar5 = unaff_CS;
      if (SCARRY2(iVar2,*(int *)(iVar3 + 0x1e))) {
        iVar5 = 0x1070;
        iVar1 = FUN_1070_2888(unaff_CS);
      }
      iVar2 = iVar1 + *(int *)(iVar3 + 0x22);
      if (SCARRY2(iVar1,*(int *)(iVar3 + 0x22))) {
        iVar2 = FUN_1070_2888(iVar5);
      }
      iVar3 = FUN_1060_0dcb(iVar2,iVar6);
      *(int *)(param_1 + -4) = iVar3;
    }
    else if (*(char *)(iVar3 + 0x2d) == '\x04') {
      *(int *)(param_1 + -6) = *(int *)(param_1 + -6) + *(int *)(iVar3 + 0x22);
    }
  }
  return;
}


