
/* ==== TBitmap_virtual_38 @ 1050:617f ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_38(undefined4 param_1, undefined4 * param_2)
 * body: 1050:617f-1050:61ca
 */

void __stdcall16far TBitmap_virtual_38(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar5 = FUN_1068_22e7(param_2);
  uVar3 = (uint)uVar5;
  iVar6 = (int)((ulong)uVar5 >> 0x10);
  uVar5 = FUN_1068_2328(param_2);
  iVar4 = (int)((ulong)uVar5 >> 0x10);
  uVar1 = (uint)((uint)uVar5 < uVar3);
  iVar2 = iVar4 - iVar6;
  uVar5 = CONCAT22(iVar2 - uVar1,(uint)uVar5 - uVar3);
  if (SBORROW2(iVar4,iVar6) != SBORROW2(iVar2,uVar1)) {
    uVar5 = FUN_1070_2888(0x1068);
  }
  FUN_1050_62d7(param_1,param_2,(int)uVar5,(int)((ulong)uVar5 >> 0x10));
  FUN_1050_41d7(param_1);
  return;
}


