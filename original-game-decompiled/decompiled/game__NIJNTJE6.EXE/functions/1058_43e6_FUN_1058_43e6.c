
/* ==== FUN_1058_43e6 @ 1058:43e6 ==== 
 * signature: undefined4 * __stdcall16far FUN_1058_43e6(undefined4 param_1, char param_2, int param_3, int param_4)
 * body: 1058:43e6-1058:44de
 */

undefined4 * __stdcall16far FUN_1058_43e6(undefined4 param_1,char param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  int unaff_CS;
  int iVar8;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  undefined4 uVar10;
  long lVar11;
  undefined2 uVar12;
  undefined2 local_c;
  int local_8;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (*(int *)(iVar6 + 0x92) != 0 || *(int *)(iVar6 + 0x94) != 0) {
    iVar3 = *(int *)((int)*(undefined4 *)(iVar6 + 0x92) + 8);
    local_8 = iVar3 + -1;
    if (SBORROW2(iVar3,1)) {
      local_8 = FUN_1070_2888(unaff_CS);
    }
    if (-1 < local_8) {
      while( true ) {
        iVar8 = 0x1068;
        puVar9 = (undefined4 *)FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar6 + 0x92),local_8);
        uVar5 = (undefined2)((ulong)puVar9 >> 0x10);
        puVar2 = (undefined4 *)puVar9;
        iVar3 = param_3 - *(int *)((int)puVar2 + 0x1e);
        if (SBORROW2(param_3,*(int *)((int)puVar2 + 0x1e))) {
          iVar8 = 0x1070;
          iVar3 = FUN_1070_2888(0x1068);
        }
        iVar4 = param_4 - *(int *)(puVar2 + 8);
        if (SBORROW2(param_4,*(int *)(puVar2 + 8))) {
          iVar4 = FUN_1070_2888(iVar8);
        }
        uVar10 = FUN_1068_063d(iVar4,iVar3);
        puVar1 = (undefined2 *)((int)*puVar9 + 0x34);
        uVar12 = unaff_SS;
        (*(code *)*puVar1)();
        local_c = (undefined2)uVar10;
        iVar3 = PTINRECT(0x1068,local_c,(int)((ulong)uVar10 >> 0x10),uVar12);
        if (iVar3 != 0) {
          if ((*(byte *)(puVar2 + 6) & 0x10) != 0) {
            return puVar9;
          }
          if ((*(char *)((int)puVar2 + 0x29) != '\0') &&
             (((*(char *)((int)puVar2 + 0x2a) != '\0' || (param_2 != '\0')) &&
              (lVar11 = FUN_1058_2535(puVar9), lVar11 != 0)))) {
            return puVar9;
          }
        }
        if (local_8 == 0) break;
        local_8 = local_8 + -1;
      }
    }
  }
  return (undefined4 *)0x0;
}


