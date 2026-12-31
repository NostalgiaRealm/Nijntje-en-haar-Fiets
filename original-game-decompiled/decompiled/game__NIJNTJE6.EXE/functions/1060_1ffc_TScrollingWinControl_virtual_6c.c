
/* ==== TScrollingWinControl_virtual_6c @ 1060:1ffc ==== 
 * signature: undefined __stdcall16far TScrollingWinControl_virtual_6c(undefined4 * param_1, undefined1 * param_2)
 * body: 1060:1ffc-1060:209a
 */

void __stdcall16far TScrollingWinControl_virtual_6c(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_SS;
  int *piVar7;
  int local_a [4];
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  iVar6 = 0x1060;
  FUN_1060_209b(param_1);
  piVar7 = (int *)CONCAT22(unaff_SS,local_a);
  iVar3 = *(int *)((int)puVar4[0x36] + 10);
  iVar1 = -iVar3;
  if (SBORROW2(0,iVar3)) {
    iVar6 = 0x1070;
    iVar1 = FUN_1070_2888(0x1060);
  }
  iVar3 = *(int *)((int)puVar4[0x37] + 10);
  iVar2 = -iVar3;
  if (SBORROW2(0,iVar3)) {
    iVar2 = FUN_1070_2888(iVar6);
  }
  iVar3 = *(int *)((int)puVar4[0x36] + 0xc);
  iVar6 = FUN_1058_18fc(param_1);
  iVar3 = FUN_1060_0dcb(iVar6,iVar3);
  iVar6 = FUN_1058_1947(param_1);
  iVar6 = FUN_1060_0dcb(*(int *)((int)puVar4[0x37] + 0xc),iVar6);
  FUN_1068_067d(iVar6,iVar3,iVar2,iVar1,piVar7);
  FUN_1070_32c3(8,param_2,(undefined1 *)piVar7);
  TWinControl_virtual_6c();
  return;
}


