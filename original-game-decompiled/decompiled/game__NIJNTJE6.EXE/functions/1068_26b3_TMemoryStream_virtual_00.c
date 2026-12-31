
/* ==== TMemoryStream_virtual_00 @ 1068:26b3 ==== 
 * signature: long __stdcall16far TMemoryStream_virtual_00(undefined4 param_1, uint param_2, int param_3, undefined2 param_4)
 * body: 1068:26b3-1068:277c
 */

/* WARNING: Removing unreachable block (ram,0x106826e1) */
/* WARNING: Removing unreachable block (ram,0x106826cd) */
/* WARNING: Removing unreachable block (ram,0x1068270c) */
/* WARNING: Removing unreachable block (ram,0x1068271f) */

long __stdcall16far
TMemoryStream_virtual_00(undefined4 param_1,uint param_2,int param_3,undefined2 param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_CS;
  int iVar6;
  long lVar7;
  undefined4 uVar8;
  uint local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (((0 < *(int *)(iVar4 + 0x12)) || (-1 < *(int *)(iVar4 + 0x12))) &&
     ((0 < param_3 || (-1 < param_3)))) {
    uVar2 = (uint)(*(uint *)(iVar4 + 8) < *(uint *)(iVar4 + 0x10));
    iVar3 = *(int *)(iVar4 + 10) - *(int *)(iVar4 + 0x12);
    lVar7 = CONCAT22(iVar3 - uVar2,*(uint *)(iVar4 + 8) - *(uint *)(iVar4 + 0x10));
    iVar6 = unaff_CS;
    if (SBORROW2(*(int *)(iVar4 + 10),*(int *)(iVar4 + 0x12)) != SBORROW2(iVar3,uVar2)) {
      iVar6 = 0x1070;
      lVar7 = FUN_1070_2888(unaff_CS);
    }
    if (0 < lVar7) {
      if (CONCAT22(param_3,param_2) < lVar7) {
        lVar7 = CONCAT22(param_3,param_2);
      }
      local_4 = (int)((ulong)lVar7 >> 0x10);
      local_6 = (uint)lVar7;
      uVar8 = FUN_1068_266f(*(int *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0x12),*(int *)(iVar4 + 4)
                            ,*(undefined2 *)(iVar4 + 6));
      HMEMCPY(iVar6,lVar7,uVar8,param_4);
      puVar1 = (uint *)(iVar4 + 0x10);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + local_6;
      *(int *)(iVar4 + 0x12) = *(int *)(iVar4 + 0x12) + local_4 + (uint)CARRY2(uVar2,local_6);
      return lVar7;
    }
  }
  return 0;
}


