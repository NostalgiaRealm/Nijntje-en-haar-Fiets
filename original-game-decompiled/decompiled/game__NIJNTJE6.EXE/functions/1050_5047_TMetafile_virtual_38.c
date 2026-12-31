
/* ==== TMetafile_virtual_38 @ 1050:5047 ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_38(undefined4 param_1, undefined4 * param_2)
 * body: 1050:5047-1050:50c4
 */

void __stdcall16far TMetafile_virtual_38(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  
  FUN_1050_4cd5(param_1);
  uVar7 = *(undefined4 *)((int)param_1 + 0xe);
  uVar6 = (undefined2)((ulong)uVar7 >> 0x10);
  iVar5 = (int)uVar7;
  piVar9 = (int *)CONCAT22(uVar6,(int *)(iVar5 + 6));
  puVar10 = param_2;
  uVar7 = FUN_1068_22e7(param_2);
  uVar3 = (uint)uVar7;
  iVar8 = (int)((ulong)uVar7 >> 0x10);
  uVar7 = FUN_1068_2328(param_2);
  iVar4 = (int)((ulong)uVar7 >> 0x10);
  uVar1 = (uint)((uint)uVar7 < uVar3);
  iVar2 = iVar4 - iVar8;
  uVar7 = CONCAT22(iVar2 - uVar1,(uint)uVar7 - uVar3);
  if (SBORROW2(iVar4,iVar8) != SBORROW2(iVar2,uVar1)) {
    uVar7 = FUN_1070_2888(0x1068);
  }
  FUN_1050_364f((undefined2 *)CONCAT22(uVar6,(undefined2 *)(iVar5 + 0xc)),
                (int *)CONCAT22(uVar6,(int *)(iVar5 + 10)),(int *)CONCAT22(uVar6,(int *)(iVar5 + 8))
                ,(uint)uVar7,(int)((ulong)uVar7 >> 0x10),piVar9,puVar10);
  FUN_1050_41d7(param_1);
  return;
}


