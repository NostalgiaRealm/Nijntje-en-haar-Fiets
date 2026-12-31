
/* ==== FUN_1060_1bda @ 1060:1bda ==== 
 * signature: undefined __stdcall16far FUN_1060_1bda(undefined4 param_1, undefined4 param_2)
 * body: 1060:1bda-1060:1cc8
 */

void __stdcall16far FUN_1060_1bda(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  switch(*(undefined2 *)((int)param_2 + 2)) {
  case 0:
    iVar1 = *(int *)(iVar3 + 10) - *(int *)(iVar3 + 8);
    if (SBORROW2(*(int *)(iVar3 + 10),*(int *)(iVar3 + 8))) {
      iVar1 = FUN_1070_2888(0x1060);
    }
    FUN_1060_1cc9(param_1,iVar1);
    break;
  case 1:
    iVar1 = *(int *)(iVar3 + 10) + *(int *)(iVar3 + 8);
    if (SCARRY2(*(int *)(iVar3 + 10),*(int *)(iVar3 + 8))) {
      iVar1 = FUN_1070_2888(0x1060);
    }
    FUN_1060_1cc9(param_1,iVar1);
    break;
  case 2:
    iVar1 = FUN_1060_1b19(param_1);
    iVar2 = *(int *)(iVar3 + 10) - iVar1;
    if (SBORROW2(*(int *)(iVar3 + 10),iVar1)) {
      iVar2 = FUN_1070_2888(0x1060);
    }
    FUN_1060_1cc9(param_1,iVar2);
    break;
  case 3:
    iVar1 = FUN_1060_1b19(param_1);
    iVar2 = iVar1 + *(int *)(iVar3 + 10);
    if (SCARRY2(iVar1,*(int *)(iVar3 + 10))) {
      iVar2 = FUN_1070_2888(0x1060);
    }
    FUN_1060_1cc9(param_1,iVar2);
    break;
  case 4:
    FUN_1060_1cc9(param_1,*(int *)((int)param_2 + 4));
    break;
  case 5:
    break;
  case 6:
    FUN_1060_1cc9(param_1,0);
    break;
  case 7:
    FUN_1060_1cc9(param_1,*(int *)(iVar3 + 0xe));
  }
  return;
}


