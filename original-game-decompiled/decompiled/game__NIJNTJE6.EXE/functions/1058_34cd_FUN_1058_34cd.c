
/* ==== FUN_1058_34cd @ 1058:34cd ==== 
 * signature: undefined __stdcall16near FUN_1058_34cd(int param_1, char param_2)
 * body: 1058:34cd-1058:3661
 */

void FUN_1058_34cd(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_6;
  uint local_4;
  
  FUN_1068_0c70((undefined4 *)*(undefined4 *)(param_1 + -4));
  if ((*(int *)(param_1 + 0xe) != 0 || *(int *)(param_1 + 0x10) != 0) &&
     (((*(char *)((int)*(undefined4 *)(param_1 + 0xe) + 0x29) != '\0' ||
       ((*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0x18) & 0x10) != 0)) &&
      (*(char *)((int)*(undefined4 *)(param_1 + 0xe) + 0x2d) == param_2)))) {
    FUN_1068_0c26((undefined4 *)*(undefined4 *)(param_1 + -4),*(undefined2 *)(param_1 + 0xe),
                  *(undefined2 *)(param_1 + 0x10));
  }
  iVar6 = 0x1058;
  iVar1 = FUN_1058_3b05(*(undefined4 *)(param_1 + 6));
  iVar2 = iVar1 + -1;
  if (SBORROW2(iVar1,1)) {
    iVar6 = 0x1070;
    iVar2 = FUN_1070_2888(0x1058);
  }
  if (-1 < iVar2) {
    local_4 = 0;
    do {
      iVar6 = 0x1058;
      uVar7 = FUN_1058_3a90(*(undefined4 *)(param_1 + 6),local_4);
      iVar5 = (int)((ulong)uVar7 >> 0x10);
      iVar1 = (int)uVar7;
      if (((*(char *)(iVar1 + 0x2d) == param_2) &&
          ((*(char *)(iVar1 + 0x29) != '\0' ||
           ((*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0x18) & 0x10) != 0)))) &&
         ((iVar5 != *(int *)(param_1 + 0x10) || (iVar1 != *(int *)(param_1 + 0xe))))) {
        for (local_6 = 0; local_6 < *(int *)((int)*(undefined4 *)(param_1 + -4) + 8);
            local_6 = local_6 + 1) {
          iVar6 = iVar1;
          iVar9 = iVar5;
          uVar7 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(param_1 + -4),local_6);
          uVar3 = FUN_1058_326b(param_1,param_2,uVar7,CONCAT22(iVar9,iVar6));
          if ((char)uVar3 != '\0') break;
        }
        iVar6 = 0x1068;
        FUN_1068_0ec8((undefined4 *)*(undefined4 *)(param_1 + -4),iVar1,iVar5,local_6);
      }
      if (local_4 == iVar2) break;
      local_4 = local_4 + 1;
    } while( true );
  }
  iVar1 = *(int *)((int)*(undefined4 *)(param_1 + -4) + 8);
  uVar4 = iVar1 - 1;
  if (SBORROW2(iVar1,1)) {
    uVar4 = FUN_1070_2888(iVar6);
  }
  if (uVar4 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar8 = (undefined4 *)FUN_1068_0de7((undefined4 *)*(undefined4 *)(param_1 + -4),local_4);
      FUN_1058_3336(param_1,param_2,puVar8);
      if (local_4 == uVar4) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


