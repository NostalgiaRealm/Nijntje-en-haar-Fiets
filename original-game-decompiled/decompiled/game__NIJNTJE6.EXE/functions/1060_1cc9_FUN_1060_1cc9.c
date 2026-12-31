
/* ==== FUN_1060_1cc9 @ 1060:1cc9 ==== 
 * signature: undefined __stdcall16far FUN_1060_1cc9(undefined4 param_1, int param_2)
 * body: 1060:1cc9-1060:1dfe
 */

void __stdcall16far FUN_1060_1cc9(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int unaff_CS;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if ((*(byte *)((int)*(undefined4 *)(iVar5 + 4) + 0x18) & 2) == 0) {
    if (*(int *)(iVar5 + 0xe) < param_2) {
      param_2 = *(int *)(iVar5 + 0xe);
    }
    else if (param_2 < 0) {
      param_2 = 0;
    }
    bVar7 = *(char *)(iVar5 + 0x10) != '\0';
    if (param_2 != *(int *)(iVar5 + 10)) {
      iVar4 = *(int *)(iVar5 + 10);
      *(int *)(iVar5 + 10) = param_2;
      if (*(char *)(iVar5 + 0x10) == '\0') {
        iVar3 = iVar4 - param_2;
        if (SBORROW2(iVar4,param_2)) {
          iVar3 = FUN_1070_2888(unaff_CS);
        }
        FUN_1058_60b9(*(undefined4 *)(iVar5 + 4),0,iVar3);
      }
      else {
        iVar9 = 0;
        iVar3 = iVar4 - param_2;
        if (SBORROW2(iVar4,param_2)) {
          iVar3 = FUN_1070_2888(unaff_CS);
        }
        FUN_1058_60b9(*(undefined4 *)(iVar5 + 4),iVar3,iVar9);
      }
      uVar8 = FUN_1060_171f(CONCAT22(*(undefined2 *)(iVar5 + 6),*(undefined2 *)(iVar5 + 4)));
      iVar3 = (int)((ulong)uVar8 >> 0x10);
      iVar4 = (int)uVar8;
      if ((iVar4 != 0 || iVar3 != 0) &&
         (*(int *)(iVar4 + 0x106) != 0 || *(int *)(iVar4 + 0x108) != 0)) {
        puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0x106);
        puVar1 = (undefined2 *)((int)*puVar2 + 4);
        (*(code *)*puVar1)(0x1060,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
      }
    }
    FUN_1058_64ed((undefined4 *)*(undefined4 *)(iVar5 + 4));
    iVar4 = GETSCROLLPOS(0x1058,bVar7);
    if (iVar4 != *(int *)(iVar5 + 10)) {
      FUN_1058_64ed((undefined4 *)*(undefined4 *)(iVar5 + 4));
      SETSCROLLPOS(0x1058,1,*(undefined2 *)(iVar5 + 10),bVar7);
    }
  }
  else {
    *(int *)(iVar5 + 10) = param_2;
  }
  return;
}


