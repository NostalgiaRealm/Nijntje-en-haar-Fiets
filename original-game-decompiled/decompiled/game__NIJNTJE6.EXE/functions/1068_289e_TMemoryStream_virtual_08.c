
/* ==== TMemoryStream_virtual_08 @ 1068:289e ==== 
 * signature: undefined4 __stdcall16far TMemoryStream_virtual_08(undefined4 param_1, int param_2, uint param_3, int param_4)
 * body: 1068:289e-1068:2917
 */

undefined4 __stdcall16far
TMemoryStream_virtual_08(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_CS;
  undefined4 uVar6;
  
  iVar4 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0) {
    *(uint *)(iVar4 + 0x10) = param_3;
    *(int *)(iVar4 + 0x12) = param_4;
  }
  else if (param_2 == 1) {
    puVar1 = (uint *)(iVar4 + 0x10);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + param_3;
    *(int *)(iVar4 + 0x12) = *(int *)(iVar4 + 0x12) + param_4 + (uint)CARRY2(uVar2,param_3);
  }
  else if (param_2 == 2) {
    uVar2 = (uint)CARRY2(*(uint *)(iVar4 + 8),param_3);
    iVar3 = *(int *)(iVar4 + 10) + param_4;
    uVar6 = CONCAT22(iVar3 + uVar2,*(uint *)(iVar4 + 8) + param_3);
    if (SCARRY2(*(int *)(iVar4 + 10),param_4) != SCARRY2(iVar3,uVar2)) {
      uVar6 = FUN_1070_2888(unaff_CS);
    }
    *(undefined2 *)(iVar4 + 0x10) = (int)uVar6;
    *(undefined2 *)(iVar4 + 0x12) = (int)((ulong)uVar6 >> 0x10);
  }
  return CONCAT22(*(undefined2 *)(iVar4 + 0x12),*(undefined2 *)(iVar4 + 0x10));
}


